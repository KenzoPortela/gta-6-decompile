#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d668a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9590.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88830.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433402e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_140d668a0(struct s_140d668d0_0 *a1)
{
    sub_140d668d0(a1);
    sub_140d66a10();
    sub_140d66c10(a1);
    sub_140d66900(a1); return;
}

void sub_140d668d0(struct s_140d668d0_0 *a1)
{
    struct s_140d668d0_32 *v1, *v2;

    v1 = (struct s_140d668d0_32 *)a1->f0x80_64;
    while (v1 != NULL) {
        v2 = (struct s_140d668d0_32 *)v1->f0x8_64;
        sub_143340110(a1, v1->f0x0_64);
        v1 = v2;
    }
    return;
}

void sub_140d66900(struct s_140d66900_0 *a1)
{
    struct s_140d66900_1 *v1, *v7, *v8, *v9;
    struct s_140d66900_32 *v2;
    uint32_t v3, v5, v6;
    struct s_140d66900_33 *v4;

    v1 = (struct s_140d66900_1 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_140d66900_32 *)v1->f0x0_64;
        v1 = (struct s_140d66900_1 *)v1->f0x8_64;
        if (v2->f0x120_64 != 0) {
            v3 = v2->f0xe4_32;
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14abbe2e8;
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v5 & v4->f0x30_32) == 0) {
                    v6 = v5 & 0x7fe0000;
                    if (v6 == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                        sub_143340050(v2, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
                        goto L_b10;
                    }
                }
            }
            if ((uint8_t)sub_1403e33e0(v2->f0x114_32) != 0) {
                sub_143340020(v2);
            }
        }
    L_b10:
        if ((uint8_t)sub_1433402e0(v2->f0x10c_32, v2->f0x118_8) == 0) continue;
        if ((uint8_t)sub_143340310(v2) == 0) continue;
        v7 = (struct s_140d66900_1 *)a1->f0x78_64;
        if (v7 == NULL) continue;
        if (v7->f0x0_64 == (uint64_t)v2) {
            v8 = v7;
            v9 = NULL;
        } else {
            v9 = v7;
            for (;;) {
                v8 = (struct s_140d66900_1 *)v9->f0x8_64;
                if (v8 == NULL) goto continue_b19;
                if (v8->f0x0_64 == (uint64_t)v2) break;
                v9 = v8;
            }
        }
        *(uint64_u *)(v7 == v8 ? (uint64_t)&a1->f0x78_64 : (uint64_t)&v9->f0x8_64) = v8->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
    continue_b19:;
    } while (v1 != NULL);
    return;
}

