#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145148930.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_145148930(struct class_146545240 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145148930_32 *v3;
    struct s_145148930_33 *v4;
    bool v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25;
    float v21, v24;
    void *v22;
    struct s_145148930_35 *v23;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[84];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_145148930_32 *)sub_145148c90(v2);
    if (v3 != NULL && v3->f0x2a8_8 == 1) {
        if ((a1->f0x224_8 & 4) == 0) {
            v4 = (struct s_145148930_33 *)sub_144db7b80(v2);
            if (v4 != NULL) {
                if (v4->f0x70_f32 >= 1.0f) goto L_b10;
            }
            v5 = (a1->f0x4d1_8 & 0x10) != 0;
            if (v5) {
                v6 = *(uint128_t *)(v1 + 96);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_shuffle32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v12 = rsqrtps(v11);
                v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
                v16 = rsqrtps(v15);
                v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
                v18 = v_fmul32x4(v13, v13);
                v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v19));
                v21 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v20) * 57.295776f, f32_min_x86(v3->f0x234_f32, v3->f0x230_f32)), 45.0f);
            } else {
                v21 = 45.0f;
            }
            if (a1->f0x52e_16 == 0) {
                sub_1451986d0(*(uint64_u *)(v1 + 56), local_98);
                *(uint32_u *)local_a8 = 2;
                *(uint16_u *)&local_a8[4] = 257;
                *(uint8_t *)&local_a8[6] = 0;
                *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
                v22 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint8_t *)&local_98[26] = 0;
                *(uint16_u *)&local_98[24] = 256;
                *(uint64_u *)&local_98[8] = 0x3f8000003f800000;
                *(uint64_u *)&local_98[16] = 0x3f80000000000000;
                *(uint8_t *)&local_98[28] = 0;
                *(uint64_u *)&local_98[32] = 0x461c4000;
                *(float_u *)&local_98[80] = v21;
                *(uint64_u *)&local_98[48] = 0;
                *(uint64_u *)&local_98[56] = 0x3f800000;
                *(uint64_u *)&local_98[64] = 0;
                *(uint64_u *)&local_98[72] = 0x3f800000;
                sub_141236280(v22, &local_ac, local_a8);
                a1->f0x52c_32 = local_ac;
            } else {
                v23 = (struct s_145148930_35 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x52c_32);
                if (v23 == NULL) {
                    a1->f0x4d1_8 = a1->f0x4d1_8 & 0xef;
                    return;
                }
                v24 = as_f32((uint32_t)as_u128(acosf(v23->f0xd0_32))) * 57.295776f;
                if (v5) {
                    if (!(v24 > v21)) {
                        a1->f0x4d1_8 = a1->f0x4d1_8 & 0xef;
                        return;
                    }
                } else if (!(v21 > v24)) {
                    a1->f0x4d1_8 = a1->f0x4d1_8 & 0xef;
                    return;
                }
                v25 = (uint32_t)as_u128(cosf(v21 * 0.017453292f));
                *(uint128_t *)&v23->f0xd0_32 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            }
            a1->f0x4d1_8 = a1->f0x4d1_8 & 0xef;
            return;
        }
    L_b10:
        a1->f0x4d1_8 = a1->f0x4d1_8 & 0xef;
    }
    if (a1->f0x52e_16 != 0) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x52c_32);
        a1->f0x52c_32 = 0;
    }
    return;
}
