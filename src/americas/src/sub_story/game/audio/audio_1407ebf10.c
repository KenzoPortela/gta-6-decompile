#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407ebf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ec2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int32_t sub_1407ebf10(struct s_1407ebf10_0 *a1, uint8_t a2)
{
    uint64_t v1, v9, v11, v24, v26;
    void *v2, *v15, *v16, *v23, *v30, *v31;
    uint32_t v3, v4, v5, v6, v10, v13, v14, v17, v19, v20, v21, v22, v27, v28, v29, v32, v33, v34;
    int32_t v7, v8;
    struct s_1407ebf10_32 *v12;
    struct s_1407ebf10_33 *v18;
    struct s_1407ebf10_34 *v25;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) == 0), 0)) {
        v4 = *(uint32_u *)(v1 + 232);
        local_58 = *(uint128_t *)(v1 + 112);
        v5 = (uint32_t)sub_1407ec230(&local_58, v4);
        if (__builtin_expect(!!(v5 > 5), 0)) {
            v6 = 6;
            return v6;
        }
        if ((a1->f0x18_8 & 0x40) != 0) {
            v7 = v5;
            v8 = (uint32_t)sub_1407ec1e0(*(uint32_u *)v2);
            return v8 <= v7 ? v7 : v8;
        }
        v9 = sub_1407ec1a0(v3, a2);
        v10 = a1->f0x1f0_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v7 = v5;
        } else {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) {
                v7 = v5;
            } else {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                    v7 = v5;
                } else {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) {
                        v7 = v5;
                    } else {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 == NULL) {
                            v7 = v5;
                        } else {
                            v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                            if (*(uint8_t *)(v16 + 48) != 3) {
                                v7 = v5;
                            } else {
                                v17 = *(uint32_u *)(v16 + 156);
                                v18 = (struct s_1407ebf10_33 *)sub_144f20ff0(v17);
                                if (v18 == NULL) {
                                    v7 = v5;
                                } else {
                                    v19 = a1->f0x1ec_32;
                                    if (__builtin_expect(!!(sub_1407ec2f0(v18->f0x218_32, v18->f0x220_64, v19 != 0 ? v19 : 0xccaba3d1) != v1), 1)) {
                                        v7 = v5;
                                    } else {
                                        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v17) != 0), 0)) {
                                            v6 = (uint32_t)(uint8_t)v9 ^ 7;
                                            return v6;
                                        }
                                        v20 = *(uint32_u *)(v16 + 232);
                                        local_68 = *(uint128_t *)(v16 + 112);
                                        v21 = (uint32_t)sub_1407ec230(&local_68, v20);
                                        if (v21 > 5) {
                                            v6 = 6;
                                            return v6;
                                        }
                                        v7 = v21 > v5 ? v21 : v5;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v22 = a1->f0x218_32;
        v23 = (void *)a1->f0x220_64;
        if (v22 == 0) {
            v24 = 0;
        } else {
            v24 = 0;
            while (*(uint32_u *)(v23 + (v24 << 3)) == 0) {
                v24 = v24 + 1;
                if (v22 == v24) {
                    v8 = (uint32_t)sub_1407ec1e0(*(uint32_u *)v2);
                    return v8 <= v7 ? v7 : v8;
                }
            }
        }
        if ((uint32_t)v24 == v22) {
            v8 = (uint32_t)sub_1407ec1e0(*(uint32_u *)v2);
            return v8 <= v7 ? v7 : v8;
        }
        v25 = *(ptr_u *)&g_14abb6918;
        v26 = (uint32_t)v24;
        for (;;) {
            v27 = *(uint32_u *)(v23 + (v26 << 3) + 4);
            if (v27 != 0x1ffff) {
                v28 = v27 & 0x1ffff;
                v29 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v28 << 2));
                if ((~v29 & v25->f0x30_32) == 0) {
                    if ((v29 & 0x7fe0000) == (v27 & 0xfffe0000)) {
                        v30 = (void *)v25->f0x0_64;
                        if (v30 != NULL) {
                            v31 = v30 + v28 * v25->f0x8_32;
                            if ((uint64_t)v31 != v1 && *(uint8_t *)(v31 + 48) == 3) {
                                if ((uint8_t)sub_144e238f0(*(uint32_u *)(v31 + 156)) != 0) {
                                    v6 = (uint32_t)(uint8_t)v9 ^ 7;
                                    return v6;
                                }
                                v32 = *(uint32_u *)(v31 + 232);
                                local_78 = *(uint128_t *)(v31 + 112);
                                v33 = (uint32_t)sub_1407ec230(&local_78, v32);
                                if (v33 > 5) {
                                    v6 = 6;
                                    return v6;
                                }
                                v7 = (int32_t)v33 > v7 ? v33 : (uint32_t)v7;
                            }
                        }
                    }
                }
            }
            if ((uint32_t)v24 == v22) break;
            for (;;) {
                v34 = (uint32_t)v24 + 1;
                if (v34 < v22) {
                    if (*(uint32_u *)(v23 + ((uint64_t)v34 << 3)) != 0) break;
                    v24 = v34;
                } else {
                    if (v22 == v34) {
                        v8 = (uint32_t)sub_1407ec1e0(*(uint32_u *)v2);
                        return v8 <= v7 ? v7 : v8;
                    }
                    v24 = v34;
                }
            }
            if (v34 == v22) break;
            v26 = v34;
            v24 = v34;
        }
        v8 = (uint32_t)sub_1407ec1e0(*(uint32_u *)v2);
        return v8 <= v7 ? v7 : v8;
    }
    v6 = 7;
    return v6;
}

int32_t sub_1407ec1a0(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144ef62d0_0 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) + 8) != 0) {
            v2 = (struct s_144ef62d0_0 *)sub_144e59150(a1);
            if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v2, 0) == 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1407ec1e0(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_9;

    sub_144f97b70(sub_144d9fa40(a1), &local_9);
    v1 = local_9;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = 3;
    } else if (v1 == 0) {
        v2 = 5;
    } else {
        v2 = (uint32_t)(v1 == 2) + 1;
    }
    return v2;
}

int32_t sub_1407ec230(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a2 & 0x380000) == 0x180000), 0)) {
        local_48 = *(uint128_t *)a1;
        sub_144dc3790(&local_48, &local_28);
        sub_144f2b0e0(&local_38);
        v1 = v_fsub32x4(local_28, local_38);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)))) {
            return 6;
        }
    }
    return 1;
}
