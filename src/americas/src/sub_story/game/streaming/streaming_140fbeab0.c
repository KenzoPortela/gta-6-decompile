#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abaa0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_1405b67e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a2820.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a80.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/physics/physics_1414f1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b920.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453cd440.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/system/system_1454e1b40.h"
#include "americas/src/sub_story/game/system/system_1454e1c70.h"
#include "americas/src/sub_story/game/system/system_1454e1f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fbeab0(void)
{
    sub_1454e1c70();
    sub_140fbf540();
    sub_140fbf180();
    sub_140fbeae0();
    sub_140fbed90(); return;
}

void sub_140fbeae0(void)
{
    sub_140fbeb10();
    sub_140fbef30();
    sub_1454e1f00();
    sub_1454e1b40();
    sub_140fbeba0(); return;
}

void sub_140fbeb10(void)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_1487b3304;
    if (v1 == 0) {
        return;
    }
    v2 = v1 < 510 ? v1 : 510;
    v3 = 0;
    v4 = *(uint32_u *)&g_1487b3358;
    v5 = *(uint32_u *)&g_1487b335c;
    do {
        v6 = *(uint32_u *)(g_1487b2b08 + (v3 << 2));
        if (v6 >> 20 > v4 || ((v6 >> 8) & 0xfff) > v4) goto continue_b6;
        if ((uint8_t)v6 < v5) {
            sub_140fbec90(v6, 0);
            v4 = *(uint32_u *)&g_1487b3358;
            v5 = *(uint32_u *)&g_1487b335c;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_140fbeba0(void)
{
    uint32_t v1, v2, v6, v9, v10, v11;
    int32_t v3, v5;
    int64_t v4;
    uint64_t v7;
    struct s_140fbeba0_32 *v8;

    *(uint32_u *)&g_1487b29bc = 0;
    v1 = *(uint32_u *)&g_1487b09b4;
    if (v1 == 0) {
        return;
    }
    sub_14328a410(g_1487b09b8, g_1487b09b8 + ((uint64_t)v1 << 3), v1);
    v2 = *(uint32_u *)&g_1487b09b4;
    v3 = v2 - 1;
    if (v3 < 0) {
        return;
    }
    v5 = v2 < 25 ? v2 : 25;
    v4 = (uint32_t)v3;
    v6 = v2;
    for (;;) {
        v7 = (v4 << 3) + (uint64_t)g_1487b09b8;
        v8 = *(ptr_u *)v7;
        if ((v8->f0xc_32 & v8->f0x8_32) != -1 && v8->f0x24_32 != -1) {
            if (sub_1405b67e0(v8->f0x28_32) != 0) {
                if (v5 < 1) {
                    v5 = 0;
                    goto continue_b11;
                }
                v9 = *(uint32_u *)&g_1487b29bc;
                *(uint32_u *)&g_1487b29bc = v9 + 1;
                *(ptr_u *)(g_1487b29c0 + ((uint64_t)v9 << 3)) = v8;
                v5 = v5 - 1;
            }
        }
        v10 = *(uint32_u *)&g_1487b09b4;
        v11 = v10 - 1;
        if (v6 != v10) {
            *(uint64_u *)v7 = *(uint64_u *)(g_1487b09b8 + ((uint64_t)v11 << 3));
        }
        *(uint32_u *)&g_1487b09b4 = v11;
    continue_b11:
        if (v4 > 0) {
            v4 = v4 - 1;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140fbec90(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    sub_140fbed20(a1);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_140fc0470(&g_1487ac190, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v1 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a1;
        }
    } else {
        v2 = (uint32_t)(uint8_t)a1 + 1;
        if (v2 < *(uint32_u *)&g_1487a1160) {
            sub_140fbed20((uint8_t)v2 | ((a1 >> 1) & 0x7ff7ff00)); return;
        }
    }
    return;
}

void sub_140fbed20(uint32_t a1)
{
    struct s_140fbed20_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    v1 = (struct s_140fbed20_32 *)sub_14517b920(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140fc0470(&g_1487a1170, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v2 = *(uint32_u *)&local_28[12];
            *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v2 & 0xf) << 2) + 16) = a1;
        }
    } else {
        v1->f0x24_32 = 0;
    }
    return;
}

void sub_140fbed90(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    float v1, v25, v28;
    bool v2;
    uint32_t v3, v5;
    v256_t v4, v8, v9, v13, v14, v15, v16, v18, v21, v22, v23;
    uint64_t v6, v7, v10;
    uint128_t v11, v12, v17, v19, v20, v24, v26, v27;

    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_1487b2a88 / (float)(int64_t)(uint64_t)(*(uint32_u *)&g_1487a115c * *(uint32_u *)&g_1487a1158);
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return;
    }
    v3 = *(uint32_u *)&g_1487b3318;
    v4 = concat256_128(ymm5h, xmm5);
    v5 = *(uint32_u *)&g_14abbef44 % v3;
    *(float_u *)(g_1487b331c + ((uint64_t)v5 << 2)) = v1;
    v6 = v3 + (v3 == 0);
    v7 = (v6 + 7) & 0xfffffffffffffff8;
    v8 = zext256_64(v6 - 1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
        v16 = xor256(v15, v_eq32x8(v4, v4));
        v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   &g_1487a1150,   v10,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
        v10 = v10 + 8;
        v21 = concat256_128(v12, v11);
        v22 = v_fadd32x8(concat256_128(v19, v20), v21);
        v11 = trunc128_256(v22);
        v12 = extract128_256(v22, 128);
    } while (v7 != v10);
    if (v5 == 0) {
        v23 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v21, v22);
        v24 = v_fadd32x4(v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 1, 3, 5, 7));
        v25 = *(float_u *)&g_1487b3308;
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v27) * *(float_u *)&g_1487b3310 / (float)(int64_t)(uint64_t)v3;
        *(float_u *)&g_1487b6614 = f32_fma(*(float_u *)&g_1487b330c - v25, as_f32((uint32_t)(~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32))), v25);
    }
    return;
}

