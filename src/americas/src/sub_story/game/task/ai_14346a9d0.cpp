#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14346a9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_1406c0e60.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a920.h"
#include "americas/src/sub_story/game/task/ai_143a919a0.h"
#include "americas/src/sub_story/game/task/ai_143a91db0.h"
#include "americas/src/sub_story/game/task/ai_143a91e90.h"
#include "americas/src/sub_story/game/audio/audio_1443b9ac0.h"
#include "americas/src/sub_story/game/audio/audio_1443b9b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14640d0d0::vf21()
{
    uint32_t v1;

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x80000) {
        sub_14346b740(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    return v1 == 0x80000;
}

int32_t class_14640d0d0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14346aa00_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_14346aa00_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_14346abc0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14346ab40(this, v1);
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_14346ac50(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14346ac00(this);
            break;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_14346b310(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14346b2d0(v1->f0x9c_32);
            break;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_14346b4f0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14346b370(this, v1);
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_14640d0d0::vf28()
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        if (sub_145091b90(v1, ((struct class_1461bf888 *)(((char *)((void *)this)) + 312))) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14346ab40(struct class_14640d0d0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_38[16];
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14346bf50(a1, ((struct s_140007b80_0 *)(local_38)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_38)));
    if ((uint32_t)sub_14346b6e0(a1) == 0) {
        local_28 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_28, local_38);
        v1 = sub_143a91db0(local_38);
        sub_14346bfb0(a1, (uint32_t)v1);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_14346abc0(struct class_14640d0d0 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint32_t)sub_14346b6e0(a1) == 0) {
        v1 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_14346ac00(struct class_14640d0d0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x1f0_32 = 0x3f800000;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x1f8_32 = 0;
    sub_144ecf9b0(); return;
}

int32_t sub_14346ac50(struct class_14640d0d0 *a1, struct s_14346ac50_1 *a2)
{
    struct s_14346ac50_33 *v1;
    uint64_t v2, v3, v4, v25, v39, v48;
    uint32_t v5, v6, v20, v23, v28, v45;
    struct s_14346ac50_34 *v7;
    float v8, v40, v41, v42, v44;
    void *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v24, v29, v30, v31, v32, v33,
        v34, v35, v36, v43, v46, v47;
    struct s_14346ac50_35 *v26;
    struct s_14346ac50_36 *v27;
    struct s_14346ac50_38 *v37;
    uint8_t v38, v49;
    uint32_t local_1fc;
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[97];
    uint8_t local_108[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14346ac50_33 *)sub_144e371c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x62_8 = 1;
    }
    v2 = sub_14346b6e0(a1);
    v3 = sub_14346b850(a1);
    v4 = sub_14346b8b0(a1);
    v5 = a2->f0x9c_32;
    if (sub_144d9f7c0(v5) == 0) {
        v6 = 0;
        sub_144ecf9b0();
        return v6;
    }
    local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1a8, &local_1d8);
    v7 = (struct s_14346ac50_34 *)sub_145238d70(v5);
    if (v7->f0x58_32 == -1 || v7->f0x5c_32 == 0xffff) {
        *(uint128_t *)local_1f8 = local_1d8;
        *(float_u *)&local_1f8[8] = *(float_u *)&local_1f8[8] + -1.0f;
    } else {
        *(uint128_t *)local_1f8 = *(uint128_t *)(((char *)((void *)v7)) + 16);
    }
    if ((uint8_t)v3 == 0) {
        v8 = 0.0f;
    } else {
        v8 = as_f32((uint32_t)sub_14346b900(a1, a2, (uint32_t)v2, local_1f8, ((uint64_t)(((char *)((void *)a1)) + 480))));
    }
    *(ptr_u *)&local_1f8[24] = a2;
    v9 = ((char *)((void *)a1)) + 480;
    local_1fc = *(uint32_u *)&local_1f8[8];
    *(uint128_t *)v9 = 0;
    v10 = (uint128_t)as_u32(v8 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fadd32x4(v11, (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_ftosi_rtz32x4(v12);
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v15, v16), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = 6;
    v21 = *(uint128_t *)local_1f8;
    v22 = 0;
    for (;;) {
        v23 = (uint32_t)sub_143a91e90((uint32_t)v2, local_1f8, local_178, &local_1fc);
        if (v23 != 0) {
            *(uint128_t *)v9 = v22;
            if (v23 == 3) {
                v6 = 1;
                sub_144ecf9b0();
                return v6;
            }
            if (v23 == 2) {
                v24 = v22;
                break;
            }
            v25 = sub_14346bea0(a1);
            v26 = ((struct class_1462f7170 *)(*(ptr_u *)&local_1f8[24]));
            if ((uint8_t)v25 == 0) {
                v6 = a1->f0x1fc_8;
                sub_144ecf9b0();
                return v6;
            }
            v27 = (struct s_14346ac50_36 *)sub_144ecfea0(sub_144d9f7c0(v26->f0x9c_32));
            v28 = v27->f0x10_32;
            local_1b8 = *(uint128_t *)v27;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v28, 1,   &v29);
            sub_14346bef0(a1, local_198);
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v26))->vf76(local_198, v29, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
            v6 = 0;
            sub_144ecf9b0();
            return v6;
        }
        v30 = *(uint128_t *)local_178;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0) {
            *(uint128_t *)v9 = v22;
            v24 = v22;
            break;
        }
        if ((uint8_t)v4 != 0) {
            v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v31 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
        v32 = v_select32x4(v_sub32x4(0, v18), v17, v19);
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
        v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
        v35 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
        v36 = v_fadd32x4(v33, v35);
        *(uint128_t *)local_178 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v33), v36, 0, 4, 1, 5), v_shuffle32x4(v30, v36, 2, 1, 5, 7), 2, 1, 4, 6);
        v22 = *(uint128_t *)v9;
        *(uint128_t *)v9 = *(uint128_t *)local_178;
        v24 = *(uint128_t *)v9;
        v21 = v_shuffle32x4(v_fmuladd32x4(v24, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), v21), (uint128_t)local_1fc, 0, 1, 4, 3);
        *(uint128_t *)local_1f8 = v21;
        if (v20 == 1) break;
        v20 = v20 - 1;
    }
    v37 = (struct s_14346ac50_38 *)sub_144fdf400(*(uint32_u *)(*(uint64_u *)&local_1f8[24] + 156));
    if (v37 == NULL) {
        v38 = 1;
    } else {
        v39 = sub_1406d87b0(v37->f0x6080_16);
        v38 = (int32_t)v39 < 30;
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x1f0_32 = 0x3f800000;
    } else if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0) & v38) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = a1->f0x1f0_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x1f0_f32 = v40;
        if (0.0f >= v40) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            v6 = 0;
            sub_144ecf9b0();
            return v6;
        }
        v24 = *(uint128_t *)v9;
    } else {
        a1->f0x1f0_32 = 0x3f800000;
    }
    v41 = as_f32((uint32_t)as_u128(atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3))));
    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v43 = fmodf(v42 + v41, 6.2831855f);
    v44 = as_f32((uint32_t)v43) - v42;
    *(uint32_u *)&local_178[16] = 0;
    *(uint128_t *)local_178 = 0;
    sub_144e2d0f0(local_178, v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32)));
    v45 = *(uint32_u *)&local_178[16];
    local_1c8 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, v45, 1,   &v46);
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint8_t *)&local_108[24] = 2;
    sub_144e2d0f0(local_108, v46);
    sub_140906d10(((struct s_140906d10_0 *)(local_178)));
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(&local_188)));
    v47 = *(uint128_t *)local_108;
    v48 = *(uint64_u *)&local_108[16];
    v49 = *(uint8_t *)&local_108[24];
    *(uint128_t *)local_178 = local_188;
    *(uint128_t *)&local_178[16] = v47;
    *(uint64_u *)&local_178[32] = v48;
    *(uint8_t *)&local_178[40] = v49;
    *(uint128_t *)&local_178[48] = v47;
    *(uint64_u *)&local_178[64] = v48;
    *(uint8_t *)&local_178[72] = v49;
    *(uint8_t *)&local_178[96] = *(uint8_t *)&local_178[96] | 1;
    sub_140906cd0(((struct class_1465f5630 *)(a1)), ((struct s_140906eb0_1 *)(local_178)));
    v6 = 0;
    sub_144ecf9b0();
    return v6;
}

