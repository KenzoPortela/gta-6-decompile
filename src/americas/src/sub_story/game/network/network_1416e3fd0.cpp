#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e3fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"

void sub_1416e3fd0(struct s_1416e3fd0_0 *a1, struct s_1416e3fd0_1 *a2, uint32_t a3)
{
    struct s_1416e3fd0_32 *v1;
    uint32_t v2, v16, v21, v22, v23;
    uint128_t v3, v6, v7, v8, v9, v12, v14;
    int32_t v4, v5;
    float v10, v11, v13;
    struct s_1416e3fd0_33 *v15;
    struct s_1416e3fd0_35 *v17;
    v256_t v18, v19, v20, v26, v27, v28;
    uint8_t v24;
    uint64_t v25, v29, v30;
    struct s_1450cb0e0_0 *v31;
    uint8_t local_34c[4];
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[16];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[20];
    uint8_t local_2d8[224];
    uint8_t local_1f8[20];
    uint8_t local_1d8[308];
    uint8_t local_90[11];

    if ((uint8_t)sub_1416e44d0(a1) == 0) {
        return;
    }
    v1 = (struct s_1416e3fd0_32 *)a1->f0x0_64;
    local_348 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_348, &local_308);
    v2 = v1->f0x9c_32;
    v3 = sub_1406d8a90(v2);
    v4 = a3 + 1;
    v5 = a2->f0x14_32 - 1;
    v6 = *(uint128_t *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v5 >= v4 ? v4 : v5) << 6) + 32);
    local_338 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_318 = v6;
    sub_1453110b0(a2, &local_308, &local_338, &local_318, ((uint64_t)(local_328)), ((uint64_t)(local_34c)), a3, 0xffffffff, 0, 0, 0, 0, 0, 0);
    v7 = local_308;
    v8 = local_318;
    v9 = v_fsub32x4(v8, v7);
    v10 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v7) - as_f32((uint32_t)v8), v_shuffle32x4(v9, v9, 1, 1, 3, 3)))) - as_f32((uint32_t)v3);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    if (!((double)f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 2.0944)) {
        return;
    }
    v15 = (struct s_1416e3fd0_33 *)sub_144da10f0(v2);
    if (v15 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 1) != 0) {
            return;
        }
    }
    v16 = (uint32_t)*(uint64_u *)(sub_144fa1860(v2) + 3656) & 0x100;
    v17 = (struct s_1416e3fd0_35 *)sub_144fa1860(v2);
    if (v17 == NULL) {
        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1f8))->ctor_4();
        sub_1416e4750(a1, ((struct class_1466e16d8 *)(local_2f8)), 0, v3, (uint32_t)v14);
        *(uint32_u *)&local_1f8[16] = *(uint32_u *)&local_2f8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_1d8)), ((struct s_140792d60_1 *)(local_2d8)));
        v18 = *(v256_u *)&local_2d8[132];
        v19 = *(v256_u *)&local_2d8[176];
        v20 = *(v256_u *)&local_2d8[192];
        *(v256_u *)&local_1d8[112] = *(v256_u *)&local_2d8[112];
        *(v256_u *)&local_1d8[132] = v18;
        *(v256_u *)&local_1d8[176] = v19;
        *(v256_u *)&local_1d8[192] = v20;
        if (v16 != 0) {
            v21 = 0;
            goto L_b9;
        }
    } else {
        v22 = v17->f0xe58_64;
        *(ptr_u *)local_1f8 = (void *)&g_1466e16e8;
        v23 = v22 & 0x1000;
        v24 = v23 >> 12;
        sub_14087ac50(((struct class_1464029b0 *)(local_1d8)));
        *(ptr_u *)local_1f8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_1d8[176] = 0;
        *(uint32_u *)&local_1d8[180] = 0x3f800000;
        *(uint8_t *)&local_1d8[192] = 0;
        *(uint64_u *)&local_1d8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_1d8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_1f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_1d8)));
        v25 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_1d8[112] = 0;
        *(uint64_u *)&local_1d8[136] = v25;
        *(uint64_u *)&local_1d8[120] = 0;
        *(uint32_u *)&local_1d8[160] = 0xbf800000;
        *(uint32_u *)&local_1d8[152] = 0;
        *(uint8_t *)&local_1d8[176] = 0;
        *(uint8_t *)&local_1d8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1f8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_1f8)), 40000.0f);
        *(uint128_t *)&local_1d8[224] = 0;
        *(uint64_u *)&local_1d8[240] = 0xffffffffffffffff;
        *(uint32_u *)&local_1d8[252] = 0;
        *(uint8_t *)&local_1d8[248] = 0;
        *(uint8_t *)&local_1d8[249] = 0;
        *(uint8_t *)&local_1d8[250] = 1;
        *(uint128_t *)&local_1d8[256] = 0;
        *(uint64_u *)&local_1d8[272] = 0xffffffff00000000;
        *(uint64_u *)&local_1d8[280] = 0xffffffffffffffff;
        *(uint16_u *)&local_1d8[288] = 1;
        *(uint64_u *)local_90 = 0;
        sub_1418159e0(((struct s_1418159e0_0 *)(local_1f8)));
        sub_1416e4750(a1, ((struct class_1466e16d8 *)(local_2f8)), v24, v3, (uint32_t)v14);
        *(uint32_u *)&local_1f8[16] = *(uint32_u *)&local_2f8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_1d8)), ((struct s_140792d60_1 *)(local_2d8)));
        v26 = *(v256_u *)&local_2d8[132];
        v27 = *(v256_u *)&local_2d8[176];
        v28 = *(v256_u *)&local_2d8[192];
        *(v256_u *)&local_1d8[112] = *(v256_u *)&local_2d8[112];
        *(v256_u *)&local_1d8[132] = v26;
        *(v256_u *)&local_1d8[176] = v27;
        *(v256_u *)&local_1d8[192] = v28;
        if ((v16 | (uint64_t)v23) != 0) {
            v21 = 0;
            goto L_b9;
        }
    }
    if ((int32_t)a1->f0x428_32 > 4) {
        v21 = 0;
    } else {
        v29 = *(uint64_u *)&g_146df5b88;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_146df5b88 = v30;
        v21 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v30 & 0x7fff) * 0.0076293945f) + 150;
    }
