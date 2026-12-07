#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/system/system_14077c610.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_14077c6a0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/audio/audio_1413a9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae380.h"
#include "americas/src/sub_story/game/peds/peds_143c8dfc0.h"
#include "americas/src/sub_story/game/peds/peds_143c95580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c4a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

struct s_14077bb40_16 *sub_14077bb40(void *a1, struct s_14077bb40_1 *a2, struct s_14077bb40_2 *a3)
{
    struct s_14077bb40_16 *v1;
    struct s_14529c4a0_1 *v2;
    uint8_t v3;

    v1 = (struct s_14077bb40_16 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_14529c4a0_1 *)a3->f0x58_64;
    if (v2 == NULL) {
        return sub_14077bd00(v1);
    }
    if (v1->f0x41_8 != 0) {
        return sub_14077bd00(v1);
    }
    v3 = (uint8_t)sub_14529c4a0(*(uint64_u *)a1, v2);
    if ((uint8_t)sub_14077bc60(v1, v3) != 0) {
        if (__builtin_expect(!!(v1->f0x18_32 != v3), 0)) {
            sub_140a01700((void *)v1 + 8144, 31);
        }
        sub_14077bbf0(v1, v3);
    }
    sub_1452bf940(a2, a3, 11);
    return sub_14077bd00(v1);
}

void sub_14077bbf0(void *a1, uint32_t a2)
{
    sub_14077bc00(a1 + 16, a2); return;
}

void sub_14077bc00(struct s_14077bc00_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == (uint32_t)a2), 1)) {
        a1->f0x8_32 = a2;
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_32 == (uint32_t)a2 && a1->f0x30_8 == 1), 0)) {
        sub_14077c610(a1, 0);
        a2 = (uint32_t)a2;
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((uint32_t)a2 == 4 || v2 == 4), 0)) {
        a1->f0x33_8 = 1;
    }
    a1->f0x38_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x8_32 = a2;
    return;
}

int32_t sub_14077bc60(struct s_14077bc60_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x14_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((((a2 != 1) & (v1 != 1)) == 0 && (a1->f0x170_8 & 0x40) != 0) || a2 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_14077d170(a1);
    case 1:
        return ((int32_t (*)(FD_ANYARGS))sub_140da9700)(a1, 0, 156);
    case 2:
        return ((int8_t (*)(FD_ANYARGS))sub_14077d050)(a1, 0, 156);
    case 3:
        return v2;
    case 4:
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v3 + 32) + 612)) != 0) {
            return v2;
        }
        return sub_140905090(v3);
    case 5:
        break;
    default:
        __unreachable();
    }
    return 0;
}

int32_t sub_14077bd00(struct s_14077bd00_0 *a1)
{
    uint64_t v1, v5;
    bool v2;
    struct s_1400b25e0_0 *v3;
    struct s_144e2d5a0_0 *v4;
    uint32_t v6;
    uint8_t v7, v8;
    uint8_t local_35;
    uint8_t local_34[4];

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 1)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
        if ((uint8_t)sub_1401ff310(v3, 0xcff45ce9) != 0) {
            v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
            if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v4, a1->f0x8_64 & 0xfffffffffffffff0, local_34, 0, 0)) >= 3) {
                v5 = sub_1402648b0(v3, 0xcff45ce9);
                sub_1400b25e0(v3, 0xcff45ce9);
                sub_14077bbf0(a1, (uint32_t)v5);
                sub_140a00f00(a1, (uint32_t)v5, 0, 0);
            }
        }
    }
    v6 = a1->f0x18_32;
    v7 = a1->f0x41_8;
    v8 = (v6 != a1->f0x14_32) & (v6 != 5);
    if (__builtin_expect(!!(v8 != 0 || a1->f0x1400_8 != 0 || v7 != 0), 0)) {
        if ((uint8_t)sub_14077bc60(a1, v6) != 0) {
            if (__builtin_expect(!!(v7 == 0), 1)) {
                if (a1->f0x40_8 == 0) {
                    sub_14077c610((void *)a1 + 16, 1);
                    if (!v2) {
                        local_35 = 255;
                        sub_14077c630(v3, 0x33b47841, sub_143c8dfc0, a1, &local_35);
                    }
                }
            } else {
                sub_14077c6a0(a1, a1->f0x14_32, v6, v8);
            }
        }
    }
    sub_14077c0d0(a1, 1);
    sub_14077be90(a1);
    sub_14077bf60(a1);
    a1->f0x41_8 = 0;
    a1->f0x1400_8 = 0;
    return 0;
}

