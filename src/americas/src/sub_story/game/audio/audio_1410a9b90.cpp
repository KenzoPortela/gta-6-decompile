#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fcf70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"

int32_t sub_1410a9b90(struct s_1410a9b90_0 *a1)
{
    uint32_t v1, v7, v8;
    struct s_1410a9b90_32 *v2;
    struct s_1410a9d80_0 *v3;
    uint128_t v4, v6;
    float v5, v10;
    uint64_t v9;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[95];

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 1;
    }
    v2 = (struct s_1410a9b90_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_1410a9d80_0 *)sub_1410a9d40(v2, 0);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v4 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v5 = *(float_u *)&g_1498f7ff8;
        v6 = (uint128_t)as_u32(*(float_u *)&g_1498f7ff4 * 60000.0f);
        local_98 = local_b8;
        if ((uint8_t)sub_1410a9d80(v3, &local_98, v6, v5 * v5) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1459810d0(v3) != 0), 1)) {
        return 0;
    }
    sub_14572dde0(v3, ((struct s_14572dde0_1 *)(local_88)));
    if (*(uint8_t *)&local_88[94] != 0) {
        v7 = 0;
    } else {
        sub_140019da0(v2->f0xcc00_32, local_88);
        v8 = *(uint32_u *)local_88;
        v9 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        local_bc = 0;
        sub_1410aa230(((struct s_140007210_32 *)(v2)), v8, &local_bc, 1, 1, 1);
        v10 = as_f32(local_bc);
        if (v10 != 1.0f) {
            local_c0 = 0;
            sub_142dc4940(((struct s_140007210_32 *)(v2)), v8, &local_c0, v9, 1, 1);
            v7 = 1.0f != as_f32(local_c0);
        } else {
            v7 = 0;
        }
    }
    return v7;
}

uint64_t sub_1410a9d40(struct s_1410a9d40_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    if ((uint32_t)a2 == 0) {
        sub_140019da0(a1->f0xcc00_32, &local_14);
        a2 = local_14;
    }
    v1 = sub_140e6b1c0((uint32_t)a2);
    return ((uint64_t)(sub_14550f150(a1, (uint32_t)v1)));
}

int8_t sub_1410a9d80(struct s_1410a9d80_0 *a1, void *a2, float a3, float a4)
{
    uint8_t v1, v2;
    uint128_t v3, v6, v7, v8;
    struct s_1410a9d80_32 *v4;
    uint64_t v5;
    uint128_t local_68;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint128_t)as_u32(a4);
        v4 = ((struct s_1410a9d80_32 *)(((char *)((void *)a1)) + 16));
        v5 = (uint64_t)((uint32_t)v1 << 7) * 3;
        do {
            if (__builtin_expect(!!(!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v4->f0x174_32) > a3)), 0)) {
                VCALL(v4, 4)(v4, &local_68);
                v6 = v_fsub32x4(*(uint128_t *)a2, local_68);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                    return 1;
                }
            }
            v4 = ((struct s_1410a9d80_32 *)(((char *)((void *)v4)) + 384));
            v5 = v5 - 384;
        } while (v5 != 0);
        v2 = 0;
    }
    return v2;
}

void *class_1463b72e0::vf4(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 320);
    return a2;
}

struct class_1466e56c0 *class_1466e56c0::ctor_2(uint32_t a2, uint32_t a3, struct s_1400016d0_33 *a4)
{
    struct s_1410a9e60_32 *v1;
    uint32_t v2;

    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->ctor();
    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    this->f0x248_32 = 0x1ffff;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x248_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        ((struct class_1466e56b8 *)(this))->sub_1410a9f00(a3);
        this->f0x40_32 = a2;
        this->f0x10_64 = sub_140e4f330(a4->f0x9c_32, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    } else {
        ((struct class_1466e56b8 *)(this))->sub_1410a9f00(a3);
        this->f0x40_32 = a2;
    }
    return this;
}

void class_1466e56b8::sub_1410a9f00(uint32_t a2)
{
    struct s_1410a9f00_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v20, v23, v24;
    void *v7, *v11, *v14, *v18;
    uint128_t v8, v12;
    uint64_t v21, v22;
    uint8_t local_40[17];

    this->f0x244_32 = a2;
    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1475a1620));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 1040;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 6)) != a2) goto continue_1410aa00e;
                if ((v16 | (v10 << 4)) == -1) {
                    return;
                }
                sub_1410aa060(v1, ((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)this)) + 580);
                v17 = *(uint32_u *)&local_40[12];
                if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
                    v18 = *(ptr_u *)local_40;
                    v19 = v17 & 0xf;
                    v21 = v17 >> 4;
                    v20 = this->f0x244_32;
                    v22 = (v19 << 6) + (v21 * 1040 + (uint64_t)v18);
                    *(uint32_u *)(v22 + 16) = v20;
                    ((struct s_1423fcf70_0 * (*)(FD_ANYARGS))sub_1423fcf70)(v22 + 24, (uint8_t)v20);
                    v23 = v19;
                } else {
                    v21 = v17 >> 4;
                    v23 = v17 & 0xf;
                    v18 = *(ptr_u *)local_40;
                }
                this->f0x50_64 = (v23 << 6) + (v21 * 1040 + (uint64_t)v18) + 24;
                return;
            continue_1410aa00e:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1410aa060(struct s_1410aa060_0 *a1, struct s_1410aa060_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 1040;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 6)) != v2) goto continue_1410aa151;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 1040 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1410aa151:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b16;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (void *)a1->f0x8_64;
            v26 = (v9 << 4) | v25;
            v28 = a1->f0x0_32 << 4;
            if (__builtin_expect(!!(v26 != v28), 0)) {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            } else {
                v29 = v26;
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b16:
        sub_1423fd060(a1, v24 << 1);
    }
    return;
}

uint64_t sub_1410aa230(struct s_1410aa230_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_98[95];

    v1 = a5;
    v2 = a6;
    *(v256_u *)&local_98[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_98[92] = 0;
    *(uint8_t *)&local_98[94] = 0;
    sub_144fd5630(((struct s_140128cb0_0 *)(local_98)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 1, 1, 1);
    return sub_142dc45a0(a1, a2, ((struct s_140128cb0_0 *)(local_98)), a3, a4, v1, v2);
}
