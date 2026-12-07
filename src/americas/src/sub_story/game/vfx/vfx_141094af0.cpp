#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141095a20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412e68e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/network/network_141c02ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_14572d0f0.h"

int32_t sub_141094af0(struct class_146404bd0 *a1)
{
    uint64_t rbp;
    struct s_141094af0_32 *v1;
    struct s_141094af0_33 *v2;
    void *v3;
    uint64_t v4, v14, v34, v35;
    uint128_t v5, v10, v11, v12, v13, v16, v18, v19, v20, v23, v24, v25, v32;
    float v6, v7, v21, v22, v26, v27, v31;
    struct s_141094af0_34 *v8;
    struct s_141094af0_36 *v9;
    struct s_145224ba0_1 *v15;
    struct s_141094af0_35 *v17, *v30;
    uint32_t v28, v33;
    uint16_t v29;
    v256_t v36, v37, v38;
    struct s_141095310_0 *v39;
    struct s_1450cb0e0_0 *v40;
    uint32_t local_75c;
    uint64_t local_758;
    uint64_t local_750;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[20];
    uint8_t local_6d8[290];
    uint8_t local_590[16];
    uint8_t local_578[20];
    uint8_t local_558[224];
    uint128_t local_478;
    uint8_t local_2f0[216];
    uint8_t local_218[148];
    uint8_t local_90[24];

    v1 = (struct s_141094af0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141094af0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x420_32, a1->f0x438_32) == 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xef;
        return 0;
    }
    if (a1->f0xb28_32 == 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xef;
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 992;
    v4 = ((int8_t (*)(FD_ANYARGS))sub_1403e5eb0)(v2, v3,   &v5);
    if ((uint8_t)v4 != 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xef;
        return 0;
    }
    v6 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0xb28_32) * 0.001f;
    if (!(a1->f0xa74_f32 > v6)) {
        v7 = a1->f0x288_f32;
        if (!(v7 > 0.0f) || !(v7 > a1->f0x284_f32)) goto L_b28;
    }
    v8 = (struct s_141094af0_34 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    local_75c = 0x7f7fffff;
    local_758 = 0;
    local_750 = 0;
    if ((a1->f0xa2a_8 & 0x10) == 0) {
        v9 = (struct s_141094af0_36 *)v8->f0x70_64;
        if (v9 == NULL) {
            v10 = 0x3fc00000;
            v11 = 0x40000000;
        } else {
            v10 = v9->f0x0_32;
            v11 = v9->f0x4_32;
        }
        v12 = sub_1451e9e50(v1->f0xf8_16, v10, v11, 0xd556c23d);
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)&local_478))->ctor_2(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), 0, (uint64_t)(61));
        if (v9 != NULL) {
            v13 = 0;
        } else {
            v13 = ~insert128(v5, (uint32_t)-(int32_t)(v6 < a1->f0xa74_f32), 0, 32) & 0x3fc90fdb;
        }
        sub_14125bcc0(((struct class_1466e16d8 *)(&local_478)), v13);
        sub_14184cce0(v2, ((struct s_140003340_34 *)(&local_478)), ((struct class_1461bf888 *)(v3)));
        *(uint32_u *)local_218 = v12;
        *(uint32_u *)&local_218[12] = 1;
        *(uint64_u *)&local_218[4] = 0x23f000000;
        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_218)), ((struct class_1461bf888 *)(v3)));
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (v8->f0x78_64 == 0) {
        sub_14572d0f0(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    if ((uint8_t)sub_1403fbfb0(v1, 1) != 0) {
        sub_14572d0f0(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    *(uint32_u *)local_218 = 0;
    sub_1410954c0(a1, &local_758, &local_750, &local_75c, ((uint64_t)(local_218)));
    v14 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    v15 = (struct s_145224ba0_1 *)local_758;
    if ((((uint64_t)v15 == v14) & (v14 != 0)) == 1) {
        sub_14572d0f0(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    if (v15 != NULL) {
        v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_718 = v16;
        sub_144dc3790(&local_718, &local_478);
        local_728 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_728, &local_748);
        if ((void *)v15 != v1) {
            v17 = (struct s_141094af0_35 *)v8->f0x78_64;
            v18 = v_fsub32x4(local_478, local_748);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v17->f0x10_f32;
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (!(v21 * v21 >= v22)) {
                if (v17->f0x14_f32 >= 0.0f) {
                    local_738 = v16;
                    sub_144dc3790(&local_738, &local_478);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_708);
                    v17 = (struct s_141094af0_35 *)v8->f0x78_64;
                    v23 = v_fsub32x4(local_478, local_708);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                    v27 = as_f32(rsqrtss(as_u32(v26)));
                    if (v17->f0x14_f32 >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26)) - f32_sqrt(as_f32(local_75c))) goto L_b28;
                }
                sub_1452a2590(((struct s_1452a2590_0 *)(local_218)));
                *(uint32_u *)&local_218[144] = v17->f0x30_32;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_218)), v15, 0);
                sub_14048acc0(((struct s_14048acc0_0 *)(&local_478)), 0, 142, ((struct s_14048acc0_3 *)(local_218)), 1);
                v28 = ((uint64_t)local_218 & 0xffffffffffffff00) | 1;
                sub_1452a2530(v1, ((char *)((void *)a1)) + 2620, ((struct s_1401013c0_1 *)(&local_478)), 1);
                v29 = v1->f0xf8_16;
                if (v6 > as_f32((uint32_t)sub_1451e9e50(v29, 1.5f, 2.0f, 0x759e7f0a))) {
                    v30 = (struct s_141094af0_35 *)v8->f0x78_64;
                    v31 = v30->f0x18_f32;
                    if (!(0.0f >= v31) && (!(v22 > 0.0f) || !(v31 > 0.0f) || !(v22 > v31 * v31))) {
                        v32 = sub_1451e9e50(v29, v30->f0x0_32, v30->f0x4_32, 0xa0121017);
                        v33 = v30->f0x2c_32;
                        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_6f8))->ctor_4(v15, 0, (uint64_t)(23));
                        sub_14125bcc0(((struct class_1466e16d8 *)(local_6f8)), *(float_u *)(v8->f0x78_64 + 28) * 0.017453292f);
                        sub_14184cce0(v2, ((struct s_140003340_34 *)(local_6f8)), ((struct class_1461bf888 *)(v3)));
                        *(uint32_u *)local_578 = v32;
                        *(uint32_u *)&local_578[12] = v33;
                        *(uint64_u *)&local_578[4] = 0x23f000000;
                        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_578)), ((struct class_1461bf888 *)(v3)));
                    } else {
                        *(ptr_u *)local_578 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_558)));
                        *(ptr_u *)local_578 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_558[176] = 0;
                        *(uint32_u *)&local_558[180] = 0x3f800000;
                        *(uint8_t *)&local_558[192] = 0;
                        *(uint64_u *)&local_558[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_558[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_578[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_558)));
                        v34 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_558[112] = 0;
                        *(uint64_u *)&local_558[136] = v34;
                        *(uint64_u *)&local_558[120] = 0;
                        *(uint32_u *)&local_558[160] = 0xbf800000;
                        *(uint32_u *)&local_558[152] = 0;
                        *(uint8_t *)&local_558[176] = 0;
                        *(uint8_t *)&local_558[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_578)), 1);
                        sub_141980e20(((struct class_1466e16d8 *)(local_578)), v15);
                        *(ptr_u *)local_6f8 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_6d8)));
                        *(ptr_u *)local_6f8 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_6d8[176] = 0;
                        *(uint32_u *)&local_6d8[180] = 0x3f800000;
                        *(uint8_t *)&local_6d8[192] = 0;
                        *(uint64_u *)&local_6d8[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_6d8[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_6f8[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_6d8)));
                        v35 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_6d8[112] = 0;
                        *(uint64_u *)&local_6d8[136] = v35;
                        *(uint64_u *)&local_6d8[120] = 0;
                        *(uint32_u *)&local_6d8[160] = 0xbf800000;
                        *(uint32_u *)&local_6d8[152] = 0;
                        *(uint8_t *)&local_6d8[176] = 0;
                        *(uint8_t *)&local_6d8[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_6f8)), 1);
                        sub_1411f2b40(((struct class_1466e16d8 *)(local_6f8)), 40000.0f);
                        *(uint128_t *)&local_6d8[224] = 0;
                        *(uint64_u *)&local_6d8[240] = 0xffffffffffffffff;
                        *(uint32_u *)&local_6d8[252] = 0;
                        *(uint16_u *)&local_6d8[248] = 0;
                        *(uint8_t *)&local_6d8[250] = 1;
                        *(uint128_t *)&local_6d8[256] = 0;
                        *(uint64_u *)&local_6d8[272] = 0xffffffff00000000;
                        *(uint64_u *)&local_6d8[280] = 0xffffffffffffffff;
                        *(uint16_u *)&local_6d8[288] = 1;
                        *(uint64_u *)local_590 = 0;
                        sub_1418159e0(((struct s_1418159e0_0 *)(local_6f8)));
                        *(uint32_u *)&local_6f8[16] = *(uint32_u *)&local_578[16];
                        sub_140792d60(((struct class_1464029b0 *)(local_6d8)), ((struct s_140792d60_1 *)(local_558)));
                        v36 = *(v256_u *)&local_558[112];
                        v37 = *(v256_u *)&local_558[176];
                        v38 = *(v256_u *)&local_558[192];
                        *(v256_u *)&local_6d8[132] = *(v256_u *)&local_558[132];
                        *(v256_u *)&local_6d8[112] = v36;
                        *(v256_u *)&local_6d8[192] = v38;
                        *(v256_u *)&local_6d8[176] = v37;
                        *(uint8_t *)&local_590[15] = 1;
                        v39 = (struct s_141095310_0 *)v2->f0x11e8_64;
                        if (v39 != NULL) {
                            sub_141095310(v39, ((struct s_141095310_1 *)(local_6f8)));
                        }
                        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_590));
                        if (v40 != NULL) {
                            sub_1450cb0e0(v40, local_590);
                        }
                        v15 = (struct s_145224ba0_1 *)local_758;
                    }
                    sub_141095770(a1, 0, v15);
                }
                sub_1452a2430(local_2f0);
                sub_1452a2430(local_90);
                return v28;
            }
        }
    }
