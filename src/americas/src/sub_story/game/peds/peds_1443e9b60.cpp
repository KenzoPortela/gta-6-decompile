#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443e9b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_1443e9af0.h"
#include "americas/src/sub_story/game/task/ai_1443e9d30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t class_14661f3f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e9b60_32 *v1;
    uint32_t v2;
    struct s_1443e9b60_33 *v3;
    struct s_1443e9b60_34 *v4;
    uint128_t v5, v6, v7, v12, v17;
    uint64_t v8, v9, v13, v18;
    struct s_1443e9b60_35 *v10;
    void *v11;
    struct s_1443e9b60_36 *v14;
    struct s_1443e9b60_37 *v15;
    struct s_1443e9b60_38 *v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1443e9b60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_149dc6220;
    if (this->f0x16_8 == 1) {
        v3 = (struct s_1443e9b60_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1443e9b60_34 *)v3->f0x10c8_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_14501bbd0(v4->f0xfc0_32, v4->f0x1010_8) != 0) {
                    v5 = *(uint128_t *)(((char *)((void *)v4)) + 5104);
                    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
                    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
                    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    local_58 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
                    v9 = sub_1443e9d30(&local_48, &local_58, v2);
                    if ((uint8_t)v9 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (this->f0x14_8 == 1) {
        v10 = (struct s_1443e9b60_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v10 != NULL) {
            v11 = (void *)v10->f0x1f30_64;
            if (v11 != NULL) {
                VCALL(v11, 14)(v11, &local_38);
                v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                local_78 = local_38;
                local_68 = v12;
                v13 = sub_1443e9d30(&local_68, &local_78, v2);
                if ((uint8_t)v13 != 0) {
                    return 1;
                }
            }
        }
    }
    if (this->f0x15_8 != 1) {
        return 0;
    }
    v14 = (struct s_1443e9b60_36 *)sub_144da6540(v1->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_1443e9b60_37 *)v14->f0x10b0_64;
    if (v15 != NULL) {
        v16 = (struct s_1443e9b60_38 *)v15->f0xf80_64;
        if (v16 != NULL && v16->f0x30_8 == 3) {
            v17 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_98 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            local_88 = v17;
            v18 = sub_1443e9d30(&local_88, &local_98, v2);
            if ((uint8_t)v18 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
