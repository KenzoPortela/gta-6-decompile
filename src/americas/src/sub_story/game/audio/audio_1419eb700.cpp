#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419eb700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/network/network_141911a00.h"
#include "americas/src/sub_story/game/network/network_141911ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0bd20.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_1458017d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145801880.h"
#include "americas/src/sub_story/game/frontend/frontend_145801c80.h"
#include "americas/src/sub_story/game/frontend/frontend_145801de0.h"
#include "americas/src/sub_story/game/frontend/frontend_145802370.h"

int32_t class_1464036a0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_1419eb8c0(this);
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145801de0(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 > 8), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1458017d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145801880(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1434511e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434510e0(this);
            return 0;
        case 2:
            return 1;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_143451500(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434512f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143451230(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_143451790(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
            if (a3 == 1) {
                sub_143451680(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143451590(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_1419ebe80(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145802370(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143451850(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1434517f0(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143451980(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143451860(this);
            return 0;
        case 8:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_1419eb8c0(struct class_1464036a0 *a1)
{
    struct s_1419eb8c0_32 *v1, *v17;
    uint64_t v2, v3, v4, v7, v11, v16, v18, v19;
    bool v5;
    float v6;
    uint32_t v8, v13, v15;
    struct s_1419eb8c0_35 *v9;
    struct s_1419eb8c0_36 *v10;
    struct s_1419eb8c0_33 *v12;
    struct s_1419eb8c0_34 *v14;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1419eb8c0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_14529f5b0(v1->f0x9c_32)));
    if ((uint8_t)sub_1419ebc00(v1, a1->f0x158_32) != 0) {
        if ((uint8_t)sub_143451f60(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32, ((char *)((void *)a1)) + 416) == 0) {
            v3 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        } else {
            v4 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        }
    } else {
        v5 = v2 != 0;
        if (__builtin_expect(!!(!v5 && a1->f0x180_8 == 1), 0)) {
            v6 = *(float_u *)&g_1490900d0 + 5.0f;
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_48);
            local_58 = local_48;
            if ((uint8_t)sub_143451ba0(v1, &local_58, v6) != 0) {
                if ((uint8_t)sub_143451e10(a1) != 0) {
                    v7 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                    v8 = 0;
                    sub_144ecf9b0();
                    return v8;
                }
            }
            v9 = (struct s_1419eb8c0_35 *)sub_144f200a0(a1->f0x158_32);
            if (v9 != NULL) {
                v10 = (struct s_1419eb8c0_36 *)sub_144d9f7c0(v9->f0x9c_32);
                if (v10 != NULL) {
                    if (v10->f0x14a0_f32 > 1.5f) goto L_b3;
                }
                if ((uint8_t)sub_145801c80(a1) != 0) {
                    v11 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                    v8 = 0;
                    sub_144ecf9b0();
                    return v8;
                }
            }
        }
    L_b3:
        v12 = (struct s_1419eb8c0_33 *)sub_144f03110(v1->f0x9c_32);
        if (v12 != NULL) {
            v13 = v12->f0x50_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                if (__builtin_expect(!!((~v15 & v14->f0x30_32) == 0), 0)) {
                    if ((v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0) {
                        sub_143452450(a1);
                        sub_1434526a0(a1);
                        sub_1419ebb20(a1);
                        v8 = 0;
                        sub_144ecf9b0();
                        return v8;
                    }
                }
            }
        }
        if (__builtin_expect(!!(a1->f0xd4_f32 > a1->f0x170_f32), 0)) {
            if (__builtin_expect(!!(v5), 0)) {
                v8 = 1;
                sub_144ecf9b0();
                return v8;
            }
            if ((uint8_t)sub_145801c80(a1) != 0) {
                v16 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
            } else {
                v17 = (struct s_1419eb8c0_32 *)a1->f0x10_64;
                if (__builtin_expect(!!((uint8_t)sub_145801850(v17->f0x9c_32) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_1434527d0(v17, a1->f0x158_32) == 0), 1)) {
                        sub_1419ebb20(a1);
                        v8 = 0;
                        sub_144ecf9b0();
                        return v8;
                    }
                    v18 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                } else {
                    v19 = 5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
                }
            }
            sub_1419ebb20(a1);
        } else {
            sub_1419ebb20(a1);
        }
    }
    v8 = 0;
    sub_144ecf9b0();
    return v8;
}

void sub_1419ebb20(struct class_1464036a0 *a1)
{
    struct s_1419ebb20_32 *v1;
    struct s_1419ebb20_33 *v2;
    uint32_t v3;
    struct s_1419ebb20_34 *v4;
    void *v5;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1419ebb20_32 *)a1->f0x10_64;
    v2 = (struct s_1419ebb20_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0x564bd921;
    } else {
        v4 = (struct s_1419ebb20_34 *)v2->f0x198_64;
        if (v4->f0x6a_8 != 1) {
            return;
        }
        v3 = v4->f0x278_32;
    }
    v5 = ((char *)((void *)a1)) + 304;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = v3;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(v5)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 119, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 412, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

int32_t sub_1419ebc00(struct s_1419ebc00_0 *a1, uint32_t a2)
{
    struct s_1406b8d70_0 *v1;
    struct s_1419ebc00_32 *v2;
    struct s_1419ebc00_33 *v3;
    uint32_t v4;
    struct s_1419ebc00_34 *v5;
    uint8_t v6;
    uint128_t v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28;
    uint64_t v9, v12, v13;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1419ebc00_32 *)sub_1406b8d70(v1);
    if (v2->f0x68_8 != 0 || v2->f0x5_8 == 1) {
        v3 = (struct s_1419ebc00_33 *)sub_144f200a0(a2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x9c_32;
        v5 = (struct s_1419ebc00_34 *)sub_144d9f7c0(v4);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return 0;
        }
        if (1e-6f > v5->f0xf04_f32) {
            return 0;
        }
        local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_78, local_b8);
        v6 = v3->f0x30_8;
        if ((uint8_t)sub_141b0bd20(v6, v4) != 0) {
            v7 = sub_141911ab0(v6, v4);
            *(float_u *)&local_b8[8] = *(float_u *)&local_b8[8] - as_f32((uint32_t)v7);
        }
        v8 = sub_142d07390(((struct s_140cb95f0_0 *)(v2)), a1, v3);
        v9 = sub_141b0bd20(a1->f0x30_8, a1->f0x9c_32);
        v10 = *(uint128_t *)local_b8;
        local_88 = v10;
        if ((uint8_t)sub_141911a00(a1, &local_88, v8, (uint8_t)v9) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1416f3b70)(v2, a1, v3,   &v11);
            v12 = sub_141b0bd20(a1->f0x30_8, a1->f0x9c_32);
            local_98 = v10;
            if ((uint8_t)sub_141911a00(a1, &local_98, v11, (uint8_t)v12) == 0) {
                v13 = sub_144e63d10(v3->f0x9c_32);
                if (v13 == 0) {
                    return 0;
                }
                v14 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v15 = v_shuffle32x4(0, *(uint128_u *)(v13 + 1568), 4, 5, 2, 7);
                v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_a8, local_68);
                *(uint32_u *)&local_b8[8] = 0;
                *(uint32_u *)&local_68[8] = 0;
                v23 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)local_68);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(rsqrtps(v22), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(rsqrtps(v26), v23)), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                return (uint32_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
            }
        }
    }
    return 0;
}

void sub_1419ebe80(struct class_1464036a0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}
