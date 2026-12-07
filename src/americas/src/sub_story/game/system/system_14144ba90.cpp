#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14144ba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/frontend/frontend_141426910.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

uint64_t class_146509f00::vf16()
{
    int32_t v1, v3, v4, v5, v10, v14;
    void *v2, *v11, *v12, *v16, *v21;
    uint64_t v6, v7, v8, v9, v13, v15, v17, v19;
    struct s_14144ba90_33 *v18;
    struct s_141426910_0 *v20;
    uint8_t local_124[4];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[21];
    uint8_t local_f0[32];
    uint8_t local_c8[21];
    uint8_t local_b0[92];

    this->f0x44_32 = 0;
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 3088;
    v7 = (uint64_t)(v4 >> 4) * 3088;
    local_120 = v6;
    v8 = v7 + (v4 & 0xf) * 192;
    if (v8 == v6) {
        return v7;
    }
    local_120 = local_120 + 16;
    local_110 = (uint64_t)this + 64;
    v9 = v8 + 16;
    do {
        v10 = this->f0x44_32;
        v11 = ((char *)(v2)) + v9;
        local_118 = (uint64_t)v11;
        if (v10 != 0) {
            v12 = ((char *)(v11)) + 16;
            v13 = 0;
            v14 = (v9 & 0xffffffffffffff00) | 1;
            do {
                *(uint32_u *)local_124 = v14;
                v15 = v13 << 7;
                for (;;) {
                    v16 = (void *)(this->f0x48_64 + v15);
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this, v12, v16)   == 0) goto continue_b11;
                    if ((uint8_t)sub_14144bed0(v12, ((struct s_1401013c0_1 *)(v16))) != 0) break;
                continue_b11:
                    v17 = this->f0x44_32;
                    v13 = v13 + 1;
                    if (v13 >= v17) {
                        if ((*(uint8_t *)local_124 & 1) == 0) goto L_b17;
                        goto L_b16;
                    }
                    v15 = v15 + 128;
                }
                sub_14144c110(((struct s_140069d60_32 *)(v12)), ((struct s_14144c110_1 *)(v16)));
                *(uint32_u *)(local_118 + 20) = v13;
                v13 = v13 + 1;
                v14 = 0;
            } while (v13 < this->f0x44_32);
            goto L_b17;
        }
        v17 = 0;
    L_b16:
        sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
        v18 = (struct s_14144ba90_33 *)local_118;
        *(v256_u *)&local_b0[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b0[60] = v256(0, 0, 0, 0);
        sub_145072400(((struct s_1400ff690_0 *)(local_108)), ((struct s_1404e9720_34 *)(((char *)((void *)v18)) + 112)));
        v19 = *(uint64_u *)&local_108[13];
        *(uint128_t *)local_c8 = *(uint128_t *)local_108;
        *(uint64_u *)&local_c8[13] = v19;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_b0)), ((struct s_1400028d0_0 *)(local_f0)));
        v20 = (struct s_141426910_0 *)local_110;
        *(uint64_u *)&local_b0[24] = *(uint64_u *)&local_f0[24];
        *(uint128_t *)&local_b0[40] = *(uint128_t *)(((char *)((void *)v18)) + 80);
        v21 = ((char *)((void *)v18)) + 32;
        *(uint128_t *)&local_b0[56] = *(uint128_t *)v21;
        *(uint128_t *)&local_b0[72] = *(uint128_t *)v21;
        *(uint32_u *)&local_b0[88] = 0x3dcccccd;
        v18->f0x14_32 = v17;
        sub_141426910(v20, ((struct s_1404e9720_34 *)(local_c8)));
    L_b17:
        if (v4 == v3) {
            v7 = v3;
            goto continue_b22;
        }
        v7 = v4 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v3) {
                if ((uint32_t)v7 == v3) {
                    v7 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 3088 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b22:
        v9 = (uint64_t)((uint32_t)v7 >> 4) * 3088 + ((uint32_t)v7 & 0xf) * 192 + 16;
        v4 = v7;
    } while (v9 != local_120);
    return v7;
}

int32_t class_14650a3d0__vf17(uint64_t a1, struct s_14144bd10_1 *a2, struct s_14144bd10_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v6, v7, v10, v13, v14;
    uint64_t v2, v3, v8, v9, v11, v15, v17;
    float v4, v16;
    struct s_14144bd10_32 *v5;
    struct s_14144bd10_33 *v12;
    uint128_t v18, v19, v20;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x28_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 1.1f;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 1.1f;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = 1.1f;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 1.1f;
                } else {
                    v8 = v5->f0x0_64;
                    if (v8 == 0) {
                        v4 = 1.1f;
                    } else {
                        v9 = v8 + (uint32_t)v3 * v5->f0x8_32;
                        v10 = a2->f0x88_32;
                        v11 = (uint64_t)v10 & 0x1ffff;
                        if (v11 != 0x1ffff) {
                            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                            if (v12 != NULL) {
                                v13 = v12->f0x30_32;
                                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                                v15 = (((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
                                goto L_b8;
                            }
                        }
                        v15 = 0;
                    L_b8:
                        v2 = v9 == v15;
                        v4 = *(float_u *)(g_146173800 + (v2 << 2));
                    }
                }
            }
        }
    }
    v16 = v4 + a3->f0x70_f32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(a3)), &local_58);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 96)), &local_68);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v17 = 0;
    } else {
        v18 = v_fsub32x4(local_58, local_68);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v16 * v16)) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            local_48 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), *(uint128_u *)(((char *)((void *)a3)) + 80)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v17 = sub_14144c030(&local_48, &local_38);
        } else {
            v17 = 0;
        }
    }
    return v17;
}