void sub_140fbef30(void)
{
    uint32_t v1, v3, v4, v5, v12, v13, v14, v17, v18, v21, v23;
    void *v2, *v10, *v11;
    uint64_t v6, v7, v8, v9, v15, v16, v19, v20;
    bool v22, v24;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[12];
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_1487ba1b8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1487ba1c0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (__builtin_expect(!!(v7 == v6), 1)) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = v2 + v9;
        if (*(uint8_t *)(v10 + 40) == 2) {
            *(uint64_u *)local_68 = *(uint64_u *)(v10 + 8);
            *(uint32_u *)&local_68[8] = *(uint32_u *)(v10 + 16);
            sub_1453cd440(&g_1487b3358, local_58, local_68);
            v11 = *(ptr_u *)(v10 + 32);
            v12 = *(uint32_u *)(v10 + 24) << 4;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                    v14 = v13 + 1;
                    if (v12 == v14) {
                        v13 = v12;
                        break;
                    }
                    v13 = v14;
                }
            }
            v15 = (uint64_t)v12 * 9;
            v16 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
            if (v16 != v15) {
                v17 = *(uint32_u *)&local_58[12];
                v18 = *(uint32_u *)&local_58[16];
                local_70 = v15 + 16;
                local_74 = v17;
                local_78 = v18;
                v19 = v16 + 16;
                do {
                    v20 = sub_14328c060(*(uint32_u *)(v11 + v19), local_74, local_78);
                    sub_140fbec90((uint32_t)v20, 1);
                    if (v13 == v12) {
                        v21 = v12;
                        goto continue_b27;
                    }
                    v21 = v13 + 1;
                    for (;;) {
                        v22 = v21 == v12;
                        if (__builtin_expect(!!(v21 >= v12), 0)) {
                            if (v22) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b27;
                        v21 = v21 + 1;
                    }
                    v21 = v12;
                continue_b27:
                    v19 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
                    v13 = v21;
                } while (v19 != local_70);
            }
        }
        if (v4 != v3) {
            v23 = v4 + 1;
            for (;;) {
                v24 = v23 == v3;
                if (__builtin_expect(!!(v23 >= v3), 0)) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 784 + (v23 & 0xf)))) goto L_b17;
                v23 = v23 + 1;
            }
            v23 = v3;
        } else {
            v23 = v3;
        }
    L_b17:
        v9 = (uint64_t)(v23 >> 4) * 784 + (v23 & 0xf) * 48 + 16;
        if (v9 == v8) break;
        v4 = v23;
    }
    return;
}