void sub_14346b2d0(uint32_t a1)
{
    struct s_140a69640_0 *v1;
    uint64_t v2;

    v1 = (struct s_140a69640_0 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_140a69640(v1)));
        if (v2 != 0) {
            sub_140f7c320(((struct s_140f7c320_0 *)(v2 + 2400))); return;
        }
    }
    return;
}

int32_t sub_14346b310(struct class_14640d0d0 *a1, struct s_14346b310_1 *a2)
{
    struct s_14346b310_32 *v1;
    struct s_14346b310_33 *v2;

    sub_14346b740(a1, a2);
    v1 = (struct s_14346b310_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14346b310_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            if (v2->f0x1620_8 != 0) {
                return 1;
            }
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
}

int32_t sub_14346b370(struct class_14640d0d0 *a1, void *a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_142571ad0_0 *v2;
    uint32_t v3;
    uint16_t v5;
    void *v6, *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint64_t local_108;
    uint8_t local_100[35];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_14346b6e0(a1);
    v2 = (struct s_142571ad0_0 *)sub_143a919a0((uint32_t)v1);
    if (v2 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    local_4e8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_4e8, local_4b8);
    local_4f8 = *(uint128_t *)local_4b8;
    v4 = ((uint64_t)(sub_142571ad0(v2, &local_4f8)));
    if (v4 == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    local_4d8 = *(uint128_t *)v4;
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4c8)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(local_4c8)), &local_4d8);
    *(uint8_t *)&local_100[34] = *(uint8_t *)&local_100[34] | 0x90;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
    a1->f0x1f4_32 = 0x40000000;
    *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
    v5 = *(uint16_u *)&local_100[18];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_100[8];
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v9);
            }
            v8 = v8 + 8;
            *(uint64_u *)v9 = 0;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_108;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_108);
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

