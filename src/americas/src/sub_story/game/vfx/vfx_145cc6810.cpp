#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc6810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_1417052c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

struct s_1408876e0_36 *class_146209ce0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_145cc6810_32 *v1;
    uint32_t v2, v9, v11;
    bool v3;
    struct s_145cc6810_33 *v4;
    uint128_t v5, v6;
    float v7, v8;
    struct s_145cc6810_34 *v10;
    uint64_t v12;
    struct s_145cc6810_35 *v13;
    struct s_145524260_0 *v14;
    struct s_145cc6810_36 *v15;
    struct s_140887c70_1 *v16;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_145cc6810_32 *)this->vf94();
    if ((this->f0xe8_8 & 4) != 0) {
        a3->f0x0_32 = 13;
        if (a4 == NULL) goto L_b17;
    } else {
        if (a4 == NULL) goto L_b17;
        v2 = this->f0xcc_32;
        sub_140019da0(v2, local_78);
        v3 = *(uint32_u *)local_78 == 0x8cc22e4a;
        if (!v3) {
            sub_140019da0(v2, local_78);
            if (*(uint32_u *)local_78 != 0x2335d2e1) {
                sub_140019da0(v2, &local_5c);
                if (local_5c != 0xcef2385b) {
                    if ((uint8_t)sub_144e71090(a4->f0x9c_32) == 0) goto L_145cc698b;
                    a3->f0x0_32 = 14;
                    if (v1 == NULL) goto L_145cc6994;
                    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) goto L_145cc698b;
                    if ((uint8_t)sub_144efb010(a4->f0x9c_32) == 0) goto L_145cc698b;
                    if ((uint32_t)sub_140082c90(a4, 14, v1) != 0) goto L_145cc698b;
                    a3->f0x6_8 = a3->f0x6_8 | 8;
                    goto L_145cc698b;
                }
            }
        }
        v4 = (struct s_145cc6810_33 *)sub_144dd7510(v1->f0x9c_32);
        if (!v3 && v4 != NULL) {
            sub_144eb3690(local_78, v4->f0x9c_32);
            v5 = *(uint128_t *)local_78;
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) >= 3.0f) {
                a3->f0x0_32 = 20;
            }
        }
        a2->f0x16c_8 = a2->f0x16c_8 | 2;
        v9 = a4->f0x9c_32;
        v10 = (struct s_145cc6810_34 *)sub_144dd7510(v9);
        if (v10 == NULL) {
            v10 = (struct s_145cc6810_34 *)sub_1409ebe80(v9);
            if (v10 == NULL) {
                v11 = v9;
                goto L_b10;
            }
        }
        v12 = ((uint64_t)(sub_144db6340(v10->f0x9c_32)));
        if (v12 != 0) {
            if ((uint8_t)sub_1401a2a90(((void *)(v12 + 1664)), 0xabe4d46) != 0) {
                sub_14185b0a0(a3, v10);
                v11 = a4->f0x9c_32;
                goto L_b10;
            }
        }
        if (v10->f0xfa_8 == 8) {
            sub_14185b0a0(a3, v10);
            v11 = a4->f0x9c_32;
        } else if ((uint8_t)sub_140512e20(*(uint32_u *)(v10->f0x20_64 + 92)) == 0) {
            v11 = v9;
        } else {
            sub_14185b0a0(a3, v10);
            v11 = a4->f0x9c_32;
        }
    L_b10:
        v13 = (struct s_145cc6810_35 *)sub_1414fc240(v11, 0);
        if (v13 != NULL && v13->f0x30_8 == 2) {
            v14 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
        } else {
            v14 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
            v13 = (struct s_145cc6810_35 *)sub_144dd7510(v1->f0x9c_32);
        }
        sub_145524260(v14, v13);
        v15 = (struct s_145cc6810_36 *)sub_144de7c70(a2->f0x130_32);
        if (v15 != NULL && v15->f0x30_8 == 2) {
            sub_14185b0a0(a3, v15);
        }
    L_145cc698b:
        if (a3->f0x0_32 == -1) {
            a3->f0x0_32 = 3;
        }
    }
L_145cc6994:
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), a4);
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    local_58 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_58, local_78);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)local_78;
    a2->f0xd8_32 = a4->f0xa0_32;
    sub_140886cc0(a3, a4);
L_b17:
    v16 = (struct s_140887c70_1 *)sub_140886c70(a3, this->f0xc8_32, this->f0xcc_32);
    if ((this->f0x180_8 & 2) != 0) {
        a3->f0x9_8 = a3->f0x9_8 | 1;
    }
    return v16;
}
