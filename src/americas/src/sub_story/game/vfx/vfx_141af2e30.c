#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2e30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141af2e30(struct s_141af2e30_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0xf0_16;
    v2 = (void *)a1->f0xe8_64;
    if ((uint8_t)sub_141af2ec0(v2, v1, a2, a3) == 0) {
        if (v1 != a1->f0xf2_16) {
            v3 = v1;
        } else {
            sub_141af2f20((void *)a1 + 232, (uint64_t)v1 + 16, v1);
            v3 = a1->f0xf0_16;
            v2 = (void *)a1->f0xe8_64;
        }
        a1->f0xf0_16 = v3 + 1;
        v4 = v2 + ((uint32_t)(uint16_t)v3 << 4);
        *(ptr_u *)v4 = a2;
        *(uint64_u *)(v4 + 8) = a3;
    }
    return;
}

int8_t sub_141af2ec0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6;
    void *v3;
    uint8_t v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2;
        v2 = a4 & 0xffffffffffff;
        v3 = a1 + 8;
        v4 = 1;
        v5 = 1;
        for (;;) {
            if (*(uint64_u *)(v3 - 8) == a3 && (*(uint64_u *)v3 & 0xffffffffffff) == v2) {
                return v5 & 1;
            }
            v5 = v4 < v1;
            v6 = v4 + 1;
            v3 = v3 + 16;
            if (v4 == v1) {
                return v5 & 1;
            }
            v4 = v6;
        }
    }
    return 0 & 1;
}

void sub_141af2f20(struct s_141af2f20_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
                *(uint64_u *)(v5 + 8) = 0xffffffff00000000;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
