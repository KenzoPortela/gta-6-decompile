#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

int8_t sub_142b4d630(struct s_142b4d630_0 *a1, uint32_t a2)
{
    struct s_142b4d630_32 *v1;
    struct s_142b4d630_33 *v2;
    int16_t v3;
    uint128_t v4, v5;
    v256_t v6;
    uint64_t v7, v8, v9;
    void *v10;
    uint8_t v11, v12, v13, v14, v15, v16, v17;
    struct s_14547cdc0_0 *v18;
    uint8_t local_40[40];

    v1 = (struct s_142b4d630_32 *)sub_1450ed6c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142b4d630_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x148_16;
    if (v3 == -1) {
        v4 = *(uint128_t *)((void *)v2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = *(v256_u *)((void *)v2 + 64);
        a1->f0x20_64 = v2->f0x60_64;
        v7 = v2->f0x68_64;
        a1->f0x28_64 = v7;
        *(v256_u *)a1 = v6;
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    } else {
        if (v2->f0x30_8 != 3) {
            VCALL(v2, 29)(v2, (uint32_t)v3, a1,   &v7);
            return 1;
        }
        v8 = sub_144d9fa40(v2->f0x9c_32);
        if (v8 == 0) {
            VCALL(v2, 29)(v2, (uint32_t)v3, a1,   &v7);
            return 1;
        }
        v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v10 = (void *)(v8 + v9);
        v11 = *(uint8_t *)(v10 + 24);
        if (v11 != 30) {
            v12 = v11;
        } else {
            v13 = *(uint8_t *)(v10 + 25);
            if (v13 != 30) {
                v12 = v13;
            } else {
                v14 = *(uint8_t *)(v10 + 26);
                if (v14 != 30) {
                    v12 = v14;
                } else {
                    v15 = *(uint8_t *)(v10 + 27);
                    if (v15 != 30) {
                        v12 = v15;
                    } else {
                        v16 = *(uint8_t *)(v10 + 28);
                        if (v16 != 30) {
                            v12 = v16;
                        } else {
                            v17 = *(uint8_t *)(v10 + 29);
                            if (v17 == 30) {
                                VCALL(v2, 29)(v2, (uint32_t)v3, a1,   &v7);
                                return 1;
                            }
                            v12 = v17;
                        }
                    }
                }
            }
        }
        v18 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
        if (v18 != NULL) {
            sub_14547cdc0(v18, local_40);
            sub_1405668f0(local_40, (uint32_t)v3, a1);
            ((uint64_t (*)(FD_ANYARGS))sub_144e2aa90)(local_40,   &v7);
            return 1;
        }
        VCALL(v2, 29)(v2, (uint32_t)v3, a1,   &v7);
    }
    return 1;
}
