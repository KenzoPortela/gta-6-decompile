#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_144ff0730(struct s_144ff0730_0 *a1, struct s_144ff0730_1 *a2)
{
    struct s_144ff0730_32 *v1;
    struct s_144ff0730_33 *v2;
    struct s_144ff0730_34 *v3;
    struct s_144ff0730_35 *v4;

    v1 = (struct s_144ff0730_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        a1->f0x60_32 = (uint32_t)sub_144ff07c0(v1->f0x0_64, v1->f0x8_16, a2->f0x10_64);
    }
    v2 = (struct s_144ff0730_33 *)a1->f0x38_64;
    if (v2 != NULL) {
        a1->f0x64_32 = (uint32_t)sub_144ff07c0(v2->f0x0_64, v2->f0x8_16, a2->f0x10_64);
    }
    v3 = (struct s_144ff0730_34 *)a1->f0x40_64;
    if (v3 != NULL) {
        a1->f0x68_32 = (uint32_t)sub_144ff07c0(v3->f0x0_64, v3->f0x8_16, a2->f0x10_64);
    }
    v4 = (struct s_144ff0730_35 *)a1->f0x48_64;
    if (v4 != NULL) {
        a1->f0x6c_32 = (uint32_t)sub_144ff07c0(v4->f0x0_64, v4->f0x8_16, a2->f0x10_64);
    }
    return;
}

int32_t sub_144ff07c0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144ff0810_0 *v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + (v1 << 3));
            if (v3 != NULL) {
                v2 = v2 | (uint32_t)sub_144ff0810(v3, a3);
            }
            v1 = v1 + 1;
            if (a2 == v1) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_144ff0810(struct s_144ff0810_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;

    v1 = a1->f0x36_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v3 + 1;
            v4 = v4 | *(uint32_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)(v2 + (v3 << 1)) << 3)) + 60);
            if (v1 != v5) {
                v3 = v5;
                continue;
            }
            v6 = v4 & 0x8000;
            if ((~v4 & 0x7f00) == 0) {
                v4 = ((uint32_t)a1->f0x34_8 << 8) | (uint8_t)v4;
            }
            return (v4 & 0xffff7fff) | v6;
        }
    }
    v4 = 0;
    v6 = v4 & 0x8000;
    if ((~v4 & 0x7f00) == 0) {
        v4 = ((uint32_t)a1->f0x34_8 << 8) | (uint8_t)v4;
    }
    return (v4 & 0xffff7fff) | v6;
}
