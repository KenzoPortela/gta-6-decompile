#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_141ca3990(struct s_141ca3990_0 *a1, struct s_141ca3990_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141ca3990_1 *v1;
    struct s_141ca3990_32 *v2;
    uint32_t v3, v4, v11, v12;
    uint64_t v5, v6, v8, v9, v10, v14, v15, v16;
    struct s_141ca3990_33 *v7, *v13;

    v1 = (struct s_141ca3990_1 *)a1->f0x3f0_64;
    if (v1 != NULL) {
        if ((v1->f0x3b_8 & 1) != 0) {
            a1->f0x400_64 = (uint64_t)v1;
        }
        if ((int8_t)v1->f0x3d_8 <= -1) {
            v2 = (struct s_141ca3990_32 *)sub_140fcd130(a1->f0x1e0_64);
            if (v2 == NULL) {
                v3 = v1->f0x138_32;
            } else {
                v4 = v2->f0xa4_32;
                if (v4 != -1) {
                    v3 = v4;
                } else {
                    v3 = v1->f0x138_32;
                }
            }
            a1->f0x24c_32 = v3;
            v5 = a1->f0x530_64;
            if (((uint32_t)v5 & 0x21000) != 4096) {
                v6 = v5 | 0x1000;
                a1->f0x530_64 = (v5 >> 17) & 1 ? v6 & 0xfffffffffffdffff : v6;
            }
        }
        v7 = (struct s_141ca3990_33 *)a1->f0x10_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_144da28f0(v7->f0x9c_32) != 0) {
                v8 = sub_140551f80(a1->f0x1e0_64, v1);
                if ((uint8_t)sub_140551fa0((uint32_t)v8) != 0) {
                    v9 = v7->f0x28_64 + 2760;
                    *(uint16_u *)v9 = *(uint16_u *)v9 & 0xfffb;
                    v10 = a1->f0x530_64;
                    if ((v10 >> 50) & 1) {
                        a1->f0x530_64 = v10 & 0xfffbffffffffffff;
                    }
                }
            }
        }
    }
    a1->f0x3f8_64 = a1->f0x3f0_64;
    a1->f0x3f0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        a1->f0x470_64 = 0;
        return;
    }
    if (a3 != 0) {
        v11 = a2->f0x8_32;
        if (a1->f0x910_32 != v11) {
            a1->f0x910_32 = v11;
        }
    }
    if (a4 != 0) {
        v12 = a2->f0x8_32;
        if (a1->f0x928_32 != v12) {
            a1->f0x928_32 = v12;
        }
    }
    v13 = (struct s_141ca3990_33 *)a1->f0x10_64;
    if (v13 == NULL) {
        a1->f0x470_64 = 0;
        return;
    }
    if ((uint8_t)sub_144da28f0(v13->f0x9c_32) != 0) {
        v14 = sub_140551f80(a1->f0x1e0_64, a2);
        if ((uint8_t)sub_140551fa0((uint32_t)v14) != 0) {
            v15 = v13->f0x28_64 + 2760;
            *(uint16_u *)v15 = *(uint16_u *)v15 | 4;
            v16 = a1->f0x530_64;
            if (!((v16 >> 50) & 1)) {
                a1->f0x530_64 = v16 | 0x4000000000000;
            }
        }
    }
    a1->f0x470_64 = 0;
    return;
}
