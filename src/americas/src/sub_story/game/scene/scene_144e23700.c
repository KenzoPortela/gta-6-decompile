#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/peds/peds_140ba36a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

void sub_144e23700(void)
{
    void *v1, *v5;
    struct s_144e23700_32 *v2;
    uint32_t v3, v6, v7, v8, v12, v15, v16, v17, v18, v19, v20;
    uint64_t v4, v9, v10, v11, v14;
    uint8_t v13;
    uint8_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)&g_14aa552d0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&g_14926e968 = 0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint16_u *)&g_149271d00 = 0;
    } else {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_68);
        v2 = *(ptr_u *)&g_149974c88;
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v2->f0x30_32;
            v4 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
                v7 = (uint32_t)v4 + 1;
                if (v3 == v7) {
                    v8 = 0;
                    goto L_b23;
                }
                v4 = v7;
            }
        }
        if ((uint32_t)v4 == v3) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                v9 = v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v4;
                local_98 = *(uint64_u *)(v9 + 16);
                if (__builtin_expect(!!((uint8_t)sub_144e591a0(&local_98) == 0), 1)) {
                    v10 = *(uint64_u *)(v9 + 8);
                    v11 = v10 & 0xfffffffffffffff0;
                    if (v11 != 0) {
                        v12 = *(uint32_u *)(v11 + 156);
                        if ((uint8_t)sub_144e238f0(v12) == 0) {
                            if (__builtin_expect(!!((uint8_t)sub_144e72540(v12) == 0), 1)) {
                                if ((uint8_t)sub_144e23920(v12) == 0) {
                                    local_88 = local_68;
                                    if ((uint8_t)sub_144e23970(&local_88, v10, &local_78, &local_9c) != 0) {
                                        if ((int32_t)v8 > 767) break;
                                        v13 = local_9c;
                                        v14 = (int32_t)v8;
                                        *(uint128_t *)(g_14926ea00 + (v14 << 4)) = local_78;
                                        *(uint8_t *)(g_149271a00 + v14) = v13;
                                        v8 = v8 + 1;
                                    }
                                }
                            }
                        }
                    }
                }
                v15 = v2->f0xc_32;
                v16 = v4 + 1;
                v17 = v15 > v16 ? v15 : v16;
                v18 = v17 - 1;
                for (;;) {
                    if (v18 == (uint32_t)v4) {
                        v4 = v17;
                        break;
                    }
                    v19 = (uint32_t)v4 + 1;
                    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                        v4 = v19;
                        break;
                    }
                    v4 = v19;
                }
                if ((uint32_t)v4 == v3) break;
            }
        }
    L_b23:
        v20 = (uint32_t)sub_14002c7f0(v8) + v8;
        *(uint16_u *)&g_149271d00 = (uint32_t)sub_144e23d60(v20) + v20;
    }
    return;
}

int32_t sub_144e238f0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    return (*(uint8_t *)(*(uint64_u *)&g_147c331c8 + v1) & 2) >> 1;
}

int8_t sub_144e23920(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e23940(a1) - 5 < 2;
    return v1;
}

int32_t sub_144e23940(uint32_t a1)
{
    return sub_144e23950(a1);
}

int32_t sub_144e23950(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    return *(uint8_t *)(*(uint64_u *)&g_147c331d8 + v1);
}

int32_t sub_144e23970(void *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint32_t v3, v18, v19;
    struct s_144e23970_32 *v4;
    struct s_144e23970_36 *v5;
    struct s_144e23970_37 *v6;
    struct s_144e23c50_0 *v7;
    uint64_t v8, v10;
    struct s_144e23970_33 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    struct s_144e23970_34 *v20;
    struct s_144f02e30_0 *v21;
    struct s_144e23970_35 *v22;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a2 & 0xfffffffffffffff0);
    if (v1 == NULL || ((*(uint32_u *)(v1 + 232) >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144e23970_32 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = (struct s_144e23970_36 *)v4->f0x898_64;
        if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
            v6 = (struct s_144e23970_37 *)v5->f0x20_64;
            if (v6 == NULL || (v6->f0x417_8 & 0x40) == 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_144e23c50_0 *)sub_144e591d0(v3);
    v8 = sub_144e23c50(v7, v4);
    if ((uint8_t)v8 != 0) {
        return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    }
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_58);
    v9 = (struct s_144e23970_33 *)sub_144e23bb0(v3);
    if (v9 != NULL) {
        if ((v9->f0x10_8 & 1) != 0) {
            v10 = 1;
            goto L_b6;
        }
    }
    *(uint16_u *)&g_14926e96a = *(uint16_u *)&g_14926e96a + 1;
    v11 = *(uint128_t *)(v1 + 80);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, local_58), v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v10 = 0;
    } else {
        *(uint16_u *)&g_14926e968 = *(uint16_u *)&g_14926e968 + 1;
        v10 = 4;
    }
