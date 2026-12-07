#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d61500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/system/system_145b327b0.h"
#include "americas/src/sub_story/game/system/system_145b327c0.h"
#include "americas/src/sub_story/game/system/system_145b32810.h"
#include "americas/src/sub_story/game/system/system_145b32840.h"
#include "americas/src/sub_story/game/system/system_145b33510.h"
#include "americas/src/sub_story/game/network/network_145b33610.h"

int32_t class_146398560::vf3(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x270_64 == 0), 0)) {
        if (((a2 == 0) | (a3 != 1)) != 0) {
            return 0;
        }
        v1 = 3;
    } else {
        if (__builtin_expect(!!(this->f0x251_8 != 1), 1)) {
            if ((int32_t)a2 < 0) {
                return 0;
            }
            if (__builtin_expect(!!(a2 > 3), 0)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 1) {
                    sub_145b327c0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b327b0(this);
                return 0;
            case 1:
                if (a3 == 1) {
                    sub_141d615e0(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_145b32be0(this);
                return 0;
            case 2:
                if (a3 == 1) {
                    sub_145b32900(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b33610(this);
                return 0;
            case 3:
                if (a3 == 1) {
                    sub_145b32840(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b32e00(this);
                return 0;
            default:
                __unreachable();
            }
        }
        this->f0x251_8 = 0;
        v1 = 0;
    }
    sub_145b32810(this, v1);
    return 0;
}

void sub_141d615e0(struct class_146398560 *a1)
{
    float v1, v2, v19, v29, v30;
    uint32_t v3, v16, v37;
    uint64_t v4, v5, v22;
    uint32_t v6, v8, v11, v12, v28, v36;
    void *v7, *v13, *v21;
    struct s_144efaf60_0 *v9;
    struct s_141d615e0_32 *v10;
    uint128_t v14, v17, v18, v20, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35;
    struct s_144ffa0a0_0 *v15;
    uint8_t local_548[44];
    uint32_t local_51c;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[988];

    v1 = a1->f0x260_f32 - a1->f0x18_f32;
    a1->f0x260_f32 = v1;
    if (a1->f0x220_8 != 1) {
        v2 = v1;
    } else {
        *(uint32_u *)local_4e8 = 0x1ffff;
        *(uint64_u *)&local_4e8[16] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[24] = 0;
        *(uint64_u *)&local_4e8[80] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[88] = 0;
        *(uint64_u *)&local_4e8[144] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[152] = 0;
        *(uint64_u *)&local_4e8[208] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[216] = 0;
        *(uint64_u *)&local_4e8[272] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[280] = 0;
        *(uint64_u *)&local_4e8[336] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[344] = 0;
        *(uint64_u *)&local_4e8[400] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[408] = 0;
        *(uint64_u *)&local_4e8[464] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[472] = 0;
        *(uint64_u *)&local_4e8[528] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[536] = 0;
        *(uint64_u *)&local_4e8[592] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[600] = 0;
        *(uint64_u *)&local_4e8[656] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[664] = 0;
        *(uint64_u *)&local_4e8[720] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[728] = 0;
        *(uint64_u *)&local_4e8[784] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[792] = 0;
        *(uint64_u *)&local_4e8[848] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[856] = 0;
        *(uint64_u *)&local_4e8[912] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[920] = 0;
        *(uint64_u *)&local_4e8[976] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[984] = 0;
        if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)), &local_51c, ((struct s_140005030_32 *)(local_4e8))) == 0) {
            return;
        }
        v3 = *(uint32_u *)&local_4e8[4];
        if (((v3 > 0) & (local_51c == 1)) == 1) {
            v4 = (uint64_t)(uint32_t)v3 << 5;
            v5 = 0;
            do {
                *(uint128_t *)(((char *)((void *)a1)) + v5 + 48) = *(uint128_t *)(local_548 + (v5 << 1) + 128);
                v5 = v5 + 32;
            } while (v4 != v5);
        }
        v2 = a1->f0x260_f32;
    }
    if (v2 > 0.0f) {
        return;
    }
    a1->f0x260_32 = *(uint32_u *)&g_149e446ec;
    v6 = a1->f0x1a0_32;
    if (v6 != 0) {
        if (v6 == 8) {
            sub_145b32810(a1, 3); return;
        }
    } else {
        sub_141d61c50(a1);
    }
    v7 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)v7 = 0;
    v8 = a1->f0x280_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_144efaf60_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    v13 = (void *)a1->f0x270_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0;
    } else {
        local_4f8 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_4f8, local_4e8);
        v14 = *(uint128_t *)local_4e8;
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v15 = (struct s_144ffa0a0_0 *)sub_144efaf60(v9, v13);
            if (v15 != NULL) {
                sub_144ffa0a0(v15, local_4e8);
                v14 = *(uint128_t *)local_4e8;
            }
        }
    }
    v16 = a1->f0x25c_32;
    if (v16 <= 7) {
        v17 = *(uint32_u *)&g_149e446e4;
        v18 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v19 = *(float_u *)&g_149e446a8;
        v20 = (uint128_t)as_u32(v19 * v19);
        v21 = ((char *)((void *)a1)) + ((int64_t)v16 << 5) + 48;
        v22 = v16;
        v23 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        do {
            v24 = *(uint128_t *)v21;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v24)) & 7) == 0) goto continue_b21;
            v25 = *(uint32_u *)&g_1492dcfb8;
            local_508 = v24;
            if (sub_145b33510(&local_508, v25) != 0) goto continue_b21;
            local_518 = v24;
            if ((uint8_t)sub_145b334a0(a1, &local_518) != 0) goto continue_b21;
            v26 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v24, v26, __noarg, __noarg,   &v27);
            if (as_f32((uint32_t)v27) - as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) >= 10.0f) goto continue_b21;
            v28 = a1->f0x284_32;
            if (v28 - 1 <= 1) {
                v29 = *(float_u *)&g_149e446c8;
                v30 = as_f32((uint32_t)v27) - as_f32((uint32_t)sub_1408aedb0(insert128(v24, as_u32(as_f32((uint32_t)v24) - v29), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) - v29), 0, 32), v29 + as_f32((uint32_t)v24), insert128(v26, as_u32(as_f32((uint32_t)v26) + v29), 0, 32)));
                if (f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30) > 2.0f) goto continue_b21;
                if (v28 == 2) {
                    a1->f0x25c_32 = v22;
                    *(uint128_t *)v7 = v24;
                    goto L_b38;
                }
            }
            v31 = v_fsub32x4(v24, v14);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b21;
            v34 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v18), v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v34, v_fadd32x4(v18, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000)))) == 0) goto continue_b21;
            v35 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((v_fcmp_uge32x4(v35, v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)v7 = v24;
                v23 = v35;
            }
        continue_b21:
            v22 = v22 + 1;
            v21 = ((char *)(v21)) + 32;
        } while ((uint32_t)v22 != 8);
    }
