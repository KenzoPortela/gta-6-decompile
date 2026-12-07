#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd6b90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/task/ai_1435077f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/script/script_14573ee70.h"
#include "americas/src/sub_story/game/script/script_14573eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

void sub_1411595e0(struct s_1411595e0_0 *a1, struct s_1411595e0_1 *a2)
{
    uint64_t v1, v2, v3, v7, v8, v9, v11, v14, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v4, *v5, *v12, *v22;
    struct s_141159920_0 *v6;
    uint32_t v10, v13, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_108[40];
    uint8_t local_e0[24];
    uint8_t local_c8[24];
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[24];

    *(uint32_u *)local_e0 = 0;
    *(uint128_u *)&local_e0[8] = 0;
    *(uint32_u *)local_c8 = 0;
    *(uint128_u *)&local_c8[8] = 0;
    *(uint32_u *)local_b0 = 0;
    *(uint128_u *)&local_b0[8] = 0;
    *(uint32_u *)local_98 = 0;
    *(uint128_u *)&local_98[8] = 0;
    *(uint32_u *)local_80 = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint32_u *)local_68 = 0;
    *(uint128_u *)&local_68[8] = 0;
    *(uint32_u *)local_50 = 0;
    *(uint128_u *)&local_50[8] = 0;
    if (__builtin_expect(!!(a1->f0x8_16 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x0_64 + v1;
            v4 = (void *)(v3 + 8);
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b18;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_b18;
            if ((uint8_t)sub_141159920(v6) == 0) goto continue_b18;
            v7 = (uint64_t)local_108 + (int64_t)*(int32_u *)(*(uint64_u *)*(uint64_u *)v4 + 196) * 24;
            v8 = v7 + 48;
            v9 = v7 + 52;
            v10 = *(uint32_u *)v9;
            if (v10 != *(uint32_u *)v8) {
                v11 = v10;
            } else {
                sub_145791040(v8, (v10 > 1 ? v10 >> 1 : 1) + v10);
                v11 = *(uint32_u *)v9;
            }
            v12 = *(ptr_u *)(v7 + 56);
            *(uint32_u *)v9 = v11 + 1;
            *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v3;
        continue_b18:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x8_16);
        v13 = *(uint32_u *)&local_e0[12];
        if (v13 != 0) {
            v14 = (uint64_t)local_e0;
            v15 = v13;
            goto L_b38;
        }
        v16 = *(uint32_u *)&local_c8[12];
        if (v16 != 0) {
            v14 = (uint64_t)local_c8;
            v15 = v16;
            goto L_b38;
        }
    }
    v17 = *(uint32_u *)&local_b0[12];
    if (v17 != 0) {
        v14 = (uint64_t)local_b0;
        v15 = v17;
    } else {
        v18 = *(uint32_u *)&local_98[12];
        if (v18 != 0) {
            v14 = (uint64_t)local_98;
            v15 = v18;
        } else {
            v19 = *(uint32_u *)&local_80[12];
            if (v19 != 0) {
                v14 = (uint64_t)local_80;
                v15 = v19;
            } else {
                v20 = *(uint32_u *)&local_68[12];
                if (v20 != 0) {
                    v14 = (uint64_t)local_68;
                    v15 = v20;
                } else {
                    v21 = *(uint32_u *)&local_50[12];
                    if (v21 == 0) goto L_b6;
                    v14 = (uint64_t)local_50;
                    v15 = v21;
                }
            }
        }
    }
L_b38:
    if (v14 + 8 != (uint64_t)a2) {
        a2->f0x4_32 = 0;
        v22 = *(ptr_u *)(v14 + 16);
        v23 = (uint64_t)v15 << 3;
        sub_145892090(a2, v15);
        memcpy(a2->f0x8_64, v22, v23);
        a2->f0x4_32 = v15;
    }
L_b6:
    *(uint32_u *)&local_50[12] = 0;
    v24 = *(uint64_u *)&local_50[16];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = 0;
    *(uint32_u *)&local_68[12] = 0;
    v25 = *(uint64_u *)&local_68[16];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_80[12] = 0;
    v26 = *(uint64_u *)&local_80[16];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_98[12] = 0;
    v27 = *(uint64_u *)&local_98[16];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_b0[12] = 0;
    v28 = *(uint64_u *)&local_b0[16];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    v29 = *(uint64_u *)&local_c8[16];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_e0[12] = 0;
    v30 = *(uint64_u *)&local_e0[16];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    return;
}

int8_t sub_141159920(struct s_141159920_0 *a1)
{
    a1->f0xd7_8 = (uint8_t)sub_141159c20(a1);
    a1->f0xde_8 = (uint8_t)sub_1411599f0(a1);
    return sub_141159950(a1);
}

