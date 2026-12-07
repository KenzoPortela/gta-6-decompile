#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_140d7b100(struct s_140d7b100_0 *a1)
{
    sub_140d7b120((void *)a1 + 4160, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

uint64_t sub_140d7b120(struct s_140d7b120_0 *a1, struct s_140d7b120_1 *a2)
{
    uint32_t v1, v11, v14, v15, v26, v29, v30, v34, v35;
    struct s_140d7b6f0_0 *v2, *v32;
    uint128_t v3, v4, v17, v20, v22;
    float v5, v6, v7, v19, v23, v24, v25;
    struct s_145454950_0 *v8;
    void *v9, *v10, *v16, *v36;
    uint64_t v12, v21, v27, v31;
    struct s_140d7b120_32 *v13;
    struct s_140d7b6f0_0 *v18;
    struct s_140d7b120_33 *v28;
    struct s_140d7b120_34 *v33;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140d7b590)(a1, a2);
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) == 0), 1)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140d7b590)(a1, a2);
    }
    if ((uint8_t)sub_140d7b640(v1) == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140d7b590)(a1, a2);
    }
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_e8);
    a1->f0x10_32 = a1->f0x14_32;
    v2 = (struct s_140d7b6f0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_140d7b6f0(v2, a2) != 0) {
            local_98 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_98, &local_78);
            v3 = v_fsub32x4(local_e8, local_78);
            v4 = v_fmul32x4(v3, v3);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            a1->f0x14_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
            sub_140d7b950(a1, v2);
            if (a1->f0x8_64 != 0) {
                v7 = a1->f0x14_f32;
                if (v7 > 0.0f && a1->f0x10_f32 > v7) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
                }
            }
            return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
        }
    }
    v8 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        sub_140d7b590(a1, a2);
        if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
            v7 = a1->f0x14_f32;
            if (v7 > 0.0f && a1->f0x10_f32 > v7) {
                return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
            }
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
    }
    sub_145454950(v8, local_c0);
    v9 = *(ptr_u *)&local_c0[8];
    v10 = *(ptr_u *)&local_c0[16];
    if (v9 == v10) {
        sub_140d7b590(a1, a2);
        if (a1->f0x8_64 != 0) {
            v7 = a1->f0x14_f32;
            if (v7 > 0.0f && a1->f0x10_f32 > v7) {
                return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
            }
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
    }
    do {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b42;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) goto continue_b42;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b42;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_b42;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b42;
        *(ptr_u *)local_c0 = v9;
        v17 = local_e8;
        local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        v18 = v16 + (uint32_t)v12 * v13->f0x8_32;
        v19 = 0.0f;
        for (;;) {
            if ((uint8_t)sub_140d7b6f0(v18, a2) != 0) {
                if (*(uint8_t *)local_f0 != 0) {
                    a1->f0x14_32 = 0;
                    sub_140d7b590(a1, a2);
                    if (a1->f0x8_64 != 0) {
                        v7 = a1->f0x14_f32;
                        if (v7 > 0.0f && a1->f0x10_f32 > v7) {
                            return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
                        }
                    }
                    return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
                }
                local_a8 = *(uint128_t *)((void *)v18 + 112);
                sub_144dc3790(&local_a8, &local_d8);
                v20 = v_fsub32x4(v17, local_d8);
                *(uint64_u *)local_f0 = ((uint64_t)&local_d8 & 0xffffffffffffff00) | 1;
                v21 = local_f8;
                v22 = v_fmul32x4(v20, v20);
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32)));
                a1->f0x14_f32 = v25;
                if (__builtin_expect(!!(v21 != 0), 1)) {
                    if (v25 != 0.0f) {
                        if (__builtin_expect(!!(v19 > v25), 1)) {
                            local_f8 = (uint64_t)v18;
                            v19 = v25;
                        }
                    }
                } else {
                    local_f8 = (uint64_t)v18;
                    v19 = v25;
                }
            }
            v9 = v9 + 4;
            for (;;) {
                if (v9 != v10) {
                    v26 = *(uint32_u *)v9;
                    v27 = (uint64_t)v26 & 0x1ffff;
                    if (v27 != 0x1ffff) {
                        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                        if (__builtin_expect(!!(v28 != NULL), 1)) {
                            v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                            if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                                v30 = v28->f0x30_32;
                                if ((v29 & v30) != v30) {
                                    v31 = 0;
                                    goto continue_b22;
                                }
                                v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                                goto continue_b22;
                            }
                        }
                    }
                    v31 = 0;
                    goto continue_b22;
                }
            L_b28:
                v32 = (struct s_140d7b6f0_0 *)local_f8;
                if (v32 != NULL) {
                    sub_140d7b950(a1, v32);
                    if (a1->f0x8_64 != 0) {
                        v7 = a1->f0x14_f32;
                        if (v7 > 0.0f && a1->f0x10_f32 > v7) {
                            return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
                        }
                    }
                    return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
                }
                sub_140d7b590(a1, a2);
                if (a1->f0x8_64 != 0) {
                    v7 = a1->f0x14_f32;
                    if (v7 > 0.0f && a1->f0x10_f32 > v7) {
                        return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
                    }
                }
                return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
            continue_b22:
                if (v31 == 0) {
                    v9 = v9 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) goto L_b28;
            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
            if (v33 == NULL) goto L_b28;
            v34 = *(uint32_u *)(v33->f0x28_64 + (v27 << 2));
            if (((v34 >> 17) & 0x3ff) != v26 >> 22) goto L_b28;
            v35 = v33->f0x30_32;
            if ((v34 & v35) != v35) goto L_b28;
            v36 = (void *)v33->f0x0_64;
            if (v36 == NULL) goto L_b28;
            v18 = v36 + v33->f0x8_32 * (uint32_t)v27;
        }
    continue_b42:
        v9 = v9 + 4;
    } while (v9 != v10);
    sub_140d7b590(a1, a2);
    if (a1->f0x8_64 != 0) {
        v7 = a1->f0x14_f32;
        if (v7 > 0.0f && a1->f0x10_f32 > v7) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140d7b940)(a1);
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140d7b920)(a1);
}