void sub_140fbf180(void)
{
    struct s_140fbf180_34 *v1;
    struct s_140fbf180_35 *v2;
    struct s_140fbf180_36 *v3;
    struct s_140fbf180_37 *v4, *v6, *v11, *v29;
    uint16_t v5;
    uint64_t v7, v8, v10, v12, v15, v17, v24;
    struct s_140fbf180_39 *v9;
    struct s_140fbf180_41 *v13, *v14;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26;
    struct s_140fbf180_44 *v27;
    struct s_140fbf180_45 *v28;
    uint8_t local_38[6];
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_1487b2ae8;
    if (v2 != NULL) {
        v3 = (struct s_140fbf180_36 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_140fbf180_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_38[4] = v2->f0x16_16;
            *(uint32_u *)local_38 = v2->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v3, local_38, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_1487b3342;
    if (v5 != 0) {
        v6 = (struct s_140fbf180_37 *)v1->f0x12a8_64;
        v7 = *(uint64_u *)&g_1487b2ae8;
        v8 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v9 = *(ptr_u *)&g_1487b3330;
    v10 = *(uint8_t *)&g_1487b3339;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_140fbf180_37 *)v1->f0x12a8_64;
    v12 = v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9->f0xc68_64 + (v10 << 2)) >> 15) & 0x1ff) * 24;
    v11->f0x12298_64 = v12;
    v13 = *(ptr_u *)(v9->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 5) << 3));
    v14 = (struct s_140fbf180_41 *)v11->f0x10_64;
    if (v14 != v13) {
        if (v13 == NULL || v14 == NULL) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        v11->f0x10_64 = (uint64_t)v13;
        v11->f0x20_64 = v11->f0x20_64 | v15;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (struct s_140fbf180_37 *)v1->f0x12a8_64;
    }
    v11->f0x121a4_8 = 1;
    sub_140056a20(v11, 31, 17, 1);
    if (__builtin_expect(!!((*(uint32_u *)v11->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v11) != 0) {
            v26 = (void *)v11->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_140056cb0(v11, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)&g_1487b2ae8;
    if (v27 != NULL) {
        v28 = (struct s_140fbf180_45 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v29 = (struct s_140fbf180_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_30[4] = v27->f0x16_16;
            *(uint32_u *)local_30 = v27->f0x12_32;
            v29->f0x121a4_8 = 1;
            sub_144dbce00(v29, 1, v28, local_30, 261);
        }
    }
    return;
}

void sub_140fbf500(void)
{
    uint64_t v1;

    v1 = *(uint32_u *)&g_1487ae9a4;
    sub_140fc0650(g_1487ae9a8, g_1487ae9a8 + (v1 << 3), v1);
    *(uint32_u *)&g_1487b09a8 = 0;
    return;
}

void sub_140fbf540(void)
{
    struct s_140fbf540_34 *v1;
    uint64_t v2, v19, v21, v22, v25, v26, v28, v30, v33, v35, v42, v45, v65, v66, v68, v70, v73, v75,
        v82, v85, v91, v93, v96, v98, v105, v108;
    struct s_140fbf540_36 *v3, *v12, *v14, *v24, *v29, *v44, *v50, *v59, *v62, *v64, *v69, *v84, *v89,
        *v92, *v107, *v113;
    int32_t v4, v15, v51, v114;
    uint32_t v5, v6, v7, v16, v17, v18, v46, v47, v52, v53, v54, v109, v110, v115, v116, v117, v124;
    struct s_140fbf540_37 *v8;
    struct s_140fbf540_38 *v9;
    struct s_140fbf540_40 *v10;
    struct s_140fbf540_41 *v11;
    struct s_140fbf540_43 *v13;
    uint16_t v20, v23, v63;
    struct s_140fbf540_45 *v27;
    struct s_140fbf540_47 *v31, *v32, *v71, *v72, *v94, *v95;
    void *v34, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v48, *v74, *v76, *v77, *v78, *v79, *v80, *v81,
        *v83, *v86, *v97, *v99, *v100, *v101, *v102, *v103, *v104, *v106, *v111;
    struct s_140fbf540_51 *v49;
    struct s_140fbf540_52 *v55;
    struct s_140fbf540_53 *v56;
    struct s_140fbf540_55 *v57;
    struct s_140fbf540_56 *v58;
    struct s_140fbf540_58 *v60;
    struct s_140fbf540_59 *v61;
    struct s_140fbf540_61 *v67;
    struct s_140fbf540_66 *v87;
    struct s_140fbf540_67 *v88;
    struct s_140fbf540_68 *v90;
    struct s_140fbf540_73 *v112;
    struct s_140fbf540_74 *v118;
    struct s_140fbf540_75 *v119;
    struct s_1453f1950_0 *v120;
    struct s_140fbf540_78 *v121;
    struct s_140fbf540_79 *v122;
    struct s_140fbf540_80 *v123;
    uint64_t local_80;
    uint8_t local_78[61];

    if (*(uint8_t *)&g_1487ba1a0 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_1487b2af0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = v1->f0x50_32;
    if (__builtin_expect(!!(v4 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v4) & 0x7ffffff0) != 0), 0)) {
        v5 = (uint32_t)sub_144f244b0((uint8_t)v1->f0x54_32, (uint32_t)(v4 + 1) & 0xf);
        v6 = atomic_cas32((uint64_t)&v1->f0x50_32, (uint32_t)v4, v5);
        v7 = v5;
    } else {
        v7 = v4;
    }
    v8 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v1->f0x54_32, v7 & 0xf) << 3) + 88);
    if (v8 != NULL) {
        v9 = (struct s_140fbf540_38 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_78[4] = v8->f0x16_16;
            *(uint32_u *)local_78 = v8->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v9, local_78, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_1487b2b00;
    if (v10 != NULL) {
        v11 = (struct s_140fbf540_41 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v2;
            *(uint16_u *)&local_78[4] = v10->f0x16_16;
            *(uint32_u *)local_78 = v10->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 1, v11, local_78, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)&g_1487b2af0;
    v14 = *(ptr_u *)v2;
    v15 = v13->f0x50_32;
    if (__builtin_expect(!!(v15 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v15) & 0x7ffffff0) != 0), 0)) {
        v16 = (uint32_t)sub_144f244b0((uint8_t)v13->f0x54_32, (uint32_t)(v15 + 1) & 0xf);
        v17 = atomic_cas32((uint64_t)&v13->f0x50_32, (uint32_t)v15, v16);
        v18 = v16;
    } else {
        v18 = v15;
    }
    v19 = sub_144f244b0((uint8_t)v13->f0x54_32, v18 & 0xf);
    v20 = *(uint16_u *)&g_1487b3344;
    if (v20 != 0) {
        v21 = *(uint64_u *)((void *)v13 + ((uint64_t)(uint32_t)v19 << 3) + 88);
        v22 = (uint64_t)v14 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_1487b3346;
    if (v23 != 0) {
        v24 = *(ptr_u *)v2;
        v25 = *(uint64_u *)&g_1487b2b00;
        v26 = (uint64_t)v24 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    v27 = *(ptr_u *)&g_1487b3330;
    v28 = *(uint8_t *)&g_1487b3339;
    local_80 = *(uint64_u *)&g_1487b3358;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v2;
    v30 = v27->f0xc70_64 + (uint64_t)((*(uint32_u *)(v27->f0xc68_64 + (v28 << 2)) >> 15) & 0x1ff) * 24;
    v29->f0x12298_64 = v30 + 24;
    v31 = *(ptr_u *)(v27->f0xc60_64 + ((uint64_t)*(uint8_t *)(v30 + 29) << 3));
    v32 = (struct s_140fbf540_47 *)v29->f0x10_64;
    if (v32 != v31) {
        if (v31 == NULL || v32 == NULL) {
            v33 = 0x700002f0ff;
        } else {
            v34 = (void *)v32->f0xe8_64;
            if (v34 == NULL) {
                v35 = 4113;
            } else {
                v36 = (void *)v31->f0xe8_64;
                if (v36 == NULL) {
                    v35 = 4113;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                    v35 = 4113;
                } else if (v31->f0x108_8 != v32->f0x108_8) {
                    v35 = 4113;
                } else {
                    v35 = 0;
                }
            }
            v37 = (void *)v32->f0xf0_64;
            if (v37 == NULL) {
                v35 = v35 | 0x2022;
            } else {
                v38 = (void *)v31->f0xf0_64;
                if (v38 == NULL) {
                    v35 = v35 | 0x2022;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                    v35 = v35 | 0x2022;
                } else if (v31->f0x109_8 != v32->f0x109_8) {
                    v35 = v35 | 0x2022;
                }
            }
            v39 = (void *)v32->f0xf8_64;
            if (v39 == NULL) {
                v35 = v35 | 0x4044;
            } else {
                v40 = (void *)v31->f0xf8_64;
                if (v40 == NULL) {
                    v35 = v35 | 0x4044;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                    v35 = v35 | 0x4044;
                } else if (v31->f0x10a_8 != v32->f0x10a_8) {
                    v35 = v35 | 0x4044;
                }
            }
            v41 = (void *)v32->f0x100_64;
            if (v41 == NULL) {
                v42 = v35 | 0x8088;
                v33 = v42 | 0x20000;
            } else {
                v43 = (void *)v31->f0x100_64;
                if (v43 == NULL) {
                    v35 = v35 | 0x8088;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                    v35 = v35 | 0x8088;
                } else if (v31->f0x10b_8 != v32->f0x10b_8) {
                    v35 = v35 | 0x8088;
                }
                v33 = v35 | 0x20000;
            }
        }
        v29->f0x10_64 = (uint64_t)v31;
        v29->f0x20_64 = v29->f0x20_64 | v33;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v2;
    }
    sub_144e89080(v29, &local_80, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(ptr_u *)v2;
    v45 = *(uint32_u *)&g_1487b335c;
    v46 = *(uint32_u *)&g_1487b3358 >> 3;
    v44->f0x121a4_8 = 1;
    v47 = v46 + 1;
    sub_140056a20(v44, v47, v47, v45);
    if ((*(uint32_u *)v44->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v44) != 0), 0)) {
            v48 = (void *)v44->f0x12198_64;
            while ((*(uint32_u *)v48 & 0xe000000) != 0x2000000) {
                sub_140037a50(v48, 0, 1);
            }
            sub_140056cb0(v44, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(ptr_u *)&g_1487b2af0;
    v50 = *(ptr_u *)v2;
    v51 = v49->f0x50_32;
    if (v51 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v51) & 0x7ffffff0) != 0) {
        v52 = (uint32_t)sub_144f244b0((uint8_t)v49->f0x54_32, (uint32_t)(v51 + 1) & 0xf);
        v53 = atomic_cas32((uint64_t)&v49->f0x50_32, (uint32_t)v51, v52);
        v54 = v52;
    } else {
        v54 = v51;
    }
    v55 = *(ptr_u *)((void *)v49 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v49->f0x54_32, v54 & 0xf) << 3) + 88);
    if (v55 != NULL) {
        v56 = (struct s_140fbf540_53 *)v55->f0x8_64;
        if ((uint16_t)(v56->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_78[4] = v55->f0x16_16;
            *(uint32_u *)local_78 = v55->f0x12_32;
            v50->f0x121a4_8 = 1;
            sub_144dbce00(v50, 1, v56, local_78, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = *(ptr_u *)&g_1487b2b00;
    if (v57 != NULL) {
        v58 = (struct s_140fbf540_56 *)v57->f0x8_64;
        if ((uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v59 = *(ptr_u *)v2;
            *(uint16_u *)&local_78[4] = v57->f0x16_16;
            *(uint32_u *)local_78 = v57->f0x12_32;
            v59->f0x121a4_8 = 1;
            sub_144dbce00(v59, 1, v58, local_78, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(ptr_u *)&g_1487b2ae8;
    if (v60 != NULL) {
        v61 = (struct s_140fbf540_59 *)v60->f0x8_64;
        if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v62 = *(ptr_u *)v2;
            *(uint16_u *)&local_78[4] = v60->f0x16_16;
            *(uint32_u *)local_78 = v60->f0x12_32;
            v62->f0x121a4_8 = 1;
            sub_144dbce00(v62, 1, v61, local_78, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v63 = *(uint16_u *)&g_1487b3342;
    if (v63 != 0) {
        v64 = *(ptr_u *)v2;
        v65 = *(uint64_u *)&g_1487b2ae8;
        v66 = (uint64_t)v64 + ((uint64_t)((uint32_t)v63 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v66 != v65) {
            *(uint64_u *)v66 = v65;
            v64->f0x20_64 = v64->f0x20_64 | ((uint64_t)16 << ((uint8_t)v63 & 3));
        }
    }
    v67 = *(ptr_u *)&g_1487b3330;
    v68 = *(uint8_t *)&g_1487b3339;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = *(ptr_u *)v2;
    v70 = v67->f0xc70_64 + (uint64_t)((*(uint32_u *)(v67->f0xc68_64 + (v68 << 2)) >> 15) & 0x1ff) * 24;
    v69->f0x12298_64 = v70 + 48;
    v71 = *(ptr_u *)(v67->f0xc60_64 + ((uint64_t)*(uint8_t *)(v70 + 53) << 3));
    v72 = (struct s_140fbf540_47 *)v69->f0x10_64;
    if (v72 != v71) {
        if (v71 == NULL || v72 == NULL) {
            v73 = 0x700002f0ff;
        } else {
            v74 = (void *)v72->f0xe8_64;
            if (v74 == NULL) {
                v75 = 4113;
            } else {
                v76 = (void *)v71->f0xe8_64;
                if (v76 == NULL) {
                    v75 = 4113;
                } else if (*(uint64_u *)v74 != *(uint64_u *)v76) {
                    v75 = 4113;
                } else if (v71->f0x108_8 != v72->f0x108_8) {
                    v75 = 4113;
                } else {
                    v75 = 0;
                }
            }
            v77 = (void *)v72->f0xf0_64;
            if (v77 == NULL) {
                v75 = v75 | 0x2022;
            } else {
                v78 = (void *)v71->f0xf0_64;
                if (v78 == NULL) {
                    v75 = v75 | 0x2022;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v78) {
                    v75 = v75 | 0x2022;
                } else if (v71->f0x109_8 != v72->f0x109_8) {
                    v75 = v75 | 0x2022;
                }
            }
            v79 = (void *)v72->f0xf8_64;
            if (v79 == NULL) {
                v75 = v75 | 0x4044;
            } else {
                v80 = (void *)v71->f0xf8_64;
                if (v80 == NULL) {
                    v75 = v75 | 0x4044;
                } else if (*(uint64_u *)v79 != *(uint64_u *)v80) {
                    v75 = v75 | 0x4044;
                } else if (v71->f0x10a_8 != v72->f0x10a_8) {
                    v75 = v75 | 0x4044;
                }
            }
            v81 = (void *)v72->f0x100_64;
            if (v81 == NULL) {
                v82 = v75 | 0x8088;
                v73 = v82 | 0x20000;
            } else {
                v83 = (void *)v71->f0x100_64;
                if (v83 == NULL) {
                    v75 = v75 | 0x8088;
                } else if (*(uint64_u *)v81 != *(uint64_u *)v83) {
                    v75 = v75 | 0x8088;
                } else if (v71->f0x10b_8 != v72->f0x10b_8) {
                    v75 = v75 | 0x8088;
                }
                v73 = v75 | 0x20000;
            }
        }
        v69->f0x10_64 = (uint64_t)v71;
        v69->f0x20_64 = v69->f0x20_64 | v73;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v69 = *(ptr_u *)v2;
    }
    sub_144e89080(v69, &local_80, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(ptr_u *)v2;
    v85 = *(uint32_u *)&g_1487b335c;
    v84->f0x121a4_8 = 1;
    sub_140056a20(v84, 31, 17, v85);
    if ((*(uint32_u *)v84->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v84) != 0), 0)) {
            v86 = (void *)v84->f0x12198_64;
            while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
                sub_140037a50(v86, 0, 1);
            }
            sub_140056cb0(v84, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)&g_1487b2b00;
    if (v87 != NULL) {
        v88 = (struct s_140fbf540_67 *)v87->f0x8_64;
        if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v89 = *(ptr_u *)v2;
            *(uint16_u *)&local_78[4] = v87->f0x16_16;
            *(uint32_u *)local_78 = v87->f0x12_32;
            v89->f0x121a4_8 = 1;
            sub_144dbce00(v89, 1, v88, local_78, 261);
        }
    }
    v90 = *(ptr_u *)&g_1487b3330;
    v91 = *(uint8_t *)&g_1487b3339;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = *(ptr_u *)v2;
    v93 = v90->f0xc70_64 + (uint64_t)((*(uint32_u *)(v90->f0xc68_64 + (v91 << 2)) >> 15) & 0x1ff) * 24;
    v92->f0x12298_64 = v93 + 72;
    v94 = *(ptr_u *)(v90->f0xc60_64 + ((uint64_t)*(uint8_t *)(v93 + 77) << 3));
    v95 = (struct s_140fbf540_47 *)v92->f0x10_64;
    if (v95 != v94) {
        if (v94 == NULL || v95 == NULL) {
            v96 = 0x700002f0ff;
        } else {
            v97 = (void *)v95->f0xe8_64;
            if (v97 == NULL) {
                v98 = 4113;
            } else {
                v99 = (void *)v94->f0xe8_64;
                if (v99 == NULL) {
                    v98 = 4113;
                } else if (*(uint64_u *)v97 != *(uint64_u *)v99) {
                    v98 = 4113;
                } else if (v94->f0x108_8 != v95->f0x108_8) {
                    v98 = 4113;
                } else {
                    v98 = 0;
                }
            }
            v100 = (void *)v95->f0xf0_64;
            if (v100 == NULL) {
                v98 = v98 | 0x2022;
            } else {
                v101 = (void *)v94->f0xf0_64;
                if (v101 == NULL) {
                    v98 = v98 | 0x2022;
                } else if (*(uint64_u *)v100 != *(uint64_u *)v101) {
                    v98 = v98 | 0x2022;
                } else if (v94->f0x109_8 != v95->f0x109_8) {
                    v98 = v98 | 0x2022;
                }
            }
            v102 = (void *)v95->f0xf8_64;
            if (v102 == NULL) {
                v98 = v98 | 0x4044;
            } else {
                v103 = (void *)v94->f0xf8_64;
                if (v103 == NULL) {
                    v98 = v98 | 0x4044;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v103) {
                    v98 = v98 | 0x4044;
                } else if (v94->f0x10a_8 != v95->f0x10a_8) {
                    v98 = v98 | 0x4044;
                }
            }
            v104 = (void *)v95->f0x100_64;
            if (__builtin_expect(!!(v104 == NULL), 0)) {
                v105 = v98 | 0x8088;
                v96 = v105 | 0x20000;
            } else {
                v106 = (void *)v94->f0x100_64;
                if (v106 == NULL) {
                    v98 = v98 | 0x8088;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v106) {
                    v98 = v98 | 0x8088;
                } else if (v94->f0x10b_8 != v95->f0x10b_8) {
                    v98 = v98 | 0x8088;
                }
                v96 = v98 | 0x20000;
            }
        }
        v92->f0x10_64 = (uint64_t)v94;
        v92->f0x20_64 = v92->f0x20_64 | v96;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v92 = *(ptr_u *)v2;
    }
    sub_144e89080(v92, &local_80, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(ptr_u *)v2;
    v108 = *(uint32_u *)&g_1487b335c;
    v109 = *(uint32_u *)&g_1487b3358 >> 3;
    v107->f0x121a4_8 = 1;
    v110 = v109 + 1;
    sub_140056a20(v107, v110, v110, v108);
    if ((*(uint32_u *)v107->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v107) != 0), 0)) {
            v111 = (void *)v107->f0x12198_64;
            while ((*(uint32_u *)v111 & 0xe000000) != 0x2000000) {
                sub_140037a50(v111, 0, 1);
            }
            sub_140056cb0(v107, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(ptr_u *)&g_1487b2af0;
    v113 = *(ptr_u *)v2;
    v114 = v112->f0x50_32;
    if (v114 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v114) & 0x7ffffff0) != 0) {
        v115 = (uint32_t)sub_144f244b0((uint8_t)v112->f0x54_32, (uint32_t)(v114 + 1) & 0xf);
        v116 = atomic_cas32((uint64_t)&v112->f0x50_32, (uint32_t)v114, v115);
        v117 = v115;
    } else {
        v117 = v114;
    }
    v118 = *(ptr_u *)((void *)v112 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v112->f0x54_32, v117 & 0xf) << 3) + 88);
    if (v118 != NULL) {
        v119 = (struct s_140fbf540_75 *)v118->f0x8_64;
        if ((uint16_t)(v119->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_78[4] = v118->f0x16_16;
            *(uint32_u *)local_78 = v118->f0x12_32;
            v113->f0x121a4_8 = 1;
            sub_144dbce00(v113, 1, v119, local_78, 261);
        }
    }
    v120 = *(ptr_u *)&g_1487b2af0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f1950(v120, *(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v121 = *(ptr_u *)&g_1487b2af0;
        v122 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint8_t *)&local_78[60] = 1;
        if (v122->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v121 = *(ptr_u *)&g_1487b2af0;
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint8_t *)&local_78[60] = 1;
    }
    if ((uint8_t)sub_14524dab0(v121, local_78) != 0) {
        v123 = (struct s_140fbf540_80 *)v121->f0x0_64;
        v124 = ((uint32_t)v123->f0xc_16 & 0xfff) * v123->f0x8_32;
        *(uint32_u *)&local_78[12] = v124;
        *(uint32_u *)&local_78[8] = v124;
        memcpy(&g_1487b2b08, *(uint64_u *)local_78, 2048);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_78);
    }
    return;
}

void sub_140fc0330(uint32_t a1, struct s_140fc0330_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11;
    uint8_t v3;
    struct s_140fc0330_32 *v4;
    struct s_140fc0330_33 *v7;
    uint64_t v8;
    struct s_140fc0330_34 *v12;
    uint8_t local_60[12];
    uint8_t local_50[24];

    v1 = (a1 >> 8) & 0xfff;
    v2 = a1 >> 20;
    v3 = (uint8_t)a1 & 0x1f;
    v4 = (struct s_140fc0330_32 *)sub_1414f1d20(a2->f0x10_64, ((uint64_t)shl32(v1, v3) << 32) | shl32(v2, v3));
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)&local_60[8] = v4->f0x14_32;
    *(uint64_u *)local_60 = v4->f0xc_64;
    sub_1453cd440(a2, local_50, local_60);
    if (*(uint32_u *)&local_50[20] == 255) {
        return;
    }
    v5 = *(uint32_u *)&g_1487b09a8;
    v6 = v5 + 1;
    if (v6 >= *(uint32_u *)&g_1487ae9a4) {
        return;
    }
    *(uint32_u *)&g_1487b09a8 = v6;
    v7 = *(ptr_u *)(g_1487ae9a8 + ((uint64_t)v5 << 3));
    v8 = ((uint64_t)v1 << 32) | v2;
    v9 = v7->f0x8_32;
    v10 = v7->f0xc_32;
    if ((v9 & v10) != -1 && v7->f0x24_32 != -1) {
        v11 = ((v10 << 8) & 0xfff00) | (v9 << 20) | v7->f0x10_8;
        v12 = (struct s_140fc0330_34 *)sub_14517b920(v11);
        if (v12 != NULL) {
            sub_14328a330(a2, v12->f0x8_64, (uint8_t)v12->f0x10_32);
            sub_1402ab7d0(v11);
        }
    }
    v7->f0x8_64 = v8;
    v7->f0x10_32 = (uint8_t)a1;
    v7->f0x28_64 = *(uint64_u *)local_50;
    v7->f0x30_32 = *(uint32_u *)&local_50[8];
    v7->f0x24_32 = 0;
    sub_14328a340(v7, local_50);
    sub_1402abaa0(a1, v7);
    v7->f0x34_8 = 1;
    return;
}

void sub_140fc0470(struct s_140fc0470_0 *a1, struct s_140fc0470_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint8_t v8;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == v3) {
                    v16 = v2 << 4;
                    v17 = v15 | (v10 << 4);
                    if (v17 == v16) {
                        v18 = v16;
                    } else {
                        v19 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))), 0)) {
                                v18 = v19;
                                goto L_b17;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                    }
                L_b17:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_140fc0616;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(v11 + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_140fc0616:
        v9 = v10 + 1;
    }
    return;
}