int8_t sub_141159950(struct s_141159950_0 *a1)
{
    struct s_141159950_32 *v1;
    uint8_t v2;
    struct s_141159950_33 *v3;

    v1 = (struct s_141159950_32 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1->f0x6c_8 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_141159950_33 *)a1->f0xb8_64;
        if ((uint8_t)sub_1411599c0(v3->f0x9c_32) == 0 && a1->f0xd7_8 == 0) {
            if ((uint8_t)sub_14573ee70(v1, a1->f0xde_8) != 0) {
                return sub_14573eee0(v1->f0x64_8, v3);
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_1411599c0(uint32_t a1)
{
    struct s_1411599c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1411599c0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x898_64 != 0) & (v1->f0x10_8 >> 5);
    }
    return v2;
}

int8_t sub_1411599f0(struct s_1411599f0_0 *a1)
{
    struct s_1411599f0_33 *v1;
    struct s_1411599f0_34 *v2;
    uint64_t v3;
    struct s_1411599f0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    uint8_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1411599f0_33 *)sub_144da6540(*(uint32_u *)(a1->f0xb8_64 + 156));
    if (v1 == NULL) {
        sub_144fa06a0((void *)a1 + 16, &local_98);
    } else {
        v2 = (struct s_1411599f0_34 *)v1->f0x10c0_64;
        if (v2 == NULL) {
            sub_144fa06a0((void *)a1 + 16, &local_98);
        } else {
            v3 = v2->f0x10_64;
            if (v3 == 0) {
                sub_144fa06a0((void *)a1 + 16, &local_98);
            } else {
                sub_141159b80(sub_1403744e0(v3), &local_98);
            }
        }
    }
    v4 = (struct s_1411599f0_32 *)a1->f0xb8_64;
    local_88 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_88, &local_68);
    v5 = v_fsub32x4(local_98, local_68);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))), 0)) {
        v10 = 1;
    } else {
        sub_1451fccf0(&local_78);
        v11 = local_78;
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v15 = ((uint64_t (*)(FD_ANYARGS))sub_141159b60)(a1->f0xd8_8);
        v16 = v_fmul32x4(v_fmul32x4(rsqrtps(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_fmul32x4(v11, v5)), rsqrtps(v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
        v10 = !(as_f32((uint32_t)v15) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
    }
    return v10;
}

void sub_141159b60(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        return;
    }
    return;
}

uint64_t sub_141159b80(struct s_141159b80_0 *a1, struct s_1435077f0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141159b80_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if (__builtin_expect(!!(a1->f0xb0_8 == 3), 0)) {
            return sub_1435077f0(a1, a2);
        }
        v2 = (uint32_t)v2 * v3->f0x8_32;
        local_18 = *(uint128_t *)(v6 + v2 + 112);
        sub_144dc3790(&local_18, a2);
        return v2;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
    return v2;
}

int8_t sub_141159c20(struct s_141159c20_0 *a1)
{
    struct s_1450a1410_0 *v1;
    void *v2;
    uint128_t v3, v6, v8;
    uint64_t v4, v7, v9;
    uint8_t v5;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_1450a1410_0 *)sub_141159e20(a1->f0xb8_64);
    v2 = (void *)a1 + 16;
    sub_144fa06a0(v2, &local_d8);
    if (__builtin_expect(!!(a1->f0xd6_8 == 0 && a1->f0xd8_8 == 0), 0)) {
        if (*(uint8_t *)(a1->f0xb0_64 + 106) == 1) {
            v3 = v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            if (v1 != NULL && ((uint8_t)movemask32x4(v3) & 7) != 7) {
                if ((uint8_t)sub_1454198d0(v1) == 0) {
                    if ((uint8_t)sub_1424cbbf0((void *)v1 + 7536, &local_d8) == 0) {
                        local_48 = local_d8;
                        local_a8 = *(uint128_t *)(a1->f0xb8_64 + 112);
                        sub_144dc3790(&local_a8, local_58);
                        v4 = VCALL(a1, 5)(a1, local_58, &local_48, 4.0f);
                        if ((uint8_t)v4 != 0) {
                            v5 = __clobbered_rcx;
                            return (uint8_t)(((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v5)) & 1;
                        }
                        ((void (*)(FD_ANYARGS))sub_141159e90)(a1,   &v6);
                        local_68 = local_d8;
                        local_b8 = *(uint128_t *)(a1->f0xb8_64 + 112);
                        sub_144dc3790(&local_b8, local_78);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, local_78, &local_68, v6)   == 0) {
                            v5 = 0;
                        } else {
                            v7 = sub_140dd6b90((void *)v1 + 8144);
                            v5 = 1;
                            if ((uint8_t)v7 != 0) {
                                a1->f0xd6_8 = 1;
                            }
                        }
                        return (uint8_t)(((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v5)) & 1;
                    }
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_141159e90)(a1,   &v8);
    sub_144fa06a0(v2, local_88);
    local_c8 = *(uint128_t *)(a1->f0xb8_64 + 112);
    sub_144dc3790(&local_c8, local_98);
    v9 = VCALL(a1, 5)(a1, local_98, local_88, v8);
    return (uint8_t)v9 & 1;
}

uint64_t sub_141159e20(struct s_141159e50_0 *a1)
{
    struct s_141159e20_32 *v1;

    v1 = (struct s_141159e20_32 *)sub_141159e50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f7c0(v1->f0x9c_32);
}

void *sub_141159e50(struct s_141159e50_0 *a1)
{
    struct s_141159e50_32 *v1;
    uint64_t v2;

    v1 = (struct s_141159e50_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8e8_64;
        if (((v1->f0x11_8 >> 3) & (v2 != 0)) != 0) {
            a1 = (struct s_141159e50_0 *)v2;
        }
    }
    return (void *)a1;
}

void sub_141159e90(struct s_141159e90_0 *a1)
{
    float v1;

    if (__builtin_expect(!!(a1->f0xd8_8 == 1), 0)) {
        v1 = as_f32((uint32_t)sub_14541e760(*(uint32_u *)(a1->f0xb0_64 + 48), 0.101f, 3.0f, 0.2f, 0x3fd9999a, 0));
        if (v1 >= 0.2f) {
            VCALL(a1, 6)(a1, 0.2f, 2.0f, 0.2f, v1);
        }
    }
    return;
}