L_b28:
    sub_14572d0f0(((struct class_1463ca1c0 *)(a1)), v2);
    sub_1403e9ff0(v1->f0x9c_32);
    return 0;
}

void sub_141095310(struct s_141095310_0 *a1, struct s_141095310_1 *a2)
{
    void *v1, *v3, *v6;
    uint8_t v2, v4, v5;
    v256_t v7, v8, v9, v10;

    if (a1->f0x276b_8 == 1 && a2->f0x173_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x2a30;
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 && (int32_t)a1->f0x2a4c_32 >= 0) {
        v2 = a1->f0x2a44_32 >> 31;
    }
    v3 = ((char *)((void *)a2)) + 288;
    v4 = a1->f0x2a51_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0 || (int32_t)a2->f0x13c_32 < 0) {
        v5 = 0;
    } else {
        v5 = (int32_t)a2->f0x134_32 > -1;
    }
    if (((v2 | v4) & 1) == 0) {
        if ((v5 & (a2->f0x141_8 ^ 1)) == 0) {
            return;
        }
    }
    v6 = ((char *)((void *)a1)) + 0x2910;
    a1->f0x2920_32 = a2->f0x10_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a1)) + 0x2930)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
    v7 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)(((char *)((void *)a1)) + 0x29a0) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)a1)) + 0x29b4) = v7;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 0x29e0) = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(v256_u *)(((char *)((void *)a1)) + 0x29f0) = v8;
    v9 = *(v256_u *)v3;
    v10 = *(v256_u *)(((char *)((void *)a2)) + 320);
    *(v256_u *)(((char *)((void *)a1)) + 0x2a10) = *(v256_u *)(((char *)((void *)a2)) + 256);
    *(v256_u *)v1 = v9;
    *(v256_u *)(((char *)((void *)a1)) + 0x2a50) = v10;
    a1->f0x2a70_32 = a2->f0x160_32;
    if (v6 != a2) {
        sub_145302dc0(((char *)((void *)a1)) + 0x2a78, ((struct s_1400016d0_33 *)(a2->f0x168_64)));
    }
    a1->f0x2a88_16 = a2->f0x178_16;
    a1->f0x2a80_64 = a2->f0x170_64;
    a1->f0x2a70_16 = 1;
    a1->f0x2a6c_32 = *(uint32_u *)&g_14abbef40;
    if ((int32_t)a1->f0x2a20_32 <= -1) {
        a1->f0x108_8 = a1->f0x108_8 & 0xf7;
    }
    return;
}

