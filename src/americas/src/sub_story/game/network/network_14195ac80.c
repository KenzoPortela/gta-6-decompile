#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_14195ac80(struct s_14195ac80_0 *a1)
{
    struct s_14195ac80_32 *v1, *v2, *v4;
    uint64_t v3, v5, v9, v11;
    uint8_t v6, v12;
    struct s_14195ac80_33 *v7, *v8, *v10;
    uint8_t local_20[9];

    if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
        sub_141a9b770(local_20, &g_14ab4e8d0, 1);
        v1 = *(ptr_u *)&g_14ab4e8f8;
        if (v1 != NULL) {
            v2 = NULL;
            do {
                v3 = v1->f0x20_64;
                if (v3 < (uint64_t)a1 || (v3 <= (uint64_t)a1 && (int32_t)v1->f0x28_32 <= -2)) {
                    v1 = (struct s_14195ac80_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v2 = v1;
                    v1 = (struct s_14195ac80_32 *)v1->f0x10_64;
                }
            } while (v1 != NULL);
            if (v2 == NULL) {
                v4 = NULL;
            } else {
                v5 = v2->f0x20_64;
                if (v5 > (uint64_t)a1) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_14195ac80_32 *)(v5 < (uint64_t)a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0));
                }
            }
        } else {
            v4 = NULL;
        }
        if (*(uint8_t *)&local_20[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_20);
        }
        if (v4 != NULL && (v6 = v4->f0x2e9_8, (((v6 >> 6) | v6) & 1) != 0)) {
            return 0;
        }
    }
    if ((int8_t)a1->f0xec_8 < 0) {
        return 0;
    }
    ((struct s_141a9b770_0 * (*)(FD_ANYARGS))sub_141a9b770)(local_20, &g_14ab4e8d0, 1,   &v7);
    v8 = *(ptr_u *)&g_14ab4e8f8;
    if (v8 != NULL) {
        v7 = NULL;
        do {
            v9 = v8->f0x20_64;
            if (v9 < (uint64_t)a1 || (v9 <= (uint64_t)a1 && (int32_t)v8->f0x28_32 <= -2)) {
                v8 = (struct s_14195ac80_33 *)(v8->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v7 = v8;
                v8 = (struct s_14195ac80_33 *)v8->f0x10_64;
            }
        } while (v8 != NULL);
        if (v7 == NULL) {
            v10 = NULL;
        } else {
            v11 = v7->f0x20_64;
            if (v11 > (uint64_t)a1) {
                v10 = NULL;
            } else {
                v10 = (struct s_14195ac80_33 *)(v11 < (uint64_t)a1 ? (uint64_t)v7 : ((int32_t)v7->f0x28_32 < 0 ? (uint64_t)v7 : 0));
            }
        }
    } else {
        v10 = NULL;
    }
    if (*(uint8_t *)&local_20[8] == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(*(uint64_u *)local_20,   &v7);
    }
    if (v10 == NULL) {
        return 1;
    }
    v12 = v10->f0x2e9_8;
    v7 = (struct s_14195ac80_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | v12);
    if ((((v12 >> 6) | v12) & 1) != 0) {
        return 0;
    }
    if ((v10->f0x2eb_8 & 1) != 0) {
        if (v10->f0x2dc_f32 > 0.0f) {
            v7 = (struct s_14195ac80_33 *)sub_143a03120(v10->f0x270_32);
            if ((uint8_t)(uint64_t)v7 == 0) {
                return 0;
            }
        }
    }
    return 1;
}