L_b38:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
        v36 = a1->f0x284_32;
        if (__builtin_expect(!!(v36 != 2), 0)) {
            if (v36 == 1) {
                *(uint128_t *)v7 = v14;
                a1->f0x250_8 = 0;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
            }
            v37 = a1->f0x254_32 + 1;
            a1->f0x254_32 = v37;
            if (v37 >= (int32_t)a1->f0x258_32) {
                sub_145b32810(a1, 3); return;
            }
        } else {
            a1->f0x284_32 = 1;
        }
        a1->f0x1e_8 = a1->f0x1e_8 | 1;
        return;
    }
    a1->f0x250_8 = 1;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_141d61c50(struct class_146398560 *a1)
{
    uint32_t v1, v3;
    struct s_141d61c50_32 *v2;
    uint128_t v4;
    int32_t v5;

    a1->f0x1f0_32 = 0;
    v1 = 0;
    do {
        v2 = (struct s_141d61c50_32 *)sub_144fb58e0(v1);
        if (v2 != NULL && v2->f0x84_32 == 8) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
                v3 = v2->f0x100_32;
                if (v3 == 21 || v3 == 19) {
                    v4 = *(uint128_t *)(((char *)((void *)v2)) + 32);
                    v5 = a1->f0x1f0_32;
                    a1->f0x1f0_32 = v5 + 1;
                    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v5 << 4) + 432) = v4;
                }
            }
        }
        if (v1 > 108) break;
        v1 = v1 + 1;
    } while (a1->f0x1f0_32 != 4);
    return;
}