void sub_1410954c0(struct class_146404bd0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9, *v20, *v21;
    struct s_14041e210_0 *v2;
    uint32_t v3, v5, v6, v7, v16, v18, v19;
    struct s_1410954c0_32 *v4;
    uint128_t v10, v11, v12, v13, v14, v24, v25, v26, v27, v29, v30, v31;
    uint64_t v15;
    struct s_1410954c0_33 *v17;
    float v22, v28, v32;
    struct s_1410954c0_34 *v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a5;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0x7f7fffff;
    *(uint32_u *)v1 = 0;
    v2 = (struct s_14041e210_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14041e210(v2) != 0 || a1->f0x6e8_8 != 1) {
        return;
    }
    v3 = a1->f0x6f0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_98);
    v10 = local_98;
    v11 = local_b8;
    v12 = v_fsub32x4(v11, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = 64;
    do {
        v16 = *(uint32_u *)(((char *)(v9)) + v15);
        if (v16 == 0x1ffff) goto continue_b23;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) goto continue_b23;
        if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b23;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b23;
        v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
        if (v21 == v2) {
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (!(*(float_u *)a4 > v22)) goto continue_b23;
            *(float_u *)a4 = v22;
        } else {
            v23 = (struct s_1410954c0_34 *)sub_145252a20(*(uint32_u *)(((char *)(v21)) + 156));
            if (v23 == NULL) goto continue_b23;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 128))) & 7) == 0) goto continue_b23;
            if ((v23->f0x90_8 & 0x18) != 16) goto continue_b23;
            local_d8 = *(uint128_t *)(((char *)(v21)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v24 = local_c8;
            v25 = v_fsub32x4(v24, v11);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            if (v28 > *(float_u *)v1) {
                *(float_u *)v1 = v28;
                *(ptr_u *)a3 = v21;
            }
            v29 = v_fsub32x4(v24, v10);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            if (!(*(float_u *)a4 > v32)) goto continue_b23;
            *(float_u *)a4 = v32;
        }
        *(ptr_u *)a2 = v21;
    continue_b23:
        v15 = v15 + 192;
    } while (v15 != 3904);
    return;
}