void sub_140d7b590(struct s_140d7b590_0 *a1, struct s_140d7b590_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v6;
    uint64_t v3, v5;
    struct s_140d7b590_32 *v4;
    void *v7;
    uint8_t local_21;

    v1 = a1->f0x20_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_32 = v2;
        v3 = v2;
    } else {
        v3 = a1->f0x18_32;
    }
    a1->f0x20_8 = v1 & 0xfe;
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v3) < 501), 1)) {
        return;
    }
    if (a2 != NULL) {
        v4 = (struct s_140d7b590_32 *)a1->f0x8_64;
        if (v4 != NULL) {
            v5 = sub_144f3aef0(v4->f0x9c_32);
            if (v5 != 0) {
                v6 = *(uint32_u *)&g_14abbef40;
                v7 = (void *)(v5 + 1192);
                sub_1453aaed0(&local_21, a2->f0x9c_32);
                sub_140733e00(v7, 130, local_21, v6);
            }
        }
    }
    sub_1450bc1b0(a1, 0); return;
}

int8_t sub_140d7b640(uint32_t a1)
{
    struct s_140d7b640_32 *v1;
    int32_t v2;
    float v3, v6, v7;
    uint128_t v4, v5;

    v1 = (struct s_140d7b640_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144dc2170(v1->f0xf04_32) == 0) {
            v2 = v1->f0xf34_32;
            v3 = v1->f0xf08_f32;
            v4 = cosf(v2);
            v5 = sinf(v2);
            v6 = v3 * as_f32((uint32_t)v4);
            v7 = v3 * as_f32((uint32_t)v5 ^ 0x80000000);
            return !(1.0f > f32_sqrt(f32_fma(v7, v7, v6 * v6)));
        }
    }
    return 0;
}

int32_t sub_140d7b6f0(struct s_140d7b6f0_0 *a1, struct s_140d7b6f0_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint32_t v7;
    struct s_140d7b6f0_33 *v8;
    struct s_140d7b6f0_34 *v9;
    uint64_t v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = *(uint128_t *)((void *)a2 + 112);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v2 = *(uint128_t *)((void *)a1 + 112);
    local_88 = v2;
    sub_144dc3790(&local_88, &local_68);
    v3 = v_fsub32x4(local_68, local_58);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (!(20.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))))) {
        return 0;
    }
    v7 = a2->f0x9c_32;
    local_a8 = v1;
    local_98 = v2;
    if ((uint8_t)sub_140d7b840(&local_98, &local_a8, v7) != 0) {
        v8 = (struct s_140d7b6f0_33 *)sub_144da10f0(a1->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_140d7b6f0_34 *)sub_1452e3580(v8->f0x650_64);
            if (v9 != NULL) {
                v10 = sub_141457ba0(v9->f0x39c_32, v9->f0x3a0_64, a2);
                return v10;
            }
        }
    }
    return 0;
}

int8_t sub_140d7b840(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = *(uint128_t *)(sub_144e63d10(a3) + 1568);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v2), v_fmul32x4(v3, rsqrtps(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_140d7b920(struct s_140d7b920_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x20_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x20_8 = v1 & 0xfd;
    return;
}

void sub_140d7b940(struct s_140d7b940_0 *a1)
{
    a1->f0x20_8 = a1->f0x20_8 | 2;
    a1->f0x1c_32 = 0;
    return;
}

void sub_140d7b950(struct s_140d7b950_0 *a1, struct s_1450bc1b0_1 *a2)
{
    sub_1450bc1b0(a1, a2);
    a1->f0x20_8 = a1->f0x20_8 | 1;
    a1->f0x18_32 = 0;
    return;
}
