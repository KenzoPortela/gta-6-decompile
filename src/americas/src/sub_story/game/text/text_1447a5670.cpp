#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1447a5670.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b50.h"
#include "americas/src/sub_story/game/physics/physics_142112df0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_1463369e0::vf5(struct s_142112df0_1 *a2, uint64_t a3, struct s_1402529b0_3 *a4, uint64_t a5)
{
    struct s_1447a5670_32 *v1;
    void *v2, *v5, *v7, *v16, *v26, *v35;
    uint32_t v3, v12, v14, v17, v22, v23;
    uint64_t v4, v6, v9, v13, v27, v29, v30, v31, v32;
    struct s_1447a5670_33 *v8, *v10;
    struct s_1447a5670_34 *v11;
    uint128_t v15, v18, v19, v24, v25, v28;
    int32_t v20, v21;
    struct s_144f7c6c0_0 *v33;
    float v34;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[24];
    uint8_t local_108[24];
    uint8_t local_c8[64];

    if (a2->f0x180c_32 != 7) {
        return;
    }
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0) {
        return;
    }
    if ((a2->f0x15ea_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_1447a5670_32 *)sub_144f7c6c0(((struct s_140013e80_0 *)(a4->f0x20_64)));
    v2 = (void *)v1->f0x80_64;
    v3 = v1->f0x7c_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = v2;
    } else {
        v6 = (uint64_t)v3 << 3;
        v7 = ((char *)(v2)) + v6;
        for (;;) {
            v8 = ((struct s_140187c20_33 *)(*(ptr_u *)v2));
            v9 = VCALL(v8, 1)(v8);
            if (v9 == *(uint64_u *)&g_146d7a340) break;
            if (v6 == 8) {
                v2 = v7;
                break;
            }
            v2 = ((char *)(v2)) + 8;
            v6 = v6 - 8;
        }
        v4 = v1->f0x7c_32;
        v5 = v2;
        v2 = (void *)v1->f0x80_64;
    }
    if ((uint64_t)v5 == (uint64_t)v2 + (v4 << 3)) {
        return;
    }
    v10 = ((struct s_140187c20_33 *)(*(ptr_u *)v5));
    if (v10 == NULL) {
        return;
    }
    if (v10->f0xc_32 == 0) {
        return;
    }
    sub_1450467f0(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_148)));
    v11 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a4)));
    v12 = *(uint32_u *)(v11->f0x10_64 + 28);
    if (v12 == 0) {
        return;
    }
    if ((v11->f0x18_8 & 1) == 0) {
        return;
    }
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do {
        v16 = (void *)sub_1452c83e0(v11, (uint32_t)v13);
        sub_1452c84d0(*(uint64_u *)&local_148[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_148[24])), ((struct class_146334660 *)(local_108)), v16);
        if (*(uint64_u *)&local_108[8] != 0 && *(uint64_u *)&local_108[16] != 0) {
            if ((uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_108))) == 0 && *(uint64_u *)(*(uint64_u *)&local_108[8] + 88) == 0) {
                v17 = *(uint32_u *)(*(uint64_u *)sub_145105480(a4) + 24);
                if (((v17 - 1) & v17) != 0) goto L_b23;
            }
            sub_14053fbe0(((struct s_1404184a0_37 *)(local_108)), local_c8);
            v18 = *(uint128_t *)&local_c8[48];
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = as_u32(as_f32(v14) + 1.0f);
            v15 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18), v15);
        }
    L_b23:
        v20 = (uint32_t)v13 + 1;
        v21 = *(uint32_u *)(v11->f0x10_64 + 28);
        if (v20 >= v21) {
            v13 = (uint32_t)v20;
            continue;
        }
        v13 = (uint32_t)v20;
        while ((int32_t)(v13 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 24) >> ((uint32_t)v13 & 0x1f)) & 1)) {
            v22 = (uint32_t)v13 + 1;
            if ((uint32_t)v21 == v22) {
                v13 = (uint32_t)v21;
                break;
            }
            v13 = v22;
        }
    } while ((uint32_t)v13 != v12);
    if (as_f32(v14) == 0.0f) {
        return;
    }
    v23 = v10->f0xc_32;
    if (v23 == 0) {
        return;
    }
    v24 = v14;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (void *)v10->f0x10_64;
    v27 = (uint64_t)v23 << 2;
    v28 = rcpps(v25);
    local_170 = v27;
    v29 = 0;
    do {
        sub_140252ef0(((struct class_146334668 *)(local_148)), ((uint64_t)(local_128)), *(uint32_u *)(((char *)(v26)) + v29));
        if (*(uint64_u *)&local_128[8] == 0 || *(uint64_u *)&local_128[16] == 0) goto continue_b37;
        sub_1404c0e20(((struct s_14003d350_38 *)(local_c8)));
        if ((uint8_t)sub_1404c0ed0(((struct s_1404184a0_37 *)(local_128)), ((struct s_14003d350_38 *)(local_c8))) == 0) goto continue_b37;
        sub_14053fbe0(((struct s_1404184a0_37 *)(local_128)), local_108);
        local_168 = *(uint128_t *)(((char *)((void *)a2)) + 4912);
        local_158 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v15);
        v27 = local_170;
        if ((uint8_t)sub_1404c1410(((struct s_14003d350_38 *)(local_c8)), &local_158, &local_168, local_108) != 0) {
            v30 = a4->f0x0_64;
            v31 = a4->f0x8_64;
            v32 = a4->f0x28_64;
            v33 = (struct s_144f7c6c0_0 *)a4->f0x20_64;
            *(uint128_t *)local_c8 = 0;
            *(uint32_u *)&local_c8[16] = 0;
            *(uint128_u *)&local_c8[24] = 0;
            *(uint64_u *)&local_c8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_c8)), v30, v33, ((void *)(v32)), v31);
            v34 = *(float_u *)sub_144fb42c0(&g_149e49698, ((struct s_140252dd0_1 *)(local_c8)));
            v35 = (void *)a5;
            *(float_u *)v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v34)), 0, 32))) * *(float_u *)v35;
            return;
        }
    continue_b37:
        v29 = v29 + 4;
    } while (v27 != v29);
    return;
}
