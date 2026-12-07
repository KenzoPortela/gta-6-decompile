#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b11a80.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b11a80(struct s_145b11a80_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v8;
    void *v3, *v4, *v5, *v9, *v11;
    uint32_t v7, v10;

    if (a2 == 0) {
        return;
    }
    sub_141d4a990();
    v1 = a2;
    v2 = v1 << 4;
    v3 = (void *)sub_144f97130(v2);
    if (v3 == NULL) {
        v4 = v3;
    } else {
        memset(v3, 0, v2,   &v4);
    }
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 16;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (a2 == 1) {
        v5 = v3;
    } else {
        v6 = ((uint64_t)v4 & 0xffffffffffff0000) | 2;
        v7 = 1;
        v5 = v3;
        for (;;) {
            *(uint16_u *)v5 = v6 - 1;
            v5 = v3 + (v7 << 4);
            if ((uint16_t)v6 < a2) {
                v7 = (uint16_t)v6;
                v6 = (uint32_t)v6 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v5 = 0xffff;
    v8 = (uint32_t)((v1 + 31) >> 3) & 0xfffffffc;
    v9 = (void *)sub_144f97130(v8);
    memset(v9, 0, v8);
    a1->f0x18_64 = (uint64_t)v9;
    a1->f0x24_32 = a2;
    v10 = (a2 + 31) >> 5;
    a1->f0x20_32 = v10;
    v11 = (void *)sub_144f97130(v8);
    memset(v11, (__clobbered_rdx & 0xffffffffffffff00) | 255, v8);
    a1->f0x28_64 = (uint64_t)v11;
    a1->f0x34_32 = a2;
    a1->f0x30_32 = v10;
    sub_14107fff0();
    a1->f0x38_32 = 0;
    return;
}
