#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ddd7e0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/audio/audio_140d85950.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/script/script_14487ac80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887130.h"
#include "americas/src/sub_story/game/animation/animation_145bdf190.h"
#include "americas/src/sub_story/game/animation/animation_145bdf1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void sub_141ddd7e0(struct s_141ddd7e0_0 *a1)
{
    struct s_141ddd7e0_32 *v1;
    void *v2, *v4;
    struct s_141ddd7e0_33 *v3;
    uint64_t local_20;

    v1 = (struct s_141ddd7e0_32 *)sub_1413975d0(a1->f0x128_32);
    if (v1 == NULL) {
        return;
    }
    sub_140d858d0(((void *)(*(uint64_u *)(a1->f0x8_64 + 104))), ((void *)(v1->f0x18_64)));
    sub_145bdf1a0(a1, ((char *)((void *)v1)) + 24);
    v2 = (void *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 10);
    local_20 = (uint64_t)v2;
    v3 = (struct s_141ddd7e0_33 *)a1->f0x8_64;
    v4 = (void *)sub_144f93d60(v3->f0x74_32, ((void *)(v3->f0x78_64)), 10);
    if (v2 != NULL && v4 != NULL) {
        sub_145bdf190(v4, v2);
        sub_141ddd900(a1->f0x48_64, &local_20);
    }
    sub_140f139d0(v1);
    return;
}

void sub_141ddd890(void *a1, void *a2)
{
    uint8_t local_450[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_450))->ctor();
    sub_14487ac80(a2);
    *(ptr_u *)&local_450[40] = a2;
    ((struct class_14659ef10 *)(local_450))->sub_145887130(a1);
    return;
}

struct class_1463249b0 *class_1463249b0::ctor_2(void *a2, void *a3, float a4)
{
    this->vt = ((struct class_1463249b0_vtbl *)((void *)&g_1463249b0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)a3;
    this->f0x30_32 = as_u32(a4);
    return this;
}

void sub_141ddd900(uint64_t a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v23, v34, v35;
    float v21, v22, v32;
    struct s_141ddd900_32 *v24;
    uint32_t v25, v27, v28, v29, v38;
    void *v26;
    uint64_t v30, v31, v33, v36, v37;
    uint8_t local_88[48];

    sub_1450fcbe0(((void *)(a1)), local_88);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint32_u *)&local_88[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_88[32]);
    v10 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), u128(0x3f800000, 0x0))));
    v11 = v_fmul32x4(v9, 0x3f800000);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = v_fmul32x4(v13, v13);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v19));
    v21 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v10, v10, 1, 3), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = ((struct s_140005d90_32 *)(*(ptr_u *)a2));
    v25 = v24->f0x8_32;
    v26 = (void *)v24->f0x10_64;
    v27 = v25 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 208;
    v31 = (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf) * 12;
    if (v31 == v30) {
        return;
    }
    v32 = as_f32((uint32_t)v23) - v22;
    v33 = v30 + 16;
    v34 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v32), 0, 32));
    v35 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), v34, insert128(v34, as_u32(as_f32((uint32_t)v34) + 6.2831855f), 0, 32))) * 57.295776f);
    v36 = v31 + 16;
    do {
        v37 = (uint64_t)v26 + v36 + 4;
        *(uint64_u *)v37 = v_fadd32x4((uint128_t)*(uint64_u *)v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
        if (v28 == v27) {
            v38 = v27;
            goto continue_b12;
        }
        v38 = v28 + 1;
        for (;;) {
            if (v38 >= v27) {
                if (v38 == v27) {
                    v38 = v27;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v38 >> 4) * 208 + (v38 & 0xf)))) break;
            v38 = v38 + 1;
        }
    continue_b12:
        v36 = (uint64_t)(v38 >> 4) * 208 + (v38 & 0xf) * 12 + 16;
        v28 = v38;
    } while (v36 != v33);
    return;
}
