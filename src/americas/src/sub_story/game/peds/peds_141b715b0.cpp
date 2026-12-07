#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b715b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/audio/audio_140d31730.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/scene/scene_1416a3b50.h"
#include "americas/src/sub_story/game/stats/stats_141aa8ed0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/peds/peds_143a56770.h"
#include "americas/src/sub_story/game/peds/peds_143a57090.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/scene/scene_14433df10.h"
#include "americas/src/sub_story/game/renderer/renderer_14433edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141b715b0(struct s_141b715b0_0 *a1)
{
    if ((uint8_t)sub_144e71070(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        a1->f0x1ce8_8 = a1->f0x1ce8_8 | 2;
        sub_141b715f0(((struct s_14049c2d0_0 *)(((char *)((void *)a1)) + 5920)));
        a1->f0x1ce8_8 = a1->f0x1ce8_8 & 0xfd;
    }
    return;
}

void sub_141b715f0(struct s_140888de0_0 *a1)
{
    sub_141b71610(((struct s_1405295c0_0 *)(((char *)((void *)a1)) + 16)));
    sub_140888de0(a1); return;
}

void sub_141b71610(struct s_141b71610_0 *a1)
{
    struct s_141b71610_33 *v1;
    uint8_t v2, v3, v6;
    uint64_t v4, v8, v9;
    uint32_t v5, v7;
    uint32_t local_6c;
    uint8_t local_68[56];

    v1 = (struct s_141b71610_33 *)a1->f0x458_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0x443_8 = a1->f0x443_8 | v1->f0x51_8;
    v2 = v1->f0x50_8;
    if ((v2 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = sub_141b71860(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1120)), ((struct s_1400016d0_33 *)(a1->f0x450_64)), v1->f0x0_16);
        if ((uint8_t)v4 != 0) {
            v5 = v1->f0x8_32;
            v6 = ((uint32_t)v1->f0x0_16 & 2) >> 1;
            sub_1440d8af0(&local_6c);
            sub_143a57090(*(uint32_u *)(a1->f0x450_64 + 156), local_6c, v5, v6); return;
        }
        v3 = v1->f0x50_8;
    }
    if ((~v3 & 6) == 0) {
        a1->f0x44c_8 = a1->f0x44c_8 | 1;
    } else if ((v3 & 4) != 0) {
        a1->f0x44c_8 = a1->f0x44c_8 | 1;
        *(uint128_u *)&local_68[14] = 0;
        *(uint128_t *)local_68 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_68[32] = 0;
        *(uint32_u *)&local_68[40] = 0xbf800000;
        v7 = v1->f0x4_32 | 0x20;
        *(uint32_u *)&local_68[24] = v7;
        *(ptr_u *)&local_68[48] = ((char *)((void *)v1)) + 16;
        if ((uint8_t)sub_140bc46e0(a1, ((struct s_140bc15d0_1 *)(local_68))) != 0) {
            sub_1440d8b20(a1, v7, -1.0f);
        }
    } else {
        if ((v3 & 2) != 0) {
            a1->f0x410_16 = 0;
            sub_140d31730(((struct class_1465ce930 *)(((char *)((void *)a1)) + 144)));
            *(uint128_u *)&local_68[14] = 0;
            *(uint128_t *)local_68 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_68[40] = 0xbf800000;
            *(uint64_u *)&local_68[32] = 512;
            *(ptr_u *)&local_68[48] = ((char *)((void *)v1)) + 16;
            v8 = sub_1440d8c00(a1, ((struct s_14002fb50_34 *)(local_68)));
            if ((uint8_t)v8 != 0) {
                sub_1440d8ee0(a1, ((struct s_140bc15d0_1 *)(local_68)), 0);
                return;
            }
            v3 = v1->f0x50_8;
        }
        if ((v3 & 8) != 0) {
            v9 = sub_1440d9150(a1, ((struct s_1401004e0_35 *)(v1)));
            if ((uint8_t)v9 != 0) {
                return;
            }
            v3 = v1->f0x50_8;
        }
        if ((v3 & 0x10) != 0) {
            sub_14433df10(((struct s_1400016d0_33 *)(a1->f0x450_64)), (v1->f0x51_8 & 0x20) >> 5, 1); return;
        }
        if (v1->f0x88_f32 > 0.0f) {
            sub_1416a3b50(*(uint32_u *)(a1->f0x450_64 + 156), ((char *)((void *)v1)) + 96); return;
        }
    }
    return;
}

