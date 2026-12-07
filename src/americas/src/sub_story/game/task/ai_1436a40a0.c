#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a40a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_1436a4450.h"
#include "americas/src/sub_story/game/task/ai_1436a45d0.h"
#include "americas/src/sub_story/game/peds/peds_1437eb900.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t sub_1436a40a0(struct s_1436a40a0_0 *a1, struct s_1436a40a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v15;
    uint32_t v2, v3, v8, v10;
    struct s_1436a40a0_32 *v4;
    void *v5;
    struct s_1436a40a0_33 *v7;
    struct s_1436a40a0_34 *v9;
    struct s_1436a40a0_35 *v11;
    uint8_t v12;
    struct s_1436a40a0_36 *v13;
    struct s_1436a40a0_37 *v14;

    if ((uint8_t)sub_1401a8c60() == 0) {
        return 180;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 130) & 1) != 0 || (*(uint8_t *)(v1 + 270) & 1) != 0) {
            return 662;
        }
    }
    if (sub_140a8a5a0(a1) == 0) {
        v2 = 69;
    } else {
        if ((uint8_t)sub_1436a42f0(a1, a2, (uint8_t)a3) == 0) {
            return 16;
        }
        v3 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v3) == 0) {
            return 77;
        }
        if (a2->f0x30_8 != 3) {
            return 33;
        }
        if ((uint8_t)sub_1436a4400(a2) == 0) {
            return 33;
        }
        v4 = (struct s_1436a40a0_32 *)sub_144da6540(v3);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x10e0_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v5 + 231), *(uint8_t *)(v5 + 232)) != 0) {
                    return 182;
                }
            }
        }
        v6 = sub_144ef6280(a2->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 128) & 2) != 0 || (*(uint8_t *)(v6 + 268) & 2) != 0) {
                return 662;
            }
        }
        if ((uint8_t)sub_1436a4450(a1, a2) == 0) {
            return 640;
        }
        v7 = (struct s_1436a40a0_33 *)sub_1452a8db0(a2, a1, 0);
        if (v7 != NULL) {
            if (v7->f0xb22c_32 == 1) {
                return 900;
            }
        }
        v8 = a2->f0x9c_32;
        v9 = (struct s_1436a40a0_34 *)sub_14074ba60(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else {
            if ((uint8_t)sub_1437eb900(v9->f0x54_32, 1) != 0) {
                return 662;
            }
            v10 = a2->f0x9c_32;
        }
        v11 = (struct s_1436a40a0_35 *)sub_144ef6110(v10);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x158_32 != 13;
        }
        if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
            if ((v12 | (uint8_t)sub_1400825f0(a2)) != 1) {
                return 927;
            }
        }
        v13 = *(ptr_u *)&g_14ab769a0;
        if (v13 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140083270(v13->f0x18c_32) == 0) {
            v14 = (struct s_1436a40a0_37 *)sub_1408e7d50(v13->f0x184_32);
            if (v14 == NULL || (int32_t)v14->f0x204_32 < 1) {
                return 1;
            }
        }
        v15 = sub_144ef6280(a2->f0x9c_32);
        if (v15 == 0) {
            v2 = 832;
        } else if ((*(uint8_t *)(v15 + 154) & 4) != 0) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(v15 + 294) & 4) == 0 ? (uint32_t)832 : 1;
        }
    }
    return v2;
}

uint64_t sub_1436a42f0(struct s_1436a42f0_0 *a1, struct s_1436a45d0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11;
    float v6, v12, v13;
    uint64_t v10;
    uint8_t local_60[8];

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)((void *)a2 + 112);
    sub_1407bf010(local_60, a1->f0x20_64, a1->f0x9c_32, 0);
    if (sub_1452f7180(*(uint32_u *)&local_60[4]) == 0) {
        v3 = 0x42a00000;
    } else {
        v3 = sub_140bc8950(a1, 0, 0);
    }
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = f32_max_x86(as_f32((uint32_t)v3), 80.0f);
    v7 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v5, v5, 1, 3), v_fneg32x4(v2)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1436a45d0)(a1, a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1,   &v11)).reg[0]);
    v12 = f32_max_x86(v6, as_f32((uint32_t)v11));
    if (a3 == 0) {
        v13 = v12;
    } else {
        v13 = v12 * *(float_u *)&g_1499aaafc;
    }
    return (v10 & 0xffffffffffffff00) | (uint8_t)(v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
}

int32_t sub_1436a4400(struct s_1436a4400_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_144db7b20(v1) == 0) {
            if ((uint8_t)sub_144eb1320(v1) == 0) {
                return sub_144ebbeb0(a1);
            }
        }
    }
    return 0;
}