void sub_14077be90(struct s_14077be90_0 *a1)
{
    uint64_t v1;

    if (a1->f0x1e62_8 == 1) {
        a1->f0x16c_32 = a1->f0x16c_32 | 0x1800000;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(a1->f0x14_32, 2) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14077d050(a1, 0) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_14077d170(a1) != 0), 0)) {
                v1 = 0;
                sub_140a00f00(a1, v1, 0, 0); return;
            }
        }
        if ((uint8_t)sub_140da9700(a1, 0) != 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
    } else {
        if (a1->f0x54_32 != 1) {
            return;
        }
        if ((uint8_t)sub_145126e40((void *)a1 + 8144) == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14077d170(a1) == 0), 0)) {
            if ((uint8_t)sub_140da9700(a1, 0) == 0) {
                return;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    sub_140a00f00(a1, v1, 0, 0); return;
}

void sub_14077bf60(struct s_14077bf60_0 *a1)
{
    uint32_t v1;
    struct s_14077bf60_32 *v2;
    struct s_14077bf60_33 *v3;
    int32_t v4;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_14077bf60_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe45_8 & 4) != 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1688_8 & 8) != 0), 0)) {
        v3 = (struct s_14077bf60_33 *)sub_145238d70(v1);
        if (v3 != NULL && v3->f0x58_32 != -1 && v3->f0x5c_32 != 0xffff) {
            sub_1409c4a90(a1, 0, 0);
        }
        if ((uint8_t)sub_144f14c70(a1->f0x14_32, 1) == 0) {
            a1->f0x1688_8 = a1->f0x1688_8 & 0xf7;
        }
    }
    v4 = a1->f0x16ec_32;
    if (__builtin_expect(!!(v4 > -1), 0)) {
        if ((uint8_t)sub_140c5f6e0(a1) == 0) {
            if ((int32_t)sub_144dc06d0((uint32_t)v4, *(uint32_u *)&g_14abbef40) >= 1) {
                a1->f0x16ec_32 = 0xffffffff;
            }
        } else if ((uint8_t)sub_1407caee0(a1->f0x16e8_32, (uint32_t)v4) != 0) {
            a1->f0x16ec_32 = 0xffffffff;
            sub_1409c4a90(a1, 0, 0);
        }
    }
    if ((uint8_t)sub_144f14c70(a1->f0x14_32, 1) != 0) {
        if ((uint8_t)sub_14077c810(a1, 0) == 0) {
            sub_140a00f00(a1, 0, 0, 0);
        }
    }
    if (a1->f0x54_32 != 1) {
        return;
    }
    if ((uint8_t)sub_145126e40((void *)a1 + 8144) != 0) {
        if ((uint8_t)sub_144f14c70(a1->f0x14_32, 0) == 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14077d170)(a1, 0)   != 0) {
                sub_140a00f00(a1, 0, 0, 0); return;
            }
        }
    }
    return;
}