L_b9:
    *(uint32_u *)&local_1d8[304] = v21;
    *(uint8_t *)&local_90[10] = 1;
    sub_141095310(a1, ((struct s_141095310_1 *)(local_1f8)));
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_90));
    if (v31 != NULL) {
        sub_1450cb0e0(v31, local_90);
    }
    return;
}

int32_t sub_1416e44d0(struct s_1416e44d0_0 *a1)
{
    struct s_1416e44d0_32 *v1;
    uint32_t v2, v8, v9, v14, v15;
    uint128_t v3, v4, v7, v17;
    uint64_t v5, v18;
    struct s_1416e44d0_35 *v6;
    struct s_1416e44d0_36 *v10;
    struct s_1416e44d0_37 *v11;
    struct s_1416e44d0_39 *v12;
    struct s_1416e44d0_40 *v13;
    struct s_1416e44d0_41 *v16;

    if ((a1->f0x28e2_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_1416e44d0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b03d0(v2) != 0) {
        if ((*(uint8_t *)(a1->f0x8_64 + 16) & 2) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v3);
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v3) > 0.102000006f);
        }
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v4);
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(a1->f0x8_64 + 5652)) < 500) {
            return 0;
        }
        v5 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156))));
        if (as_f32((uint32_t)v4) > 0.102000006f) {
            if ((uint8_t)sub_1450b0480(a1, 1) == 0) {
                if ((uint8_t)sub_1450b0480(a1, 2) == 0) {
                    if ((uint8_t)sub_1450b0480(a1, 4) == 0) {
                        if ((uint8_t)sub_1450b0480(a1, 4096) == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        v6 = (struct s_1416e44d0_35 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v5 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1450b0480(a1, 4096) != 0) {
            if ((v6->f0xe49_8 & 1) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v7);
                v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                if (as_f32((uint32_t)v7) > 0.2f) {
                    return v8;
                }
            }
        } else {
            if ((uint8_t)sub_1450b0480(a1, 8192) == 0) {
                return 0;
            }
            if ((uint8_t)sub_140effd30(a1->f0x2744_32, a1->f0x2760_8, 10) == 0) {
                return 0;
            }
            v9 = *(uint32_u *)(a1->f0x0_64 + 156);
            v10 = (struct s_1416e44d0_36 *)sub_144fa1860(v9);
            if (v10 != NULL && (v10->f0xe59_8 & 0x10) != 0) {
                return 0;
            }
            v11 = (struct s_1416e44d0_37 *)sub_144da10f0(v9);
            v12 = ((struct s_1401645b0_0 *)(*(ptr_u *)(v11->f0x668_64 + 32)));
            if (v12 != NULL && v12->f0x68_32 != 0) {
                v13 = (struct s_1416e44d0_40 *)v12->f0x20_64;
                if (v13 != NULL) {
                    v14 = v13->f0xd0_32;
                    if ((v14 & 0x7ff) == 269) {
                        v15 = v14;
                        goto L_b22;
                    }
                }
            }
            v16 = (struct s_1416e44d0_41 *)sub_14501ee50(v11);
            if (v16 == NULL) {
                return 0;
            }
            v15 = v16->f0xd0_32;
        L_b22:
            if ((v15 & 0x7ff) == 269) {
                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x0_64,   &v17);
                if (as_f32((uint32_t)v17) > 0.75f) {
                    v18 = sub_140611c50(((struct s_140030170_0 *)(v5 + 8144)), 0.5f);
                    return ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
                }
            }
        }
    }
    return 0;
}

void sub_1416e4750(void *a1, struct class_1466e16d8 *a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v13, v14, v16;
    void *v2, *v4, *v11;
    uint64_t v3;
    uint32_t v5, v10;
    struct s_1416e4750_33 *v6;
    struct s_1416e4750_34 *v7;
    struct s_145224ba0_1 *v8;
    struct s_1416e4750_35 *v9;
    uint16_t v12;
    uint128_t v15;

    v1 = as_f32(a5);
    v2 = ((char *)((void *)a2)) + 32;
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    a2->f0xd0_8 = 0;
    a2->f0xd4_32 = 0x3f800000;
    a2->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)a2)) + 248) = 0x4234000041a00000;
    a2->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v2)));
    v3 = *(uint64_u *)&g_14a955128;
    a2->f0x90_8 = 0;
    a2->f0xa8_64 = v3;
    a2->f0x98_64 = 0;
    a2->f0xc0_32 = 0xbf800000;
    a2->f0xb8_32 = 0;
    a2->f0xd0_8 = 0;
    a2->f0xe0_8 = 0;
    sub_14087ac80(a2, 1);
    v4 = ((char *)(a1)) + 8880;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
        sub_1405bd790(a2, ((struct s_1401013c0_1 *)(v4))); return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v6 = (struct s_1416e4750_33 *)sub_144da10f0(v5);
    if (v6 != NULL) {
        v7 = (struct s_1416e4750_34 *)sub_14034ba60(((void *)(v6->f0x650_64)), ((void *)(v6->f0x660_64)));
        if (v7 != NULL) {
            v8 = (struct s_145224ba0_1 *)sub_14041e240(v7->f0x328_32);
            if (v8 != NULL) {
                sub_141980e20(a2, v8); return;
            }
        }
    }
    v9 = (struct s_1416e4750_35 *)sub_144f3aef0(v5);
    if (v9 == NULL) {
        v10 = v5;
    } else {
        v11 = (void *)v9->f0xa50_64;
        if (v11 != NULL) {
            v8 = (struct s_145224ba0_1 *)sub_1408fc670(v11, 3);
            if (v8 != NULL) {
                sub_141980e20(a2, v8); return;
            }
            v8 = (struct s_145224ba0_1 *)sub_1408fc670(v11, 2);
            if (v8 != NULL) {
                sub_141980e20(a2, v8); return;
            }
            v8 = (struct s_145224ba0_1 *)sub_1408fc670(v11, 1);
            if (v8 != NULL) {
                sub_141980e20(a2, v8); return;
            }
            v8 = (struct s_145224ba0_1 *)sub_1408fc670(v11, 0);
            if (v8 != NULL) {
                sub_141980e20(a2, v8); return;
            }
            v10 = *(uint32_u *)(*(uint64_u *)a1 + 156);
        } else {
            v10 = v5;
        }
    }
    v12 = *(uint64_u *)(sub_144fa1860(v10) + 3656);
    if (a3 == 0) {
        v13 = f32_fma(v1, 0.5f, as_f32((uint32_t)a4));
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v13, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        a4 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    }
    if ((v12 >> 8) & 1) {
        a4 = 0x471c4000;
    }
    sub_1411f2b40(a2, a4); return;
}
