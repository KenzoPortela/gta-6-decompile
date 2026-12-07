#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444197b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_144419760.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

int32_t class_14660a550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444197b0_32 *v1;
    uint32_t v2, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_1444197b0_33 *v3, *v5;
    uint64_t v4;
    void *v8, *v13;
    uint128_t v10, v14;

    v1 = (struct s_1444197b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1444197b0_33 *)sub_14523b630(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = __clobbered_rcx;
        v5 = v3;
    } else {
        v6 = this->f0x18_32;
        if (v6 == 0) {
            v7 = v3->f0x238_32;
            if (v7 == 0) {
                v4 = __clobbered_rcx;
                v5 = NULL;
                return (v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v5);
            }
            v8 = (void *)v3->f0x240_64;
            v9 = v7 - 1;
            v10 = (uint8_t)v2 & 0x7f;
            v11 = v2 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v8)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v2) {
                            v18 = v12 << 4;
                            v4 = v18;
                            v5 = (struct s_1444197b0_33 *)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((v17 | v18) != -1));
                            return (v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v5);
                        }
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v4 = v12;
                    break;
                }
                v11 = v12 + 1;
            }
            v5 = NULL;
        } else {
            v5 = (struct s_1444197b0_33 *)sub_1427a8b60(((struct s_140864e20_0 *)(((char *)((void *)v3)) + 48)), v2, 7, v6);
            v4 = __clobbered_rcx;
        }
    }
    return (v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v5);
}