void sub_140d66a10(void)
{
    struct s_140d66a10_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v12, v13, v15, v19, v20, v26, v27;
    void *v8, *v14, *v16;
    struct s_140d66a10_33 *v9;
    uint16_t v11;
    uint64_t v17, v18, v21;
    struct s_140d66a10_35 *v22;
    struct s_140d66a10_34 *v23;
    uint8_t v24;
    struct s_140d66a10_36 *v25;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_14aad4560;
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_32;
    v4 = v2 - 20;
    if (v3 <= v4) {
        return;
    }
    v5 = v2 - 10;
    v6 = v3 - v4;
    v7 = v3 < v5 ? 0 : v3 - v5;
    v8 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v3 << 3);
    v9 = *(ptr_u *)&g_14aad4560;
    *(uint64_u *)&local_6c[4] = (int32_t)v3;
    v10 = v9->f0xc_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = v9->f0x30_32;
        local_70 = v3 - 1;
        v13 = v10 - 1;
        v11 = 0;
        do {
            v14 = (void *)v9->f0x0_64;
            v15 = v13 & 0x1ffff;
            if (((v14 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v12) != 0)) != 0) goto continue_b9;
            v16 = v14 + v15 * v9->f0x8_32;
            if (sub_145310cd0(*(uint64_u *)(v16 + 8)) == 0 || (*(uint8_t *)(v16 + 43) & 0x40) != 0 || *(uint64_u *)(v16 + 32) != 0) goto continue_b9;
            v17 = v11;
            if (local_70 > v11) {
                *(ptr_u *)(v8 + (v17 << 3)) = v16;
                v11 = v17 + 1;
            }
        continue_b9:
            v13 = v13 - 1;
        } while (v13 != -1);
    }
    v18 = v11;
    sub_1433415f0(v8, v8 + (v18 << 3), v18);
    v19 = v11;
    v20 = v6 < v19 ? v6 : v19;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v8 + (v21 << 3));
            if (v22 == NULL) goto continue_b17;
            if (v21 >= v7) {
                v22->f0x18c_32 = (uint32_t)sub_1403c9590(v22->f0x28_64, v22->f0x188_32) + 1000;
            } else {
                v23 = (struct s_140d66a10_34 *)sub_145310cd0(v22->f0x8_64);
                if (v23 != NULL) {
                    v24 = v23->f0x30_8;
                    v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
                    v26 = (uint32_t)(((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    *(ptr_u *)local_60 = local_6c;
                    *(ptr_u *)&local_60[8] = (void *)sub_143341c00;
                    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    *(uint32_u *)local_6c = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((v27 << 5) & 0xffc00000);
                    sub_1402e5b80(4, local_60);
                }
            }
        continue_b17:
            v21 = v21 + 1;
        } while (v20 != v21);
    }
    if (((v8 == NULL) | (*(uint16_u *)&local_6c[4] == 0)) == 0) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_140d66c10(struct s_140d66c10_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v13;
    float v7, v23, v24, v25, v26, v27;
    uint8_t v11, v12;
    int32_t v14;
    struct s_140d66c10_32 *v15, *v17;
    uint64_t v16;
    struct s_140d66c10_33 *v18, *v19;
    uint32_t v20, v22;
    struct s_140d66c10_34 *v21;
    uint64_t local_a0;
    uint128_t local_98;
    uint32_t local_88;
    uint8_t local_78[8];
    uint128_t local_68;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, &local_98);
    v2 = (void *)a1 + 144;
    v3 = *(uint128_t *)v2;
    v4 = local_98;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v7 != 0.0f), 1)) {
        v8 = v_fsub32x4(v4, v3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= 400.0f;
    } else {
        v11 = 1;
    }
    if (a1->f0x70_32 != 0) {
        v12 = ror32(*(uint32_u *)&g_14abbef44 * 0xcccccccd, 1) < 0x1999999a;
    } else {
        v12 = 0;
    }
    if (__builtin_expect(!!((v11 | v12) != 1), 1)) {
        return;
    }
    v13 = (uint64_t)v4;
    local_a0 = 0;
    local_98 = v_fadd32x4(v_shuffle64x2(v13, v13, 0, 0), u128(0xc396000043960000, 0x43960000c3960000));
    if (v11 != 0) {
        sub_140d66ea0(a1->f0x18_64, &local_98, &local_a0);
        *(uint128_t *)v2 = v4;
    }
    if (v12 != 0) {
        v15 = (struct s_140d66c10_32 *)local_a0;
        v14 = a1->f0x70_32;
        if (v14 >= 1) {
            v16 = 0;
            v17 = v15;
            do {
                v18 = *(ptr_u *)((void *)a1 + (v16 << 3) + 32);
                if (v18->f0x28_64 != 0) {
                    v17 = (struct s_140d66c10_32 *)sub_144f97130(16);
                    v17->f0x0_64 = (uint64_t)v18;
                    v17->f0x8_64 = (uint64_t)v15;
                    v15 = v17;
                }
                v16 = v16 + 1;
            } while ((uint64_t)v14 != v16);
            local_a0 = (uint64_t)v17;
        }
    } else {
        v15 = (struct s_140d66c10_32 *)local_a0;
    }
    if (v15 == NULL) {
        sub_140093f70(&local_a0);
        return;
    }
    for (;;) {
        v19 = (struct s_140d66c10_33 *)v15->f0x0_64;
        v20 = v19->f0xe4_32;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)&g_14abbe2e8;
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
            if ((~v22 & v21->f0x30_32) == 0) {
                if (__builtin_expect(!!((v22 & 0x7fe0000) == (v20 & 0xfffe0000)), 0)) {
                    if (v21->f0x0_64 != 0) goto L_b28;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1403e33e0(v19->f0x114_32) == 0 && (v19->f0xfb_8 & 0x50) == 0), 0)) {
            sub_143340f70(v19, local_78, 0);
            v23 = *(float_u *)&local_78[4];
            sub_143340f70(v19, &local_88, 0);
            v24 = v23 - as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            v25 = as_f32(local_88) - as_f32((uint32_t)v4);
            v26 = f32_fma(v25, v25, v24 * v24);
            v27 = as_f32((uint32_t)sub_1433415e0(v19->f0xe8_64));
            if (v27 * v27 > v26) {
                sub_143340570(v19);
            }
        }
    L_b28:
        v15 = (struct s_140d66c10_32 *)v15->f0x8_64;
        if (v15 == NULL) break;
    }
    sub_140093f70(&local_a0);
    return;
}

