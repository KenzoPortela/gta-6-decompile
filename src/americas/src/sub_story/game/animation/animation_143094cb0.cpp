#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143094cb0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1416beb30.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/animation/animation_1430951c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_1463c8f20::vf7(uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143094cb0_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v15, v16, v17, v45;
    void *v3, *v4, *v5, *v11, *v14, *v19;
    uint128_t v7, v8, v12, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v40, v41, v42, v43;
    uint64_t v18, v44;
    uint8_t v20;
    float v39;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (void *)v1->f0x28_64;
    v6 = v2 - 1;
    v7 = (uint8_t)a2 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = a2 >> 7;
    for (;;) {
        v10 = v9 & v6;
        v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a2) goto continue_143094d5a;
                v17 = (v10 << 4) | v16;
                v18 = v17 != -1 ? ((v16 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 272) + 16 : 0;
                if (v17 == -1) {
                    return 0;
                }
                v19 = (void *)(v18 + 4);
                v20 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf6__purecall)(this, v8, a3);
                *(uint8_t *)v3 = (uint8_t)sub_143095070(this, a3, v4, ((struct s_140018d40_32 *)(v19)), v20);
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    local_98 = *(uint128_t *)(((char *)(a3)) + 112);
                    sub_144dc3790(&local_98, &local_78);
                    v22 = *(uint128_t *)(((char *)(v4)) + 16);
                    v23 = local_78;
                    local_b8 = *(uint128_t *)(((char *)(v4)) + 48);
                    local_a8 = v23;
                    local_c8 = v22;
                    sub_143093780(&local_88, &local_a8, &local_b8, &local_c8);
                    v24 = v_fsub32x4(local_88, v23);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = rsqrtps(v27);
                    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                    v30 = *(uint128_t *)(((char *)(a3)) + 80);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v29), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v38) > -1.0f)) {
                        v39 = 180.0f;
                    } else if (!(1.0f > as_f32((uint32_t)v38))) {
                        v39 = 0.0f;
                    } else {
                        v39 = as_f32((uint32_t)as_u128(acosf(v38))) * 57.295776f;
                    }
                    v40 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7)))), u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) == 0.0f), 0, 32) & 0x3f800000);
                    v21 = insert128(v43, as_u32(as_f32((uint32_t)v43) * v39), 0, 32);
                }
                if (45.0f > as_f32((uint32_t)(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v44 = 16;
                    return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)this)) + v44)));
                }
                if (as_f32((uint32_t)v21) > 45.0f) {
                    if (135.0f > as_f32((uint32_t)v21)) {
                        v44 = 20;
                        return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)this)) + v44)));
                    }
                }
                if (as_f32((uint32_t)v21) > 135.0f) {
                    if (180.0f >= as_f32((uint32_t)v21)) {
                        v44 = 32;
                        return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)this)) + v44)));
                    }
                }
                v44 = -135.0f > as_f32((uint32_t)v21) ? ((uint64_t)(as_f32((uint32_t)v21) >= -180.0f) << 2) + 24 : 24;
                return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)this)) + v44)));
            continue_143094d5a:
                v45 = (v15 - 1) & v15;
                v15 = v45;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

struct class_14659e650 *class_1463c8f20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aad678));
}

int8_t sub_143095070(struct class_1463c8f20 *a1, void *a2, void *a3, struct s_1403854c0_0 *a4, uint8_t a5)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a4 == NULL) {
        return 0;
    }
    if (a5 == 0 || a1->f0x29_8 != 0) {
        return 0;
    }
    v1 = (struct class_14655f2f0 *)sub_1403854c0(a4, ((char *)((void *)a1)) + 16);
    if (v1 != NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        sub_1430951c0(local_68, v1);
        local_88 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)(a3)) + 32);
        v4 = *(uint128_t *)(((char *)(a3)) + 16);
        v5 = v_fsub32x4(local_78, *(uint128_u *)(((char *)(a3)) + 48));
        v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v8 = (uint32_t)v5;
        v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        v10 = *(float_u *)&local_68[48] - as_f32((uint32_t)v9);
        if (!(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) > 0.3f)) {
            v11 = *(float_u *)&local_68[52] - as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
            return !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11) > 0.75f);
        }
    }
    return 0;
}