int8_t sub_14144bed0(void *a1, struct s_144fa06b0_0 *a2)
{
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)(a1)) + 64);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(a1)) + 96)), local_38);
    return sub_14144bf10(local_38, &local_28, a2);
}

int8_t sub_14144bf10(void *a1, void *a2, struct s_144fa06b0_0 *a3)
{
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    sub_144fa06a0(a3, local_48);
    local_58 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)a1;
    return sub_14144bf70(&local_68, &local_58, local_48, &local_38);
}

int8_t sub_14144bf70(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    local_18 = v3;
    local_38 = v2;
    local_48 = v1;
    return sub_14144bfc0(&local_18, &local_28, &local_38, &local_48);
}

int8_t sub_14144bfc0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a4;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 0)) {
        return 0;
    }
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return !(as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.15f);
}

int8_t sub_14144c030(void *a1, void *a2)
{
    uint128_t v1, v3;
    uint64_t v2, v4;
    uint8_t v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    local_48 = v1;
    v2 = sub_14144c0c0(((struct s_140008a30_3 *)(&local_48)));
    v3 = *(uint128_t *)a2;
    local_58 = v3;
    v4 = sub_14144c0c0(((struct s_140008a30_3 *)(&local_58)));
    if (__builtin_expect(!!((uint32_t)v2 != (uint32_t)v4), 0)) {
        v5 = 0.2f >= as_f32((uint32_t)(insert128(v1, as_u32(as_f32((uint32_t)v1) - (as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) + as_f32((uint32_t)v3)) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        v5 = 1;
    }
    return v5;
}

int32_t sub_14144c0c0(struct s_14144c0c0_0 *a1)
{
    float v1, v2, v4;
    bool v3;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v3 || v2 != 0.0f), 1)) {
        v4 = v2 - v1;
        return !(v4 >= *(float_u *)&g_148fe3c34) ? (uint32_t)!(*(float_u *)&g_148fe3c30 >= v4) : 2;
    }
    return 2;
}

void sub_14144c110(struct s_14144c110_0 *a1, struct s_14144c110_1 *a2)
{
    uint32_t v1, v5, v6, v7, v14, v15, v17, v18;
    uint64_t v2, v3, v9, v11, v13, v35;
    struct s_14144c110_32 *v4;
    void *v8, *v26, *v28, *v29, *v32;
    struct s_14096b6e0_1 *v10;
    struct s_14144c110_33 *v12;
    struct s_14144c110_34 *v16;
    float v19, v33;
    uint128_t v20, v21, v22, v23, v24, v25, v27, v30, v31, v34;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x88_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = a2->f0x28_32;
    v8 = ((char *)((void *)a1)) + 96;
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)v11));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v9 << 2));
            v13 = (((v7 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v9 + v12->f0x0_64 : 0;
        }
        if (v3 != v13) {
            v10 = NULL;
        } else if ((uint32_t)v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
            if (v16 == NULL) {
                v10 = NULL;
            } else {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v9 << 2));
                v10 = (struct s_14096b6e0_1 *)((((v7 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v9 + v16->f0x0_64 : 0);
            }
        }
    }
    v19 = a2->f0x70_f32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v8)), &local_68);
    sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_78);
    v20 = local_78;
    v21 = v_fsub32x4(local_68, v20);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v24) > v19 * v19)) {
        return;
    }
    v25 = rsqrtps(v24);
    v26 = ((char *)((void *)a1)) + 16;
    v27 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v26)) & 3) == 0) {
        v28 = ((char *)((void *)a2)) + 80;
        *(uint128_t *)v28 = 0;
        *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)v28;
    } else {
        v29 = ((char *)((void *)a2)) + 96;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v29)) & 3) != 0) {
            v30 = *(uint128_u *)(((char *)((void *)a2)) + 64);
            v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 2, 3), v27);
            if (as_f32((uint32_t)v31) > as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3))) {
                *(uint128_t *)v29 = *(uint128_t *)v26;
            } else {
                *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)v26;
            }
        }
    }
    v32 = ((char *)((void *)a2)) + 24;
    v33 = (f32_sqrt(as_f32((uint32_t)v24)) - v19) * 0.5f;
    v34 = v_fmuladd32x4(v27, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v20);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        local_c8 = v34;
        sub_145430d40(((struct s_1400ff690_0 *)(local_b8)), v10, &local_c8, 0);
        *(uint128_t *)a2 = *(uint128_t *)local_b8;
        v35 = *(uint64_u *)&local_b8[13];
    } else {
        local_d8 = v34;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_b8)), &local_d8);
        *(uint128_t *)a2 = *(uint128_t *)local_b8;
        v35 = *(uint64_u *)&local_b8[13];
    }
    a2->f0xd_64 = v35;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v32)), ((struct s_1400028d0_0 *)(local_a0)));
    a2->f0x30_64 = *(uint64_u *)&local_a0[24];
    a2->f0x70_f32 = v33 + a2->f0x70_f32;
    return;
}