void sub_14077c0d0(struct s_14077c0d0_0 *a1, uint8_t a2)
{
    void *r12;
    void *v1, *v3, *v13, *v23, *v33;
    int32_t v2, v18, v19, v21, v28;
    uint64_t v4, v7, v9, v14, v15, v22, v31, v35, v37;
    uint8_t v5, v32, v36;
    struct s_14077c0d0_32 *v6;
    struct s_140066b50_0 *v8;
    uint128_t v10, v12;
    float v11, v25, v26, v27;
    bool v16, v17, v24, v29, v30, v34;
    struct s_14077c0d0_33 *v20;
    uint8_t local_b2;
    uint8_t local_b1;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (void *)sub_144d9fa40(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144db7870(v3);
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v5 == 255) {
        return;
    }
    v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_144e6ea40(v2);
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_140066b50_0 *)sub_144e6e9f0(v7);
    v9 = sub_144e52850(v2);
    local_b0 = 0;
    if (a1->f0x40_8 == 0) {
        if (a1->f0x14_32 == 1) {
            v10 = 0x3f800000;
        } else {
            v10 = 0;
        }
        local_b0 = v10;
        if ((uint8_t)v9 == 0) goto L_b60;
        v11 = a1->f0x50_f32;
        if (!f32_lessgreater(v11, as_f32((uint32_t)v10)) && !f32_unordered(v11, as_f32((uint32_t)v10))) goto L_b60;
        v12 = (uint128_t)as_u32(v11);
    } else {
        if ((uint8_t)v9 == 0) {
            local_b1 = (uint8_t)sub_144eada80(a1, 1);
            local_b2 = (uint8_t)sub_14034d770(a1, 1);
            v13 = (void *)a1 + 8144;
            v14 = sub_1402648b0(v8, 0x9835788b);
            v15 = sub_145126e40(v13);
            v16 = a1->f0x2688_64 == 0;
            v17 = (uint8_t)sub_140066b50(v8, 0x14f1383db) != 0;
            if (__builtin_expect(!!(v17 || ((uint8_t)v15 & v16) != 0), 0)) {
                if (v17) goto L_14077c34e;
            } else if (a1->f0x4c_32 <= (uint32_t)v14) goto L_14077c34e;
            if (local_b1 != 0) {
                local_b0 = 0;
                v10 = 0;
                goto L_b60;
            }
            if (local_b2 == 0) {
                v10 = 0;
                goto L_b60;
            }
            local_b0 = 0x3f800000;
            v10 = 0x3f800000;
            goto L_b60;
        L_14077c34e:
            sub_1413a9fd0(v13, &local_ac);
            v18 = f32_to_i64_trunc(as_f32(local_ac) * 1000.0f);
            v19 = (uint32_t)sub_144dc06c0((uint32_t)v14);
            if (__builtin_expect(!!(v19 > v18), 1)) {
                if (local_b1 != 0) {
                    local_b0 = 0x3f800000;
                    v10 = 0x3f800000;
                    goto L_b60;
                }
                if (local_b2 == 0) {
                    v10 = 0;
                    goto L_b60;
                }
                local_b0 = 0;
                v10 = 0;
                goto L_b60;
            }
            if (__builtin_expect(!!(local_b1 == 0), 1)) {
                if (local_b2 == 0) {
                    v10 = 0;
                    goto L_b60;
                }
                v10 = insert128(0x3f800000, as_u32(1.0f - (float)(int64_t)(uint64_t)v19 / (float)(int64_t)(uint64_t)v18), 0, 32);
            } else {
                v10 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v19 / (float)(int64_t)(uint64_t)v18), 0, 32);
            }
            local_b0 = v10;
            goto L_b60;
        }
        if (a1->f0x14_32 != 1 && a1->f0x18_32 != 1) {
            if (!(a1->f0x50_f32 > 0.0f)) {
                v10 = 0;
                goto L_b60;
            }
        }
        v20 = (struct s_14077c0d0_33 *)v6->f0xb0_64;
        if (v20 == NULL) {
            v10 = 0;
        } else {
            r12 = (void *)v20->f0x0_64;
            v21 = v20->f0x30_32;
            v22 = sub_1401cfe60(r12, v21, 0x2deefadd, 0xd0303468);
            if (v22 == 0) {
                v10 = 0;
            } else {
                v23 = (void *)v6->f0xa8_64;
                v24 = *(uint32_u *)(v23 + ((uint64_t)*(uint16_u *)(r12 + (uint64_t)((uint32_t)((v22 - (uint64_t)r12) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
                if (v24) {
                    v10 = 0;
                } else {
                    sub_140005d30(v23, r12, v21, 0x2deefadd, 0xd0303468, &local_b0);
                    v10 = local_b0;
                }
            }
        }
        v25 = a1->f0x50_f32;
        v26 = as_f32((uint32_t)v10) - v25;
        v27 = as_f32((uint32_t)(insert128(v10, as_u32(v26), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v28 = ((uint64_t)r12 & 0xffffffffffffff00) | (uint8_t)(v27 > 0.5f);
        v29 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
        v30 = f32_lessgreater(as_f32((uint32_t)v10), 0.0f);
        if (__builtin_expect(!!(v30 || v29), 0)) {
            v31 = sub_144eada80(a1, 1);
            v32 = 1;
            if (__builtin_expect(!!((uint8_t)v31 == 0), 1)) {
                if (!(v26 > 0.0f)) {
                    v32 = v28;
                }
            } else if (v26 > 0.0f) {
                v32 = v28;
            }
        } else {
            v32 = 1;
            if (sub_144f661b0(v1, 1) != 0) {
                if (!v30 && !v29) {
                    v33 = (void *)a1 + 8144;
                    v34 = !(v27 > 0.5f);
                    v35 = sub_145126e40(v33);
                    v36 = (uint8_t)v35 ^ 1;
                    if (__builtin_expect(!!((v34 | v36) != 0), 0)) {
                        v37 = (v35 & 0xffffffffffffff00) | v36;
                        goto L_b53;
                    }
                    v37 = sub_145126e40(v33);
                    goto L_b53;
                }
            }
        }
        if (!(v27 > 0.5f)) {
            if (v32 == 0) goto L_b60;
            v37 = 0;
        } else {
            v37 = sub_145126e40((void *)a1 + 8144);
            if (v32 == 0) {
                if ((uint8_t)v37 != 0) goto L_b55;
                goto L_b60;
            }
        }
    L_b53:
        if ((uint8_t)v37 == 0) {
            if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v25)) & v_fcmp_olt32x4((uint128_t)as_u32(v25), 0x3f800000)) & 1) == 0) goto L_b60;
        }
    L_b55:
        if ((uint8_t)sub_144eada80(a1, 1) != 0) {
            v10 = 0x3f800000;
        } else {
            v10 = 0;
        }
        v12 = (uint128_t)as_u32(v25);
    }
    v10 = sub_143c95580(v10, v12);
    local_b0 = v10;
L_b60:
    sub_14017c310(v8, 0xd2658041, &local_b0, 0x8000);
    a1->f0x50_32 = v10;
    if (a2 == 0 || a1->f0x40_8 != 1) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x4c_32) >= 6001) {
        sub_1417ae380(a1);
    }
    if (as_f32((uint32_t)v10) > 0.95f) {
        if ((uint8_t)sub_144eada80(a1, 1) != 0) {
            sub_1417ae380(a1);
            return;
        }
    }
    if (0.050000012f > as_f32((uint32_t)v10)) {
        if ((uint8_t)sub_14034d770(a1, 1) != 0) {
            sub_1417ae380(a1);
        }
    }
    return;
}