int32_t sub_14346b4f0(struct class_14640d0d0 *a1, void *a2)
{
    uint64_t v1, v6;
    float v2;
    uint32_t v3;
    void *v4;
    struct s_142571ad0_0 *v5;
    struct class_146415300 *v7;
    uint128_t v8, v9, v10;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_14346b6e0(a1);
    if (a1->f0x68_32 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else if (a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v2 = a1->f0x1f4_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x1f4_f32 = v2;
        if (!(0.0f > v2)) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        local_a8 = 0;
        v4 = ((char *)(a2)) + 112;
        local_78 = *(uint128_t *)v4;
        sub_144dc3790(&local_78, &local_b8);
        if ((uint32_t)sub_143a91e90((uint32_t)v1, &local_b8, &local_a8, local_bc) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_a8)) & 7) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
        v5 = (struct s_142571ad0_0 *)sub_143a919a0((uint32_t)v1);
        if (v5 == NULL) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        local_88 = *(uint128_t *)v4;
        sub_144dc3790(&local_88, &local_b8);
        local_98 = local_b8;
        v6 = ((uint64_t)(sub_142571ad0(v5, &local_98)));
        if (v6 == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        if (a1->f0x68_32 == 0) {
            v7 = NULL;
        } else {
            v7 = (struct class_146415300 *)a1->f0x20_64;
        }
        ((struct class_146415300 *)(v7))->vf142(((struct s_140005a50_0 *)(&local_58)));
        v8 = v_fsub32x4(*(uint128_t *)v6, local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 4.0f) {
            local_68 = *(uint128_t *)v6;
            ((struct class_146415300 *)(v7))->vf144(a2, &local_68, (uint64_t)(0));
        }
        a1->f0x1f4_32 = 0x40000000;
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

int32_t sub_14346b6e0(struct class_14640d0d0 *a1)
{
    uint64_t v1;

    if (*(uint32_u *)(sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) != 5) {
        v1 = ((uint64_t)(((char *)(sub_1443b9ac0(a1))) + 112));
    } else {
        v1 = ((uint64_t)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 1120));
    }
    return *(uint32_u *)v1;
}

void sub_14346b740(struct class_14640d0d0 *a1, struct s_14346b740_1 *a2)
{
    struct s_14346b740_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    struct s_140d67670_0 *v8;
    uint128_t local_88;
    uint8_t local_78[25];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_14346b740_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v3 = ((char *)(v2)) + 2400;
            v4 = sub_14346b6e0(a1);
            sub_14354a920(((struct s_140513ef0_0 *)(v3)), a2, (uint32_t)v4);
            v5 = *(uint128_t *)(((char *)(v2)) + 5680);
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, &local_58);
            v6 = v_fsub32x4(v5, local_58);
            v7 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
            *(uint128_t *)local_78 = 0;
            *(uint64_u *)&local_78[16] = 0x3f00000000000000;
            *(uint8_t *)&local_78[24] = 2;
            sub_144e2d0f0(local_78, v7);
            v8 = (struct s_140d67670_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v8 != NULL) {
                sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_48)));
                sub_140d67670(v8, ((struct s_144e2c710_1 *)(local_78)), ((struct s_140906eb0_1 *)(local_48)));
            }
        }
    }
    return;
}

