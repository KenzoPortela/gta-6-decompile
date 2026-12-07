#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457183d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140dd6680.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/scene/scene_144118a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_1457183d0(struct s_1457183d0_0 *a1, struct s_1457183d0_1 *a2, struct s_1457183d0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3, *v8;
    uint64_t v4;
    struct s_1457183d0_33 *v5;
    uint8_t v6;
    struct s_1457183d0_34 *v7;
    uint128_t v9, v10;
    float v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (uint32_t)sub_140dd6680(a2);
    if (v1 != -1) {
        v2 = v1;
    } else {
        if (a3 != NULL) {
            if ((*(uint8_t *)(a3->f0x10_64 + 866) & 0x20) != 0) {
                if ((uint8_t)sub_144118a10(a2) != 0) {
                    return 3;
                }
                v3 = (void *)a2->f0x20_64;
                if (((a1 == NULL) | (v3 == NULL)) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3, &g_149a9dca0)   != 0) {
                        v4 = sub_14520f7a0(a1->f0x9c_32);
                        if (v4 != 0) {
                            v5 = *(ptr_u *)sub_142da4c20(v4, 1);
                            if (v5 != NULL && v5->f0x10_32 == 2) {
                                return 3;
                            }
                        }
                    }
                }
            }
        }
        v6 = a5;
        if ((v6 & 0x20) != 0) {
            if ((uint8_t)sub_140ce1c90(a2->f0x9c_32) != 0) {
                return 3;
            }
            if ((uint8_t)sub_140606b60(a2, 0, 0, 0) != 0) {
                return 3;
            }
        }
        if ((v6 & 0x40) != 0) {
            v7 = (struct s_1457183d0_34 *)sub_1401b01d0(a2->f0x9c_32);
            if (v7 != NULL) {
                v8 = (void *)v7->f0x10_64;
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8, a3)   != 0) {
                        return 3;
                    }
                }
            }
        }
        v2 = a4;
        if (a1 != NULL) {
            if ((uint8_t)sub_140ce1d90(a2) != 0) {
                local_68 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_78, &local_58);
                v9 = v_fsub32x4(local_48, local_58);
                v10 = v_fmul32x4(v9, v9);
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v2 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))) > 8.0f);
            }
        }
    }
    return v2;
}