L_b6:
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) != 0) {
        v18 = *(uint32_u *)(v1 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v18, v18 >> 16) != 0) {
            v10 = (uint32_t)v10 | 2;
        }
    }
    v19 = *(uint32_u *)v2;
    v20 = (struct s_144e23970_34 *)sub_144e23c00(v19);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        if ((uint8_t)sub_144e23d10(v20->f0x48_32) != 0) {
            v10 = (uint32_t)v10 | 8;
            goto L_b11;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v10 & 1) == 0), 0)) {
        v21 = (struct s_144f02e30_0 *)sub_144f02de0(v19);
        if (v21 == NULL) {
            v10 = (uint32_t)v10 | 0x10;
        } else {
            v22 = (struct s_144e23970_35 *)sub_144f02e30(v21, 0);
            if (v22 == NULL) {
                v10 = (uint32_t)v10 | 0x10;
            } else {
                v10 = (uint8_t)sub_144e23ca0(v22->f0xe80_32, v1) == 0 ? (uint32_t)v10 : (uint32_t)(v10 + 16);
            }
        }
    }
L_b11:
    *(uint128_t *)a3 = local_58;
    *(uint32_u *)a4 = v10;
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
}

void *sub_144e23bb0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e23bb0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 60) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x3c8_64 + v2->f0x3c0_64);
        }
    }
    return NULL;
}

void *sub_144e23c00(uint32_t a1)
{
    uint16_t v1;
    struct s_144e23c00_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 48) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x308_64 + v2->f0x300_64);
        }
    }
    return NULL;
}

int8_t sub_144e23c50(struct s_144e23c50_0 *a1, struct s_144e23c50_1 *a2)
{
    struct s_144e23c50_32 *v1;
    struct s_144e23c50_33 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x10_8 & 8) == 0), 1)) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return 0;
        }
        if ((a2->f0x11_8 & 8) == 0) {
            return 0;
        }
        v1 = (struct s_144e23c50_32 *)a2->f0x8e8_64;
        if (v1 != NULL) {
            v2 = (struct s_144e23c50_33 *)sub_144e591d0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = 1;
                if (__builtin_expect(!!((v2->f0x10_8 & 8) != 0), 1)) {
                    return v3;
                }
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

void *sub_144e23ca0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_144e23ca0_32 *v2;
    uint32_t v3, v4, v5, v6, v7;
    bool v8, v9;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1 == 0x1ffff) {
            v1 = 0;
            return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a2));
        }
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a1 & 0xfffe0000;
        v4 = a1 & 0x1ffff;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        v8 = v7 == v3;
        v9 = v6 == 0;
        if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
            v1 = v4 * v2->f0x8_32 + v2->f0x0_64;
            return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a2));
        }
        v1 = 0;
        return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a2));
    }
    return NULL;
}

int32_t sub_144e23d10(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_144e23d10_32 *v2;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9ec8f0;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            v1 = 0;
        } else {
            v1 = v2->f0x0_64 != 0;
        }
    }
    return v1;
}

int32_t sub_144e23d60(uint32_t a1)
{
    struct s_144e23d60_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v5, v7, v9, v10;
    void *v6, *v8;

    v1 = *(ptr_u *)&g_14926aa58;
    v2 = v1->f0xc_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = a1;
        v5 = 0;
        for (;;) {
            v6 = (void *)v1->f0x0_64;
            v7 = v3 & 0x1ffff;
            if (__builtin_expect(!!(((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
                v8 = v6 + v7 * v1->f0x8_32;
                v9 = (uint32_t)sub_144e23de0(*(uint32_u *)(v8 + 44), *(uint64_u *)(v8 + 48), v4);
                v1 = *(ptr_u *)&g_14926aa58;
                v4 = v4 + v9;
                v5 = v5 + v9;
            }
            v10 = v3 + 1;
            if ((uint32_t)v2 == v10) {
                return v5;
            }
            v3 = v10;
        }
    }
    return 0;
}

int32_t sub_144e23de0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_144e23de0_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v2);
        if (v4->f0x40_32 != 0) {
            if ((int32_t)a3 > 767) break;
            v5 = (int32_t)a3;
            *(uint128_t *)(g_14926ea00 + (v5 << 4)) = *(uint128_t *)((void *)v4 + 16);
            *(uint8_t *)(g_149271a00 + v5) = 16;
            a3 = (uint32_t)a3 + 1;
            v3 = v3 + 1;
        }
        v2 = v2 + 8;
        if (v1 == v2) {
            return v3;
        }
    }
    return 0;
}