int8_t sub_14346b850(struct class_14640d0d0 *a1)
{
    uint64_t v1;

    if (*(uint32_u *)(sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) != 5) {
        v1 = ((uint64_t)(((char *)(sub_1443b9ac0(a1))) + 116));
    } else {
        v1 = ((uint64_t)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 1118));
    }
    return *(uint8_t *)v1;
}

int8_t sub_14346b8b0(struct class_14640d0d0 *a1)
{
    struct s_14346b8b0_34 *v1;
    uint8_t v2;

    if (*(uint32_u *)(sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) != 5) {
        v1 = (struct s_14346b8b0_34 *)sub_1443b9ac0(a1);
        v2 = v1->f0x75_8;
    } else {
        v2 = 0;
    }
    return v2;
}

uint128_t sub_14346b900(struct class_14640d0d0 *a1, struct s_14346b900_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    float v1, v27;
    struct s_14346b900_35 *v2;
    uint128_t v3, v5, v12, v19, v21, v22, v23, v24, v25, v26, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint64_t v4, v6, v14, v30, v34;
    struct s_145454950_0 *v7;
    int32_t v8, v9;
    void *v10, *v11, *v18, *v20, *v38;
    uint32_t v13, v16, v17, v28, v29, v32, v33, v36, v37;
    struct s_14346b900_36 *v15;
    struct s_14346b900_37 *v31;
    struct s_14346b900_38 *v35;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint8_t local_d8[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x1f8_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x1f8_f32 = v1;
    if (v1 > 0.0f) {
        return 0;
    }
    v2 = (struct s_14346b900_35 *)a5;
    a1->f0x1f8_32 = 0;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = v2->f0x4_32;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    if ((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.0030517578f) > 100) {
        return 0;
    }
    v7 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        sub_145454950(v7, ((struct s_140cac2c0_32 *)(local_d8)));
        v10 = *(ptr_u *)&local_d8[8];
        v11 = *(ptr_u *)&local_d8[16];
        if (v10 == v11) {
            v8 = 0;
            v9 = 0;
        } else {
            v12 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 4, -1, -1);
            do {
                v13 = *(uint32_u *)v10;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) goto continue_14346bad5;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) goto continue_14346bad5;
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_14346bad5;
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) goto continue_14346bad5;
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) goto continue_14346bad5;
                *(ptr_u *)local_d8 = v10;
                v19 = *(uint128_t *)a4;
                v20 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                v9 = 0;
                v8 = 0;
                for (;;) {
                    v21 = *(uint128_t *)(((char *)(v20)) + 112);
                    local_10c = v9;
                    local_e8 = v21;
                    sub_144dc3790(&local_e8, &local_108);
                    v22 = v_fsub32x4(local_108, v19);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                        v9 = local_10c;
                    } else {
                        v25 = v_shuffle32x4(v_fmul32x4(v22, v12), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                        if (!(1.0f > f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27))) {
                            v9 = local_10c;
                        } else {
                            v28 = local_10c;
                            if (!(0.0f > v27)) {
                                v9 = v28;
                                v8 = v8 + 1;
                            } else {
                                v9 = v28 + 1;
                            }
                        }
                    }
                    v10 = ((char *)(v10)) + 4;
                    for (;;) {
                        if (v10 == v11) goto L_b16;
                        v29 = *(uint32_u *)v10;
                        v30 = (uint64_t)v29 & 0x1ffff;
                        if (v30 != 0x1ffff) {
                            v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                            if (v31 != NULL) {
                                v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                                    v33 = v31->f0x30_32;
                                    if ((v32 & v33) != v33) {
                                        v34 = 0;
                                        goto continue_b34;
                                    }
                                    v34 = v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64;
                                    goto continue_b34;
                                }
                            }
                        }
                        v34 = 0;
                    continue_b34:
                        if (v34 != 0) {
                            if ((uint32_t)v30 == 0x1ffff) goto L_b16;
                            v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                            if (v35 == NULL) goto L_b16;
                            v36 = *(uint32_u *)(v35->f0x28_64 + (v30 << 2));
                            if (((v36 >> 17) & 0x3ff) != v29 >> 22 || (v37 = v35->f0x30_32, (v36 & v37) != v37)) goto L_b16;
                            break;
                        }
                        v10 = ((char *)(v10)) + 4;
                    }
                    v38 = (void *)v35->f0x0_64;
                    if (v38 == NULL) goto L_b16;
                    v20 = ((char *)(v38)) + v35->f0x8_32 * (uint32_t)v30;
                }
            continue_14346bad5:
                v10 = ((char *)(v10)) + 4;
            } while (v10 != v11);
            v8 = 0;
            v9 = 0;
        }
    }
