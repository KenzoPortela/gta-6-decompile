#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143735de0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143735a70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void *class_1464ee180::vf14(void *a2, struct s_140096f50_44 *a3)
{
    struct s_143735de0_32 *v1;
    void *v2;
    uint128_t v3, v4, v8, v9;
    uint64_t v5, v11;
    uint32_t v6;
    struct s_143735de0_34 *v7;
    struct s_143735de0_35 *v10;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (struct s_143735de0_32 *)this->vt->vf13(this, a3);
    if (v1 == NULL) {
        v2 = (void *)a3->f0x50_64;
        if (v2 != NULL) {
            VCALL(v2, 59)(v2, &local_28);
            v3 = local_28;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                VCALL(v2, 59)(v2, a2, 0.0);
                return a2;
            }
        }
        *(uint128_t *)a2 = 0;
    } else {
        if (v1->f0x30_8 != 3) {
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v5 = (uint64_t)local_48;
        } else {
            v6 = v1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v6) != 0) {
                v7 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
                if (v7 != NULL) {
                    v8 = *(uint128_t *)(((v7->f0x29c_8 & 2) == 0 ? (uint64_t)v7 + 32 : (uint64_t)v7 + 208) + 48);
                    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
                    return a2;
                }
            }
            v10 = (struct s_143735de0_35 *)sub_144f3e9a0(v6, 0, 0xffffffff);
            if (v10 == NULL) {
                v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v5 = (uint64_t)local_48;
            } else {
                v11 = ((uint64_t)(sub_140a09cc0(((void *)(v10->f0x138_64)), v10->f0x140_16)));
                if (v11 == 0) {
                    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v5 = (uint64_t)local_48;
                } else {
                    v4 = *(uint128_t *)(v11 + 112);
                    v5 = (uint64_t)local_38;
                }
            }
        }
        *(uint128_t *)v5 = v4;
        sub_144dc3790(((void *)(v5)), a2);
    }
    return a2;
}