void sub_141095770(struct class_146404bd0 *a1, uint8_t a2, void *a3)
{
    struct s_141095770_32 *v1;
    struct s_141095770_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15, v22;
    void *v16, *v21;
    struct s_140392f60_0 *v17;
    v256_t v18;
    uint32_t v19, v20;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_228[228];
    uint8_t local_108[176];

    v1 = (struct s_141095770_32 *)a1->f0x10_64;
    v2 = (struct s_141095770_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_298 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_298, &local_278);
    local_2a8 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_2a8, &local_288);
    v3 = v_fsub32x4(local_288, local_278);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
    sub_141095a20(v2->f0x8_64, local_268);
    v8 = *(uint128_t *)&local_268[16];
    v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), v7);
    if (0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        return;
    }
    v15 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120;
    v16 = (void *)(*(uint64_u *)v15 + ((uint64_t)a2 << 2) + 56);
    if (*(uint32_u *)v16 == 0) {
        return;
    }
    if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) == 0) {
        return;
    }
    if (a2 == 0) {
        v17 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
        if (v17 != NULL) {
            v18 = *(v256_u *)(((char *)((void *)v17)) + 36);
            *(v256_u *)&local_228[20] = *(v256_u *)(((char *)((void *)v17)) + 56);
            *(v256_u *)local_228 = v18;
            sub_1412e68e0(((struct s_1400554e0_0 *)(local_228)), 0, 1);
            sub_1412e68e0(((struct s_1400554e0_0 *)(local_228)), 1, 1);
            sub_14062fb00(v17, 0, 1, local_228);
        }
    }
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = a1->f0x7d4_32;
    if (v20 != 0 && v20 >= v19) {
        return;
    }
    v21 = *(ptr_u *)v15;
    a1->f0x7d4_32 = v19 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(*(uint32_u *)(((char *)(v21)) + 64), *(uint32_u *)(((char *)(v21)) + 68))) * 1000.0f);
    if (*(uint64_u *)v15 != 0) {
        sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(local_228)), 1, (uint32_t)sub_140e4d270(200, 500), ((uint64_t)(v1)));
        sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), v16, ((struct s_1408b1e60_1 *)(local_228)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
        if (*(uint16_u *)&local_228[226] != 0) {
            v22 = *(uint64_u *)&local_228[216];
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        }
    }
    return;
}