int32_t sub_141b71860(struct s_1440dfe50_0 *a1, struct s_141b71860_1 *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v6, v7, v9, v10, v11, v12, v14, v15, v17, v18, v24, v25;
    uint8_t v2, v16, v23;
    struct s_144e40a00_0 *v5;
    float v8, v19, v20, v21, v22;
    void *v13, *v26, *v32;
    uint64_t v27, v31, v33;
    uint32_t v28, v30;
    struct s_141b71860_32 *v29;
    uint8_t local_1238[37];
    uint8_t local_1208[48];
    uint128_t local_11c8;
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint8_t local_1198[1584];
    uint8_t local_b68[572];
    uint8_t local_928[1584];
    uint8_t local_2f8[572];

    __chkstk();
    if ((uint8_t)sub_141b71e40(a2, (uint16_t)a3) == 0) {
        return 0;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = (uint8_t)a3 & 1;
    if (v2 == 0) {
        sub_141083330(local_928, a2, 1);
        v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_928), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            sub_144e710b0(a1);
            return 0;
        }
    }
    sub_144e710b0(a1);
    v5 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
    sub_144e40a00(v5, &local_11b8);
    v6 = v_shuffle32x4(v_fmul32x4(v1, local_11b8), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0.5f, -1.0f);
    v9 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), 0x3ecccccd, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v8), 0.29999998f, 0.4f)), 0, 32));
    local_11c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_11c8, local_928);
    v10 = v_fadd32x4(*(uint128_t *)local_928, u128(0x3e4ccccd, 0x0));
    *(uint32_u *)&local_928[1552] = 0;
    *(uint128_u *)&local_928[1560] = 0;
    *(ptr_u *)&local_928[1576] = local_2f8;
    *(uint32_u *)&local_928[1568] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v9) + 1.5f);
    v12 = v_fmuladd32x4(v1, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
    sub_141cbd500(((struct s_14129fec0_0 *)(local_928)));
    sub_144f65410(((struct s_140095710_0 *)(local_928)), a1);
    v13 = (void *)sub_144febb80(local_928);
    v14 = (uint32_t)v9;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)local_1198 = v12;
    *(uint128_t *)local_1238 = v15;
    *(uint128_t *)&local_1198[16] = v_fadd32x4(v12, u128(0x80000000c0200000, 0x8000000080000000));
    sub_1453159b0(v13, local_1198, local_1238);
    *(uint64_u *)&local_928[1136] = 0x2002ac4;
    sub_144f64030(((struct s_140095710_0 *)(local_928)), a2, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) == 0) {
        v16 = 0;
    } else {
        v16 = (uint8_t)sub_1440dfe50(a1);
    }
    sub_144e40a00(v5, local_1198);
    v17 = *(uint128_t *)local_1198;
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = *(float_u *)&g_149aa3320;
    v22 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) - v21) / (*(float_u *)&g_149aa3324 - v21);
    if (0.0f > v22) {
        v23 = 0;
    } else if (!(f32_min_x86(1.0f, v22) >= 0.5f)) {
        v23 = 0;
    } else {
        *(uint32_u *)&local_1198[1552] = 0;
        v24 = (uint128_t)as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v9));
        v25 = v_fadd32x4(v12, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v1, u128(0x80000000bf000000, 0x8000000080000000)));
        *(uint128_u *)&local_1198[1560] = 0;
        *(ptr_u *)&local_1198[1576] = local_b68;
        *(uint32_u *)&local_1198[1568] = 6;
        *(uint64_u *)&local_b68[48] = 128;
        *(uint32_u *)&local_b68[568] = 0;
        sub_141cbd500(((struct s_14129fec0_0 *)(local_1198)));
        v26 = (void *)sub_144febb80(local_1198);
        *(uint128_t *)local_1238 = v25;
        local_11a8 = v15;
        *(uint128_t *)&local_1238[16] = v_fadd32x4(v25, u128(0x80000000c0200000, 0x8000000080000000));
        sub_1453159b0(v26, local_1238, &local_11a8);
        *(uint64_u *)&local_1198[1136] = 0x2002ac4;
        sub_144f64030(((struct s_140095710_0 *)(local_1198)), a2, 0);
        *(ptr_u *)local_1238 = local_1208;
        *(uint128_u *)&local_1238[8] = 0;
        *(uint64_u *)&local_1238[24] = 0x1ffffffff;
        *(uint32_u *)&local_1238[32] = 0;
        *(uint8_t *)&local_1238[36] = 0;
        *(v256_u *)&local_1208[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1208 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1208[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1208[40] = 0xffff;
        sub_144f65410(((struct s_140095710_0 *)(local_1198)), ((struct s_1400cb5a0_34 *)(local_1238)));
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1198)), 0) == 0) {
            v23 = 0;
        } else {
            v23 = (uint8_t)sub_1440dfe50(((struct s_1400cb5a0_34 *)(local_1238)));
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1238)));
        *(uint64_u *)&local_b68[48] = 128;
        *(uint32_u *)&local_1198[1572] = 0;
        v27 = *(uint64_u *)&local_1198[1576];
        if ((uint64_t)local_b68 != v27 && v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint32_u *)&local_1198[1568] = 6;
        *(uint64_u *)&local_1198[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1198)));
    }
    if ((v16 | v23) != 1) {
        v28 = 0;
    } else {
        v29 = (struct s_141b71860_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v29 != NULL) {
            v29->f0x171_8 = v29->f0x171_8 & 0xdf;
        }
        *(uint64_u *)local_1238 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_1238[8] = 0xbf800000;
        *(uint32_u *)&local_1238[16] = 0xffffffff;
        sub_1440dfe40(local_1198);
        v30 = *(uint32_u *)local_1198;
        *(uint32_u *)&local_1238[20] = v30;
        if (v2 != 0) {
            *(uint32_u *)&local_1238[20] = v30 | 0x200000;
        }
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_1198))->ctor();
        *(uint16_u *)&local_1198[896] = 0;
        v31 = sub_143a56770(a2, ((struct s_143a56770_1 *)(local_1238)), ((struct s_1403ddab0_33 *)(local_1198)));
        v28 = v31;
        if ((uint8_t)v31 == 0 && *(int16_u *)&local_1198[896] <= -1) {
            if ((uint8_t)sub_144e2c670(0xdc84c1e5) != 0) {
                v32 = (void *)sub_144e6ea40(a2->f0x9c_32);
                if (v32 != NULL) {
                    sub_140c5aec0(v32, 0x61365ea7, 1, 1000);
                }
            }
        }
    }
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_928[1572] = 0;
    v33 = *(uint64_u *)&local_928[1576];
    if ((uint64_t)local_2f8 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_928[1568] = 6;
    *(uint64_u *)&local_928[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return v28;
}

int8_t sub_141b71e40(struct s_141b71e40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v7;
    struct s_141b71e40_32 *v3;
    void *v4;
    struct s_141b71e40_33 *v6;
    uint64_t v8, v9;
    uint128_t local_88;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint8_t local_40[8];
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return 0;
        }
    }
    if (((uint8_t)(((uint32_t)a2 & 2) >> 1) | (uint8_t)sub_144da28f0(a1->f0x9c_32)) != 1) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, local_58);
    local_5c = 0;
    sub_145362750(local_40);
    local_88 = 0;
    if ((uint32_t)sub_144f413e0(local_58, &local_5c, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_40)), 0) != 0) {
        if (0.5f > *(float_u *)&local_58[8] - as_f32(local_5c)) {
            if (as_f32((uint32_t)sub_140de03c0(a1)) > 0.5f) {
                return 0;
            }
        }
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_141aa8ed0(v2) != 0) {
        return 0;
    }
    v3 = (struct s_141b71e40_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x1080_64;
        if (v4 != NULL && (*(int8_t *)(((char *)(v4)) + 257) < 0 || (*(uint8_t *)(((char *)(v4)) + 28) & 0x82) != 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1409f4c40(a1) == 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_141b71e40_33 *)sub_144e63d10(v5);
    v7 = v6->f0x234_32;
    v8 = ((uint64_t)(sub_1450021f0(v7, v6->f0xb30_32)));
    if (v8 == 0) {
        return (v7 & 0x30) != 32;
    }
    v9 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1640))), 437);
    if ((uint8_t)sub_140aa9ab0(a1) == 0) {
        v8 = 0;
    } else {
        v8 = sub_14433edb0(a1, 1);
    }
    if (v9 == 0 && (uint8_t)v8 == 0) {
        return 0;
    }
    return (v7 & 0x30) != 32;
}