void sub_140d66ea0(struct s_140d66ea0_0 *a1, struct s_14525f1f0_1 *a2, void *a3)
{
    struct s_140d66ea0_32 *v1;
    struct s_140d66ea0_33 *v2, *v4;
    uint64_t v3, v7, v8, v11, v12, v15, v16;
    int16_t v5, v9, v13, v17;
    struct s_140d66ea0_34 *v6;
    struct s_140d66ea0_35 *v10;
    struct s_140d66ea0_36 *v14;
    struct s_140d66ea0_37 *v18;
    void *v19;
    struct s_140d66ea0_0 *v20;

    for (;;) {
        v1 = (struct s_140d66ea0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = *(ptr_u *)a3;
            for (;;) {
                v3 = v1->f0x0_64;
                v4 = (struct s_140d66ea0_33 *)sub_144f97130(16);
                v4->f0x0_64 = v3;
                v4->f0x8_64 = (uint64_t)v2;
                *(ptr_u *)a3 = v4;
                v1 = (struct s_140d66ea0_32 *)v1->f0x8_64;
                if (v1 == NULL) break;
                v2 = v4;
            }
        }
        v5 = a1->f0x18_16;
        if (v5 != 0xffff) {
            v6 = *(ptr_u *)&g_149f148f0;
            v7 = v6->f0x0_64;
            if (((v7 == 0) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2)) & v6->f0x30_32) != 0)) == 0) {
                v8 = v5 * v6->f0x8_32;
                if ((uint8_t)sub_14525f1f0(a1, a2, 0) != 0) {
                    sub_140d66ea0(v7 + v8, a2, a3);
                }
            }
        }
        v9 = a1->f0x1a_16;
        if (v9 != 0xffff) {
            v10 = *(ptr_u *)&g_149f148f0;
            v11 = v10->f0x0_64;
            if (((v11 == 0) | ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2)) & v10->f0x30_32) != 0)) == 0) {
                v12 = v9 * v10->f0x8_32;
                if ((uint8_t)sub_14525f1f0(a1, a2, 1) != 0) {
                    sub_140d66ea0(v11 + v12, a2, a3);
                }
            }
        }
        v13 = a1->f0x1c_16;
        if (v13 != 0xffff) {
            v14 = *(ptr_u *)&g_149f148f0;
            v15 = v14->f0x0_64;
            if (((v15 == 0) | ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) != 0)) == 0) {
                v16 = v13 * v14->f0x8_32;
                if ((uint8_t)sub_14525f1f0(a1, a2, 2) != 0) {
                    sub_140d66ea0(v15 + v16, a2, a3);
                }
            }
        }
        v17 = a1->f0x1e_16;
        if (v17 == 0xffff) break;
        v18 = *(ptr_u *)&g_149f148f0;
        v19 = (void *)v18->f0x0_64;
        if (((v19 == NULL) | ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2)) & v18->f0x30_32) != 0)) != 0) break;
        v20 = v19 + v17 * v18->f0x8_32;
        if ((uint8_t)sub_14525f1f0(a1, a2, 3) == 0) break;
        a1 = v20;
    }
    return;
}