L_b16:
    if ((v8 | v9) == 0) {
        v39 = 0;
    } else {
        v40 = *(uint128_t *)v2;
        v41 = *(uint32_u *)(g_146171080 + ((uint64_t)(v8 > v9) << 2));
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = (uint128_t)as_u32(as_f32((uint32_t)v42) * 0.63661975f);
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
        v47 = v_sitof32x4(v46);
        v48 = v46 & u128(0x100000001, 0x100000001);
        v49 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_fmuladd32x4(v_fmul32x4(v49, v50), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
        v53 = v_select32x4(v_eq32x4(v48, 0), v52, v51);
        v54 = v_select32x4(v_sub32x4(0, v48), v52, v51);
        v55 = v_fmul32x4(v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), v40);
        v56 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v40);
        v57 = v_shuffle32x4(v56, v56, 1, 0, 7, 7);
        v58 = v_fadd32x4(v55, v57);
        *(uint128_t *)local_d8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v57, v55), v58, 0, 4, 1, 5), v_shuffle32x4(v40, v58, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a4);
        if ((uint32_t)sub_143a91e90(a3, local_d8, &local_108, local_ec) != 0) {
            v39 = 0;
        } else {
            v59 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v2, local_108), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v39 = ~insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32) & v42;
        }
    }
    return v39;
}

int8_t sub_14346bea0(struct class_14640d0d0 *a1)
{
    struct s_14346bea0_34 *v1;
    uint8_t v2;

    if (*(uint32_u *)(sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) != 5) {
        v1 = (struct s_14346bea0_34 *)sub_1443b9ac0(a1);
        v2 = v1->f0x76_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_14346bef0(struct class_14640d0d0 *a1, void *a2)
{
    if (*(uint32_u *)(sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) != 5) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(sub_1443b9ac0(a1))) + 128);
    } else {
        *(uint128_t *)a2 = 0;
    }
    return;
}

void sub_14346bf50(struct class_14640d0d0 *a1, struct s_14346bf50_1 *a2)
{
    struct s_14346bf50_34 *v1;

    if (*(uint32_u *)(sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) != 5) {
        v1 = (struct s_14346bf50_34 *)sub_1443b9ac0(a1);
    } else {
        v1 = (struct s_14346bf50_34 *)sub_1401d6090(((struct class_146413570 *)(a1)));
    }
    a2->f0x0_64 = v1->f0x60_64;
    a2->f0x8_64 = v1->f0x68_64;
    return;
}

void sub_14346bfb0(struct class_14640d0d0 *a1, uint32_t a2)
{
    struct s_14346bfb0_34 *v1;

    if (*(uint32_u *)(sub_145418c10(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) + 752) == 5) {
        v1 = (struct s_14346bfb0_34 *)sub_141038460(((struct class_1465f5630 *)(a1)));
        v1->f0x45d_8 = 1;
        v1->f0x460_32 = a2;
    }
    *(uint32_u *)(((char *)(sub_1443b9b30(a1))) + 112) = a2;
    return;
}