void sub_140fc0650(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v24, v38, v57, v59, v62, v67, v68, v76, v91, v136, v147, v148, v150, v151, v152;
    void *v2, *v11, *v30, *v42, *v43, *v60, *v69, *v83, *v87, *v93, *v102, *v119, *v120, *v123, *v126,
        *v127, *v137, *v146, *v149, *v153, *v154, *v161, *v162, *v165;
    int64_t v3, v5, v8, v10, v19, v23, v25, v26, v27, v29, v39, v44;
    struct s_140fc0650_44 *v7;
    uint32_t v9, v14, v15, v17, v18, v21, v28, v33, v34, v36, v37, v41, v47, v48, v49, v50, v52, v53,
        v55, v56, v63, v64, v65, v66, v71, v72, v74, v75, v79, v80, v81, v82, v85, v86, v89, v90, v95,
        v96, v97, v98, v100, v101, v104, v105, v108, v109, v110, v111, v113, v114, v116, v117, v118, v128,
        v131, v132, v134, v135, v138, v141, v142, v144, v145, v157, v158, v159, v160, v164;
    struct s_140fc0650_45 *v12;
    struct s_140fc0650_46 *v13;
    uint8_t v16, v35;
    struct s_140fc0650_47 *v20;
    struct s_140fc0650_32 *v22, *v45, *v46, *v51, *v54, *v58, *v61, *v70, *v73, *v94, *v99, *v121, *v124,
        *v129, *v140, *v155, *v156, *v163;
    struct s_140fc0650_48 *v31;
    struct s_140fc0650_49 *v32;
    struct s_140fc0650_50 *v40;
    struct s_140fc0650_33 *v77;
    struct s_140fc0650_34 *v78;
    struct s_140fc0650_35 *v84;
    struct s_140fc0650_36 *v88;
    struct s_140fc0650_37 *v92;
    struct s_140fc0650_38 *v103;
    struct s_140fc0650_39 *v106;
    struct s_140fc0650_40 *v107;
    struct s_140fc0650_41 *v112;
    struct s_140fc0650_42 *v115;
    struct s_140fc0650_43 *v122, *v125, *v130, *v139;
    bool v133, v143;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = *(uint32_u *)&g_1487a115c;
                        v10 = v6;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            v14 = v12->f0x24_32;
                            v15 = v13->f0x24_32;
                            if (v15 != v14) {
                                v16 = v15 > v14;
                            } else {
                                v16 = v13->f0x4_32 * v9 + v13->f0x0_32 < v12->f0x4_32 * v9 + v12->f0x0_32;
                            }
                            if (v16 != 0) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v17 = v7->f0x24_32;
                        v18 = *(uint32_u *)&g_1487a115c;
                        for (;;) {
                            v19 = (v8 - 1) >> 1;
                            v20 = *(ptr_u *)(a1 + (v19 << 3));
                            v21 = v20->f0x24_32;
                            if (v21 == v17) {
                                if (v20->f0x4_32 * v18 + v20->f0x0_32 < v7->f0x4_32 * v18 + v7->f0x0_32) goto continue_140fc0e2c;
                                break;
                            }
                            if (v21 <= v17) break;
                        continue_140fc0e2c:
                            *(ptr_u *)(a1 + (v8 << 3)) = v20;
                            if (v19 < v3) {
                                v8 = v19;
                                break;
                            }
                            v8 = v19;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v22 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v23 = (uint64_t)a2 - (uint64_t)a1;
                    v24 = v23 >> 3;
                    v25 = v24 - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = *(uint32_u *)&g_1487a115c;
                        v29 = 0;
                        do {
                            v30 = a1 + (v29 << 4);
                            v31 = *(ptr_u *)(v30 + 8);
                            v32 = *(ptr_u *)(v30 + 16);
                            v33 = v31->f0x24_32;
                            v34 = v32->f0x24_32;
                            if (v34 != v33) {
                                v35 = v34 > v33;
                            } else {
                                v35 = v32->f0x4_32 * v28 + v32->f0x0_32 < v31->f0x4_32 * v28 + v31->f0x0_32;
                            }
                            if (__builtin_expect(!!(v35 != 0), 0)) {
                                v27 = (v29 << 1) + 1;
                            } else {
                                v27 = (v29 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v29 << 3)) = *(uint64_u *)(a1 + (v27 << 3));
                            v29 = v27;
                        } while (v29 < v26);
                    }
                    if (((uint8_t)v23 & 8) == 0 && v27 == v26) {
                        *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)(a1 + (v24 << 3) - 8);
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b176;
                    v36 = v22->f0x24_32;
                    v37 = *(uint32_u *)&g_1487a115c;
                    for (;;) {
                        v38 = v27 - 1;
                        v39 = v38 >> 1;
                        v40 = *(ptr_u *)(a1 + (v39 << 3));
                        v41 = v40->f0x24_32;
                        if (v41 != v36) {
                            if (v41 <= v36) break;
                        } else if (v40->f0x4_32 * v37 + v40->f0x0_32 >= v22->f0x4_32 * v37 + v22->f0x0_32) break;
                        *(ptr_u *)(a1 + (v27 << 3)) = v40;
                        if (v38 <= 1) {
                            v27 = 0;
                            break;
                        }
                        v27 = v39;
                    }
                continue_b176:
                    *(ptr_u *)(a1 + (v27 << 3)) = v22;
                    if (v23 <= 8) {
                        return;
                    }
                }
            }
            v42 = a2 - 8;
            v43 = a1 + (v3 << 3);
            v44 = (int64_t)((uint64_t)v42 - (uint64_t)a1) >> 3;
            if (v44 < 41) {
                v45 = *(ptr_u *)v43;
                v46 = *(ptr_u *)a1;
                v47 = v45->f0x24_32;
                v48 = v46->f0x24_32;
                if (v47 != v48) {
                    if (v47 <= v48) {
                        v49 = v47;
                        goto L_b16;
                    }
                } else {
                    v50 = *(uint32_u *)&g_1487a115c;
                    if (v45->f0x4_32 * v50 + v45->f0x0_32 >= v50 * v46->f0x4_32 + v46->f0x0_32) {
                        v49 = v47;
                        goto L_b16;
                    }
                }
                *(ptr_u *)v43 = v46;
                *(ptr_u *)a1 = v45;
                v45 = *(ptr_u *)v43;
                v49 = v45->f0x24_32;
            L_b16:
                v51 = *(ptr_u *)v42;
                v52 = v51->f0x24_32;
                if (v52 != v49) {
                    if (v52 <= v49) goto L_140fc0a4c;
                } else {
                    v53 = *(uint32_u *)&g_1487a115c;
                    if (v51->f0x4_32 * v53 + v51->f0x0_32 >= v53 * v45->f0x4_32 + v45->f0x0_32) goto L_140fc0a4c;
                }
                *(ptr_u *)v42 = v45;
                *(ptr_u *)v43 = v51;
                v54 = *(ptr_u *)a1;
                v55 = v54->f0x24_32;
                if (v52 != v55) {
                    if (v52 <= v55) goto L_140fc0a4c;
                } else {
                    v56 = *(uint32_u *)&g_1487a115c;
                    if (v51->f0x4_32 * v56 + v51->f0x0_32 >= v56 * v54->f0x4_32 + v54->f0x0_32) goto L_140fc0a4c;
                }
                *(ptr_u *)v43 = v54;
                *(ptr_u *)a1 = v51;
            } else {
                v57 = v44 + 1;
                v58 = *(ptr_u *)a1;
                v59 = v57 & 0xfffffffffffffff8;
                v60 = a1 + v59;
                v61 = *(ptr_u *)v60;
                v62 = v57 >> 3;
                v63 = v61->f0x24_32;
                v64 = v58->f0x24_32;
                if (__builtin_expect(!!(v63 != v64), 0)) {
                    if (v63 <= v64) {
                        v65 = v63;
                        goto L_b12;
                    }
                } else {
                    v66 = *(uint32_u *)&g_1487a115c;
                    if (v61->f0x4_32 * v66 + v61->f0x0_32 >= v66 * v58->f0x4_32 + v58->f0x0_32) {
                        v65 = v63;
                        goto L_b12;
                    }
                }
                *(ptr_u *)v60 = v58;
                *(ptr_u *)a1 = v61;
                v61 = *(ptr_u *)v60;
                v65 = v61->f0x24_32;
            L_b12:
                v67 = v62 << 1;
                v68 = v62 << 4;
                v69 = a1 + v68;
                v70 = *(ptr_u *)v69;
                v71 = v70->f0x24_32;
                if (v71 != v65) {
                    if (v71 <= v65) goto L_140fc0826;
                } else {
                    v72 = *(uint32_u *)&g_1487a115c;
                    if (v70->f0x4_32 * v72 + v70->f0x0_32 >= v72 * v61->f0x4_32 + v61->f0x0_32) goto L_140fc0826;
                }
                *(ptr_u *)v69 = v61;
                *(ptr_u *)v60 = v70;
                v73 = *(ptr_u *)a1;
                v74 = v73->f0x24_32;
                if (v71 != v74) {
                    if (v71 <= v74) goto L_140fc0826;
                } else {
                    v75 = *(uint32_u *)&g_1487a115c;
                    if (v70->f0x4_32 * v75 + v70->f0x0_32 >= v75 * v73->f0x4_32 + v73->f0x0_32) goto L_140fc0826;
                }
                *(ptr_u *)v60 = v73;
                *(ptr_u *)a1 = v70;
            L_140fc0826:
                v76 = -v62;
                v77 = *(ptr_u *)(v43 - v59);
                v78 = *(ptr_u *)v43;
                v79 = v78->f0x24_32;
                v80 = v77->f0x24_32;
                if (v79 != v80) {
                    if (v79 <= v80) {
                        v81 = v79;
                        goto L_b31;
                    }
                } else {
                    v82 = *(uint32_u *)&g_1487a115c;
                    if (v78->f0x4_32 * v82 + v78->f0x0_32 >= v82 * v77->f0x4_32 + v77->f0x0_32) {
                        v81 = v79;
                        goto L_b31;
                    }
                }
                *(ptr_u *)v43 = v77;
                *(ptr_u *)(v43 + (v76 << 3)) = v78;
                v78 = *(ptr_u *)v43;
                v81 = v78->f0x24_32;
            L_b31:
                v83 = v43 + v59;
                v84 = *(ptr_u *)v83;
                v85 = v84->f0x24_32;
                if (v85 != v81) {
                    if (v85 <= v81) goto L_140fc08ef;
                } else {
                    v86 = *(uint32_u *)&g_1487a115c;
                    if (v84->f0x4_32 * v86 + v84->f0x0_32 >= v86 * v78->f0x4_32 + v78->f0x0_32) goto L_140fc08ef;
                }
                *(ptr_u *)v83 = v78;
                *(ptr_u *)v43 = v84;
                v87 = v43 + (v76 << 3);
                v88 = *(ptr_u *)v87;
                v89 = v88->f0x24_32;
                if (v85 != v89) {
                    if (v85 <= v89) goto L_140fc08ef;
                } else {
                    v90 = *(uint32_u *)&g_1487a115c;
                    if (v84->f0x4_32 * v90 + v84->f0x0_32 >= v90 * v88->f0x4_32 + v88->f0x0_32) goto L_140fc08ef;
                }
                *(ptr_u *)v43 = v88;
                *(ptr_u *)v87 = v84;
            L_140fc08ef:
                v91 = -v67;
                v92 = *(ptr_u *)(v42 - v68);
                v93 = v42 + (v76 << 3);
                v94 = *(ptr_u *)v93;
                v95 = v94->f0x24_32;
                v96 = v92->f0x24_32;
                if (v95 != v96) {
                    if (v95 <= v96) {
                        v97 = v95;
                        goto L_b45;
                    }
                } else {
                    v98 = *(uint32_u *)&g_1487a115c;
                    if (v94->f0x4_32 * v98 + v94->f0x0_32 >= v98 * v92->f0x4_32 + v92->f0x0_32) {
                        v97 = v95;
                        goto L_b45;
                    }
                }
                *(ptr_u *)v93 = v92;
                *(ptr_u *)(v42 + (v91 << 3)) = v94;
                v94 = *(ptr_u *)v93;
                v97 = v94->f0x24_32;
            L_b45:
                v99 = *(ptr_u *)v42;
                v100 = v99->f0x24_32;
                if (v100 != v97) {
                    if (v100 <= v97) goto L_140fc09a0;
                } else {
                    v101 = *(uint32_u *)&g_1487a115c;
                    if (v99->f0x4_32 * v101 + v99->f0x0_32 >= v101 * v94->f0x4_32 + v94->f0x0_32) goto L_140fc09a0;
                }
                *(ptr_u *)v42 = v94;
                *(ptr_u *)v93 = v99;
                v102 = v42 + (v91 << 3);
                v103 = *(ptr_u *)v102;
                v104 = v103->f0x24_32;
                if (v100 != v104) {
                    if (v100 <= v104) goto L_140fc09a0;
                } else {
                    v105 = *(uint32_u *)&g_1487a115c;
                    if (v99->f0x4_32 * v105 + v99->f0x0_32 >= v105 * v103->f0x4_32 + v103->f0x0_32) goto L_140fc09a0;
                }
                *(ptr_u *)v102 = v99;
                *(ptr_u *)v93 = v103;
            L_140fc09a0:
                v106 = *(ptr_u *)v43;
                v107 = *(ptr_u *)v60;
                v108 = v106->f0x24_32;
                v109 = v107->f0x24_32;
                if (v108 != v109) {
                    if (v108 <= v109) {
                        v110 = v108;
                        goto L_b57;
                    }
                } else {
                    v111 = *(uint32_u *)&g_1487a115c;
                    if (v106->f0x4_32 * v111 + v106->f0x0_32 >= v111 * v107->f0x4_32 + v107->f0x0_32) {
                        v110 = v108;
                        goto L_b57;
                    }
                }
                *(ptr_u *)v43 = v107;
                *(ptr_u *)v60 = v106;
                v106 = *(ptr_u *)v43;
                v110 = v106->f0x24_32;
            L_b57:
                v112 = *(ptr_u *)v93;
                v113 = v112->f0x24_32;
                if (v113 != v110) {
                    if (v113 <= v110) goto L_140fc0a4c;
                } else {
                    v114 = *(uint32_u *)&g_1487a115c;
                    if (v112->f0x4_32 * v114 + v112->f0x0_32 >= v114 * v106->f0x4_32 + v106->f0x0_32) goto L_140fc0a4c;
                }
                *(ptr_u *)v93 = v106;
                *(ptr_u *)v43 = v112;
                v115 = *(ptr_u *)v60;
                v116 = v115->f0x24_32;
                if (v113 != v116) {
                    if (v113 <= v116) goto L_140fc0a4c;
                } else {
                    v117 = *(uint32_u *)&g_1487a115c;
                    if (v112->f0x4_32 * v117 + v112->f0x0_32 >= v117 * v115->f0x4_32 + v115->f0x0_32) goto L_140fc0a4c;
                }
                *(ptr_u *)v43 = v115;
                *(ptr_u *)v60 = v112;
            }
        L_140fc0a4c:
            v118 = *(uint32_u *)&g_1487a115c;
            v119 = v43;
            while ((uint64_t)v119 > (uint64_t)a1) {
                v120 = v119 - 8;
                v121 = *(ptr_u *)v120;
                v122 = *(ptr_u *)v119;
                if (v121->f0x24_32 != v122->f0x24_32 || v122->f0x4_32 * v118 + v122->f0x0_32 != v121->f0x4_32 * v118 + v121->f0x0_32) break;
                v119 = v120;
            }
            v123 = v43 + 8;
            while ((uint64_t)v123 < (uint64_t)a2) {
                v124 = *(ptr_u *)v123;
                v125 = *(ptr_u *)v119;
                if (v124->f0x24_32 != v125->f0x24_32) break;
                if (v125->f0x4_32 * v118 + v125->f0x0_32 != v124->f0x4_32 * v118 + v124->f0x0_32) break;
                v123 = v123 + 8;
            }
            v126 = v123;
            v127 = v119;
            for (;;) {
                v128 = *(uint32_u *)&g_1487a115c;
                while ((uint64_t)v123 < (uint64_t)a2) {
                    v129 = *(ptr_u *)v123;
                    v130 = *(ptr_u *)v119;
                    v131 = v130->f0x24_32;
                    v132 = v129->f0x24_32;
                    v133 = v131 < v132;
                    if (__builtin_expect(!!(v131 != v132), 1)) {
                        if (v131 > v132) goto continue_b84;
                        if (v133) break;
                    } else {
                        v134 = v130->f0x4_32 * v128 + v130->f0x0_32;
                        v135 = v129->f0x4_32 * v128 + v129->f0x0_32;
                        if (v134 < v135) goto continue_b84;
                        if (v134 > v135) break;
                    }
                    if (v123 != v126) {
                        v136 = *(uint64_u *)v126;
                        *(ptr_u *)v126 = v129;
                        *(uint64_u *)v123 = v136;
                    }
                    v126 = v126 + 8;
                continue_b84:
                    v123 = v123 + 8;
                }
                if ((uint64_t)v127 <= (uint64_t)a1) {
                    v137 = v127;
                } else {
                    v138 = *(uint32_u *)&g_1487a115c;
                    do {
                        v139 = *(ptr_u *)v119;
                        v137 = v127 - 8;
                        v140 = *(ptr_u *)v137;
                        v141 = v139->f0x24_32;
                        v142 = v140->f0x24_32;
                        v143 = v142 < v141;
                        if (v142 != v141) {
                            if (v142 <= v141) {
                                if (!v143) goto L_140fc0b79;
                                v137 = v127;
                                goto L_b99;
                            }
                        } else {
                            v145 = v139->f0x4_32 * v138 + v139->f0x0_32;
                            v144 = v140->f0x4_32 * v138 + v140->f0x0_32;
                            if (v144 >= v145) {
                                if (v144 <= v145) goto L_140fc0b79;
                                v137 = v127;
                                goto L_b99;
                            }
                        }
                        goto continue_b95;
                    L_140fc0b79:
                        v146 = v119 - 8;
                        if (v127 == v119) {
                            v119 = v146;
                        } else {
                            v147 = *(uint64_u *)v146;
                            *(ptr_u *)v146 = v140;
                            *(uint64_u *)v137 = v147;
                            v119 = v146;
                        }
                    continue_b95:
                        v127 = v137;
                    } while ((uint64_t)v127 > (uint64_t)a1);
                }
            L_b99:
                if (v123 == a2 && v137 == a1) break;
                if (!(v137 == a1)) {
                    v127 = v137 - 8;
                    if (v123 == a2) {
                        v149 = v119 - 8;
                        v150 = *(uint64_u *)v149;
                        if (v137 != v119) {
                            v151 = *(uint64_u *)v127;
                            *(uint64_u *)v127 = v150;
                            *(uint64_u *)v149 = v151;
                            v150 = v151;
                        }
                        v126 = v126 - 8;
                        *(uint64_u *)v149 = *(uint64_u *)v126;
                        *(uint64_u *)v126 = v150;
                        v119 = v149;
                    } else {
                        v152 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = *(uint64_u *)v127;
                        *(uint64_u *)v127 = v152;
                        v123 = v123 + 8;
                    }
                } else {
                    v148 = *(uint64_u *)v119;
                    if (v126 != v123) {
                        *(uint64_u *)v119 = *(uint64_u *)v126;
                        *(uint64_u *)v126 = v148;
                        v148 = *(uint64_u *)v119;
                    }
                    *(uint64_u *)v119 = *(uint64_u *)v123;
                    *(uint64_u *)v123 = v148;
                    v123 = v123 + 8;
                    v119 = v119 + 8;
                    v126 = v126 + 8;
                    v127 = v137;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v119 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v126))) {
                sub_140fc0650(a1, v119, a3);
                v2 = a2;
                a1 = v126;
            } else {
                sub_140fc0650(v126, a2, a3);
                v2 = v119;
                a2 = v119;
                v126 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v126;
    }
    if (a1 == a2) {
        return;
    }
    v153 = a1 + 8;
    if (v153 == a2) {
        return;
    }
    v154 = a1;
    do {
        v155 = *(ptr_u *)a1;
        v156 = *(ptr_u *)(v154 + 8);
        v157 = v156->f0x24_32;
        v158 = v155->f0x24_32;
        if (v157 != v158) {
            if (v157 <= v158) {
                v159 = *(uint32_u *)&g_1487a115c;
                goto L_b125;
            }
        } else {
            v160 = *(uint32_u *)&g_1487a115c;
            if (v156->f0x4_32 * v160 + v156->f0x0_32 >= v155->f0x4_32 * v160 + v155->f0x0_32) {
                v159 = v160;
                goto L_b125;
            }
        }
        sub_140301860(a1, v153, v154 + 16);
        v161 = a1;
        goto continue_b122;
    L_b125:
        v161 = v153;
        for (;;) {
            v162 = v161 - 8;
            v163 = *(ptr_u *)v162;
            v164 = v163->f0x24_32;
            if (v157 != v164) {
                if (v157 <= v164) break;
            } else if (v156->f0x4_32 * v159 + v156->f0x0_32 >= v163->f0x4_32 * v159 + v163->f0x0_32) break;
            *(ptr_u *)v161 = v163;
            v161 = v162;
        }
    continue_b122:
        v165 = v153 + 8;
        *(ptr_u *)v161 = v156;
        v154 = v153;
        v153 = v165;
    } while (v153 != a2);
    return;
}
