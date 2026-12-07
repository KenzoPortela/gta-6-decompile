#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b353d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/control/control_140bbe290.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/peds/peds_141baecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202c860.h"
#include "americas/src/sub_story/game/peds/peds_14213f3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f430.h"
#include "americas/src/sub_story/game/scene/scene_14296ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_143541df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435451b0.h"
#include "americas/src/sub_story/game/peds/peds_143545430.h"
#include "americas/src/sub_story/game/task/ai_143545890.h"
#include "americas/src/sub_story/game/weapons/weapons_143549ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_1455cf330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466d7820 *class_1466d7820::vf4()
{
    struct s_144b353d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d7820 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466d7820 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d7820 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b35470(struct s_144b35470_0 *a1, struct s_143549ea0_1 *a2, struct s_144b35470_2 *a3)
{
    if (a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 238) {
        if (a3->f0x882_8 == 1) {
            a3->f0x2af4_32 = *(uint32_u *)&g_14abbef40;
        }
        a3->f0x878_16 = 0;
        a3->f0x87a_8 = 0;
        a3->f0x894_64 = 0x7f7fffff;
        a3->f0x8d4_8 = 0;
        a3->f0x87b_32 = 0;
        a3->f0x88b_32 = 0;
        a3->f0x2a70_16 = 256;
    } else if ((uint8_t)sub_143549ea0(((struct s_143549ea0_0 *)(((char *)((void *)a3)) + 2016)), a2) == 0) {
        if (a3->f0x882_8 == 1) {
            a3->f0x2af4_32 = *(uint32_u *)&g_14abbef40;
        }
        a3->f0x878_16 = 0;
        a3->f0x87a_8 = 0;
        a3->f0x894_64 = 0x7f7fffff;
        a3->f0x8d4_8 = 0;
        a3->f0x87b_32 = 0;
        a3->f0x88b_32 = 0;
        a3->f0x2a70_16 = 256;
    } else if (a3->f0x276f_8 == 0) {
        a3->f0x878_32 = 0x1000000;
        a3->f0x894_64 = 0x7f7fffff;
        a3->f0x8d4_8 = 0;
        a3->f0x87e_8 = 0;
        a3->f0x87c_16 = 0;
        a3->f0x88b_32 = 0;
    } else {
        a3->f0x87c_8 = 1;
        a3->f0x882_8 = 1;
    }
    return;
}

int32_t sub_144b355c0(struct s_144b355c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x23c_32;
    a1->f0x238_32 = a1->f0x238_32 - v1;
    return v1;
}

int32_t sub_144b355d0(float a1, struct s_14090a820_0 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (!(5.0f > a1)) {
        return v1;
    }
    if ((*(uint8_t *)(((char *)((void *)a2)) + ((uint64_t)a3 << 6) + 74) & 0x60) != 0) {
        v2 = (void *)sub_14090a820(a2, a3);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 1))(v2, v3)   == 0) {
                v1 = 0;
            }
        }
    }
    return v1;
}

void sub_144b35620(struct class_1466d7820 *a1, struct s_144b35620_1 *a2, struct s_144b35620_2 *a3)
{
    struct s_144b35620_32 *v1;
    struct s_144b35620_33 *v2;
    struct s_144b35620_34 *v3;
    uint32_t v4, v18;
    uint64_t v5, v10, v16, v17, v20, v21;
    v256_t v6, v7, v8;
    struct s_140079270_0 *v9;
    uint8_t v11, v13, v14;
    struct s_1450cb0e0_0 *v12;
    uint128_t v15, v19;
    uint8_t local_36b;
    uint8_t local_36a;
    uint8_t local_369;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[16];
    uint8_t local_338[64];
    uint8_t local_2f8[20];
    uint8_t local_2d8[224];
    uint8_t local_1f8[20];
    uint8_t local_1d8[314];
    uint64_t local_90;

    v1 = (struct s_144b35620_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_144b35620_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b35620_34 *)v1->f0x13b0_64;
    if (v3 == NULL || (int32_t)v3->f0x14_32 < 2) {
        return;
    }
    sub_144b36560(local_348, a2, a3, v2);
    sub_144b366d0(a1, a2, ((struct s_14047f840_33 *)(v3)), ((struct s_140911530_33 *)(v2)), ((uint64_t)(local_348)), ((uint64_t)(&local_36b)), ((uint64_t)(&local_369)), ((uint64_t)(&local_36a)), ((uint64_t)(&local_368)));
    a1->f0x2ea_8 = local_369;
    if (local_36a != 1) {
    } else {
        v4 = a1->f0xd0_32;
        if ((v4 & 0x1fc0000) != 0 || ((v4 & 0xfe000000) == 0x4000000 && !(a1->f0xd4_f32 > 0.5f))) {
        } else {
            *(ptr_u *)local_2f8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_2d8)));
            *(ptr_u *)local_2f8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_2d8[176] = 0;
            *(uint32_u *)&local_2d8[180] = 0x3f800000;
            *(uint8_t *)&local_2d8[192] = 0;
            *(uint64_u *)&local_2d8[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_2d8[216] = 0x4234000041a00000;
            *(uint32_u *)&local_2f8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_2d8)));
            v5 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_2d8[112] = 0;
            *(uint64_u *)&local_2d8[136] = v5;
            *(uint64_u *)&local_2d8[120] = 0;
            *(uint32_u *)&local_2d8[160] = 0xbf800000;
            *(uint32_u *)&local_2d8[152] = 0;
            *(uint8_t *)&local_2d8[176] = 0;
            *(uint8_t *)&local_2d8[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_2f8)), 1);
            local_358 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_368)) & 7) == 0 ? (uint64_t)a3 + 112 : (uint64_t)&local_368);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_338)), &local_358);
            sub_1405bd790(((struct class_1466e16d8 *)(local_2f8)), ((struct s_1401013c0_1 *)(local_338)));
            *(ptr_u *)local_1f8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_1d8)));
            *(ptr_u *)local_1f8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_1d8[176] = 0;
            *(uint32_u *)&local_1d8[180] = 0x3f800000;
            *(uint8_t *)&local_1d8[192] = 0;
            *(uint64_u *)&local_1d8[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_1d8[216] = 0x4234000041a00000;
            *(uint32_u *)&local_1f8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_1d8)));
            *(uint8_t *)&local_1d8[112] = 0;
            *(uint64_u *)&local_1d8[136] = v5;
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
            local_90 = 0;
            sub_1418159e0(((struct s_1418159e0_0 *)(local_1f8)));
            *(uint32_u *)&local_1f8[16] = *(uint32_u *)&local_2f8[16];
            sub_140792d60(((struct class_1464029b0 *)(local_1d8)), ((struct s_140792d60_1 *)(local_2d8)));
            v6 = *(v256_u *)&local_2d8[132];
            v7 = *(v256_u *)&local_2d8[176];
            v8 = *(v256_u *)&local_2d8[192];
            *(v256_u *)&local_1d8[112] = *(v256_u *)&local_2d8[112];
            *(v256_u *)&local_1d8[132] = v6;
            *(v256_u *)&local_1d8[176] = v7;
            *(v256_u *)&local_1d8[192] = v8;
            *(uint32_u *)&local_1d8[304] = 0;
            *(uint8_t *)&local_1d8[313] = 0;
            sub_141095310(v2, ((struct s_141095310_1 *)(local_1f8)));
            v9 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if ((uint8_t)sub_144eea730(v9, 1, 0) != 0 && (void *)a3 != &g_14aaf3f88) {
                a3->f0x10_64 = *(uint64_u *)&g_14aaf3f98;
                a3->f0x18_64 = *(uint64_u *)&g_14aaf3fa0;
            }
            v10 = ((uint64_t)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98));
            v11 = atomic_xchg8(v10, 1);
            v12 = (struct s_1450cb0e0_0 *)local_90;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, &local_90);
            }
        }
    }
    v13 = local_36b;
    v14 = v13;
    if (v13 != 1) {
        v15 = local_368;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
            *(uint128_t *)(((char *)((void *)v2)) + 0x27a0) = v15;
            *(uint128_t *)a3 = local_368;
            v16 = v2->f0x28e0_64;
            v17 = v16 | 0x10000000;
        } else {
            v16 = v2->f0x28e0_64;
            v17 = v16 & 0xffffffffefffffff;
        }
        v2->f0x28e0_64 = v17;
        if ((v16 >> 16) & 1) {
            if (a1->f0x2eb_8 == 0) {
                if (a1->f0x2ea_8 != 0) {
                    v18 = 0;
                } else {
                    v18 = *(uint32_u *)&g_14abbef40;
                }
                a1->f0x2ec_32 = v18;
                a1->f0x2eb_8 = 1;
                v14 = 1;
            }
        }
    } else {
        if (a1->f0x2eb_8 != 1) {
            a1->f0x2eb_8 = 0;
        } else if ((uint32_t)sub_144dc06c0(a1->f0x2ec_32) >= 1000) {
            a1->f0x2eb_8 = 0;
        }
        v19 = local_368;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
            *(uint128_t *)(((char *)((void *)v2)) + 0x27a0) = v19;
            *(uint128_t *)a3 = local_368;
        }
        v2->f0x28e3_8 = v2->f0x28e3_8 & 0xef;
    }
    if (a1->f0x2eb_8 != 1) {
        if (v14 != 0) {
            v20 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_143541df0(v2, v20);
            return;
        }
        v20 = 0;
    } else {
        v21 = sub_144dc06c0(a1->f0x2ec_32);
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint32_t)v21 > 749) {
            v20 = 0;
            a1->f0x2ea_8 = v20;
            sub_143541df0(v2, v20);
            return;
        }
    }
    a1->f0x2ea_8 = v20;
    sub_143541df0(v2, v20);
    return;
}

void sub_144b35b80(struct s_14541a640_0 *a1, struct s_144b35b80_1 *a2, struct s_144b35b80_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v10;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13;
    int32_t v9;
    uint8_t v14;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (int16_t)a3->f0x28f8_16;
    v5 = sub_144b36540(a1);
    if (a3->f0x2af0_32 != 2) {
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 0x2860);
        v7 = *(uint128_t *)(((char *)((void *)a3)) + 0x2870);
        *(uint8_t *)a4 = as_f32((uint32_t)v5) > as_f32((uint32_t)v6);
        *(uint8_t *)v3 = as_f32((uint32_t)v5) > as_f32((uint32_t)v7);
        *(uint128_t *)v2 = v6;
        *(uint128_t *)v1 = v7;
    } else {
        v8 = *(uint128_t *)(((char *)((void *)a3)) + 0x27b0);
        v9 = v4 + 1;
        v10 = ((char *)((void *)a2)) + 32;
        if ((int32_t)a2->f0x14_32 <= v9) {
            v11 = *(uint128_t *)(((char *)(v10)) + ((uint64_t)v4 << 6));
            local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_d8, &local_88);
            v12 = v_fsub32x4(v11, local_88);
        } else {
            v12 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 6)), *(uint128_u *)(((char *)(v10)) + ((uint64_t)v4 << 6)));
        }
        local_f8 = v8;
        local_e8 = v8;
        local_108 = v12;
        sub_14090d210(a2, &local_e8, v4, &local_f8, ((uint64_t)(&local_108)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)), ((uint64_t)(local_b8)), ((uint64_t)(local_c8)));
        v13 = v_fadd32x4(local_a8, local_98);
        v14 = as_f32((uint32_t)v5) + as_f32((uint32_t)v5) > as_f32((uint32_t)v13);
        *(uint8_t *)a4 = v14;
        *(uint8_t *)v3 = v14;
        *(uint128_t *)v2 = v13;
        *(uint128_t *)v1 = *(uint128_t *)v2;
    }
    return;
}

void sub_144b35d40(struct class_1466d7820 *a1, struct s_14541a640_0 *a2, struct s_144b35d40_2 *a3, struct s_144b35d40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    int16_t v5;
    float v6, v14, v15, v31, v34, v42, v43;
    uint8_t v7, v16, v17, v44;
    bool v8;
    uint32_t v9;
    uint128_t v10, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33,
        v36, v37, v38, v39, v40, v41;
    uint64_t v11, v35;
    uint8_t local_1e4[12];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)a7;
    *(ptr_u *)&local_1e4[4] = a1;
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
    }
    v2 = (void *)a8;
    v3 = (void *)a6;
    v4 = (void *)a5;
    local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_118, &local_188);
    v5 = a4->f0x28f8_16;
    v6 = as_f32((uint32_t)sub_144b36540(a2));
    local_108 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    if ((uint8_t)sub_1453110b0(a3, &local_188, &local_108, &local_198, ((uint64_t)(local_f8)), ((uint64_t)(local_1e4)), (int32_t)v5, 0xffffffff, 0, 0, 0, 0, 0, 0) == 0) {
        v7 = 0;
    } else {
        v7 = (int32_t)(*(uint32_u *)local_1e4 + 1) < (int32_t)a3->f0x14_32;
    }
    *(uint8_t *)v3 = 0;
    *(uint8_t *)v4 = 0;
    v8 = v2 == NULL;
    if (!v8) {
        *(uint8_t *)v2 = 0;
    }
    if (v7 == 0) {
        return;
    }
    v9 = *(uint32_u *)local_1e4;
    v10 = local_198;
    v11 = (uint64_t)v9 << 6;
    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(v9 + 1) << 6) + 32), *(uint128_u *)(((char *)((void *)a3)) + v11 + 32));
    if (a4->f0x2af0_32 != 2) {
        v13 = local_188;
        local_138 = v10;
        local_128 = v13;
        local_148 = v12;
        sub_14090d210(a3, &local_128, v9, &local_138, ((uint64_t)(&local_148)), ((uint64_t)(local_1a8)), ((uint64_t)(local_1b8)), ((uint64_t)(local_1c8)), ((uint64_t)(local_1d8)));
        v14 = as_f32((uint32_t)*(uint128_t *)local_1a8);
        *(uint8_t *)v4 = v14 > v6;
        v15 = as_f32((uint32_t)*(uint128_t *)local_1b8);
        v16 = v15 > v6;
        *(uint8_t *)v3 = v16;
        if (v8) {
            return;
        }
        v17 = v16 & *(uint8_t *)v4;
        v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
        v23 = v_fmul32x4(v12, v22);
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v23);
        v25 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
        v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
        v27 = v_fadd32x4(v25, v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v23, v27, 2, 1, 5, 7), 2, 1, 4, 6);
        v29 = v_fadd32x4(v13, v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_fneg32x4(v10)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v6 * v6;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v31) {
            v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)), v28, v_fsub32x4(v13, v10));
            v33 = v_fmul32x4(v32, v32);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > v31) {
                *(uint8_t *)v2 = 1;
                return;
            }
        }
        if (a7 == 0 || *(uint8_t *)v2 != 0) {
            return;
        }
        if ((uint8_t)sub_1450b0320(((struct s_140280e60_34 *)(a4)), 0) != 0) {
            return;
        }
        if (((((uint32_t)a4->f0x28e1_16 & 0x180) == 0) | v17) != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)&local_1e4[4] + 746) != 0) {
            return;
        }
        v34 = v6 + v6;
        if (!(v14 > v34) && !(v15 > v34)) {
            return;
        }
        v35 = (uint64_t)a3 + 32 + v11;
        v36 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v35 + 50) << 4));
        if (!(v14 > v15)) {
            v37 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v35 + 47) * 0.0625f);
            v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36, v10);
        } else {
            v39 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v35 + 46) * 0.0625f);
            v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v36, v10);
        }
        v40 = v_fsub32x4(v38, v13);
        v41 = v_fmul32x4(v40, v40);
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v43 = as_f32(rsqrtss(as_u32(v42)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42)) > v6) {
            *(uint128_t *)a7 = v38;
        }
    } else {
        local_168 = v10;
        local_158 = v10;
        local_178 = v12;
        sub_14090d210(a3, &local_158, v9, &local_168, ((uint64_t)(&local_178)), ((uint64_t)(local_1a8)), ((uint64_t)(local_1b8)), ((uint64_t)(local_1c8)), ((uint64_t)(local_1d8)));
        v44 = *(float_u *)local_1b8 + *(float_u *)local_1a8 > v6 + v6;
        *(uint8_t *)v4 = v44;
        *(uint8_t *)v3 = v44;
    }
    return;
}

int8_t sub_144b36340(void *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v6, v7, v8, v11, v20, v22, v23, v24, v25, v26;
    uint8_t v3, v16;
    struct s_144b36340_32 *v4;
    uint32_t v5;
    float v9, v10, v12, v13, v14, v17, v18, v19, v21;
    bool v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = a5;
    v4 = (struct s_144b36340_32 *)sub_144ecfea0(sub_144d9f7c0(a2));
    v5 = v4->f0x10_32;
    local_98 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v5, 1,   &v6);
    local_a8 = v1;
    sub_144dc3790(&local_a8, &local_88);
    v7 = local_88;
    v8 = v_fsub32x4(v2, v7);
    v9 = as_f32((uint32_t)as_u128(atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3)))) - as_f32((uint32_t)v6);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
    v14 = as_f32(as_u32(v13) ^ 0x80000000);
    v15 = v3 != 0;
    v16 = (uint8_t)(v15 ? (uint32_t)(v13 > v14) : (uint32_t)(v14 > v13)) & (3.1415927f > f32_max_x86(v14, v13));
    if (v16 != 0) {
        return v16 ^ 1;
    }
    if (v15) {
        v17 = 2.9059734f;
    } else {
        v17 = -2.9059734f;
    }
    v18 = as_f32((uint32_t)v6) + v17;
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    v23 = cosf(v22);
    v24 = sinf(v22);
    v25 = *(uint32_u *)&g_14a94fbc4;
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v23, 0, 4, -1, -1), v26, 0, 1, -1, 4), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v7);
    return v16 ^ 1;
}

float sub_144b36540(struct s_14541a640_0 *a1)
{
    uint128_t v1;

    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v1);
    return f32_fma(0.5f, as_f32((uint32_t)v1), 0.5f);
}

void sub_144b36560(void *a1, void *a2, void *a3, struct s_144b36560_3 *a4)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v2;
    uint64_t v3;
    void *v5;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1450b0320(a4, 1) != 0) {
        v1 = *(uint128_t *)a3;
        *(uint128_t *)a1 = v1;
        return;
    }
    if (2.0f > a4->f0x16f0_f32 || 2.0f > a4->f0x2860_f32 || 2.0f > a4->f0x2870_f32) {
        v1 = *(uint128_t *)(((char *)(a3)) + 112);
        *(uint128_t *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_145419860(a4->f0x2769_8, a4->f0x2774_32) != 0) {
        v2 = a4->f0x2778_32;
        v3 = sub_144dc06c0(v2);
        if (v2 == 0 || (uint32_t)v3 <= 1500) {
            local_68 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v4 = local_58;
            v5 = ((char *)(a3)) + 112;
            v6 = v_fsub32x4(*(uint128_t *)v5, v4);
            v7 = v_fsub32x4(*(uint128_t *)a3, v4);
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = rsqrtps(v12);
            v15 = rsqrtps(v13);
            v16 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v1 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.1f ? (uint64_t)a3 : (uint64_t)v5);
            *(uint128_t *)a1 = v1;
            return;
        }
    }
    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v1;
    return;
}

void sub_144b366d0(struct class_1466d7820 *a1, struct s_144b366d0_1 *a2, struct s_144b366d0_2 *a3, struct s_144b366d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v6, *v15, *v19, *v30, *v35, *v36, *v37;
    uint32_t v5, v9, v26, v28, v32, v39;
    uint128_t v7, v24, v25, v27, v31, v38;
    uint8_t v8, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v33, v34, v40;
    struct s_144b366d0_33 *v23;
    uint64_t v29;
    struct s_144b366d0_34 *v41;
    uint8_t local_121;
    uint8_t local_120;
    uint8_t local_11f;
    uint8_t local_11e;
    uint8_t local_11d;
    uint8_t local_11c;
    uint8_t local_11b;
    uint8_t local_11a;
    uint8_t local_119;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    *(uint8_t *)a6 = 0;
    *(uint8_t *)v3 = 0;
    *(uint8_t *)v2 = 0;
    *(uint128_t *)v1 = 0;
    if ((uint8_t)sub_144b36b80(a2, (uint8_t)a3->f0x2030_32) == 0) {
        return;
    }
    v4 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)(int16_t)a4->f0x28f8_16 << 6);
    if (0.01f >= ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + 78)) * 0.0625f) {
        return;
    }
    v5 = a1->f0xd4_32;
    v6 = ((char *)((void *)a2)) + 112;
    v7 = *(uint128_t *)v6;
    v8 = a1->f0x2ea_8;
    v9 = a2->f0x9c_32;
    local_68 = *(uint128_t *)a5;
    local_58 = v7;
    if ((uint8_t)sub_14092a0b0(v5, v8, &local_58, v9, ((uint64_t)(&local_68))) == 0) {
        return;
    }
    sub_144b35b80(a2, a3, a4, &local_119, ((uint64_t)(&local_11a)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)));
    v10 = local_11a;
    v11 = local_119;
    local_120 = v11;
    local_121 = v10;
    v12 = v11 | v10;
    sub_144b35d40(a1, a2, a3, a4, ((uint64_t)(&local_11b)), ((uint64_t)(&local_11c)), ((uint64_t)(v1)), ((uint64_t)(&local_11f)));
    v13 = local_11b;
    v14 = local_11c;
    v15 = (void *)a6;
    v16 = v13 & v14;
    if ((v12 & v16 & 1) == 0) {
        if (((v12 | v16) & 1) != 0) {
            v3 = v15;
            goto L_b6;
        }
        v3 = v15;
    }
    *(uint8_t *)v3 = 1;
L_b6:
    if ((v12 & 1) == 0) {
        v17 = *(uint8_t *)v15;
        v18 = v17;
        v19 = (void *)a9;
        if ((v17 & 1) == 0) goto L_b14;
        v20 = local_120;
        v21 = local_121;
    } else {
        v19 = (void *)a9;
        v20 = local_120;
        v21 = local_121;
        *(uint8_t *)v15 = 1;
        v18 = 1;
    }
    v22 = (v13 ^ 1) | v20;
    if (((~v14 | v21) & v22 & 1) == 0) {
        v23 = (struct s_144b366d0_33 *)a1->f0x10_64;
        v24 = local_f8;
        v25 = local_108;
        v26 = a1->f0x2ec_32;
        v27 = *(uint128_t *)(((char *)((void *)v23)) + 112);
        v28 = v23->f0x9c_32;
        local_88 = *(uint128_t *)a5;
        local_78 = v27;
        local_98 = v24;
        local_a8 = v25;
        v29 = sub_144b36bc0(&local_78, v28, v26, a4, ((uint64_t)(&local_88)), v20, v21 & 1, ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)));
        v15 = (void *)a6;
        if ((uint8_t)v29 == 0) {
            v30 = (void *)a5;
            *(uint8_t *)v15 = 0;
            v31 = *(uint128_t *)v6;
            v32 = a2->f0x9c_32;
            local_c8 = *(uint128_t *)v30;
            local_b8 = v31;
            if ((uint8_t)sub_144b36340(&local_b8, v32, &local_c8, &local_118, v22) == 0) {
                v18 = 0;
            } else {
                *(uint128_t *)v19 = local_118;
                v18 = *(uint8_t *)v15;
            }
        }
    }
L_b14:
    if ((v18 & 1) != 0) {
        sub_144b36dd0(a1, &local_11d, &local_11e);
        v33 = local_11d;
        v34 = local_11e;
        if (v33 != 1) {
            v15 = (void *)a6;
            if (v34 == 0) goto L_b22;
        } else {
            v15 = (void *)a6;
            if (v34 != 0) {
                v35 = (void *)a8;
                *(uint8_t *)v15 = 0;
                *(uint8_t *)v35 = 1;
                *(uint128_t *)v19 = 0;
                goto L_b22;
            }
        }
        v36 = (void *)a8;
        *(uint8_t *)v15 = 0;
        v37 = (void *)a5;
        *(uint8_t *)v36 = 1;
        *(uint128_t *)v19 = 0;
        v38 = *(uint128_t *)v6;
        v39 = a2->f0x9c_32;
        local_e8 = *(uint128_t *)v37;
        local_d8 = v38;
        if ((uint8_t)sub_144b36340(&local_d8, v39, &local_e8, &local_118, v33 ^ 1) != 0) {
            *(uint128_t *)v19 = local_118;
        }
        v15 = (void *)a6;
    L_b22:
        v18 = *(uint8_t *)v15;
    }
    if ((v18 & 1) == 0) {
        v40 = v12 | v16 | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v19)) & 7) == 0);
    } else {
        v40 = v12 | v16;
    }
    if ((v40 & 1) == 0 && local_11f == 1) {
        *(uint8_t *)a8 = 1;
        *(uint8_t *)v15 = 0;
        *(uint128_t *)v19 = 0;
    }
    if (((uint32_t)a4->f0x28e1_16 & 0x180) != 0) {
        return;
    }
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(a4)), 4096) == 0) {
        if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(a4)), 128) == 0) {
            return;
        }
    }
    v41 = (struct s_144b366d0_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v41 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v41->f0x6368_8 & 0x70) != 0) {
            return;
        }
    }
    *(uint8_t *)a6 = 0;
    return;
}

int8_t sub_144b36b80(struct s_144b36b80_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((a2 & 0x10) != 0) {
        v1 = a1->f0x9c_32;
        if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) == 0) {
            v2 = sub_14296ba70(v1);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int32_t sub_144b36bc0(void *a1, uint32_t a2, uint32_t a3, struct s_144b36bc0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint8_t v1, v2;
    uint128_t v3, v6, v7, v10, v13, v15;
    float v4, v5, v11, v12, v14, v17;
    struct s_144b36bc0_32 *v8;
    uint32_t v9;
    uint64_t v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a7;
    v2 = a6;
    v3 = *(uint128_t *)a5;
    v4 = as_f32((uint32_t)*(uint128_t *)a8);
    v5 = as_f32((uint32_t)*(uint128_t *)a9);
    local_98 = *(uint128_t *)a1;
    sub_144dc3790(&local_98, &local_88);
    v6 = v_fsub32x4(v3, local_88);
    v7 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v8 = (struct s_144b36bc0_32 *)sub_144ecfea0(sub_144d9f7c0(a2));
    v9 = v8->f0x10_32;
    local_a8 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v7) - as_f32((uint32_t)v10);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (v1 != 0 || !(1.5f > v5)) {
        if (v2 != 0 || !(1.5f > v4)) goto L_144b36d4c;
        v16 = __clobbered_rax;
    } else {
        v16 = (__clobbered_rax & 0xffffffffffffff00) | 1;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v15, 0) & (uint32_t)v_fcmp_olt32x4(0xc0060a92, v15)) & v2) != 0) {
            return v16;
        }
    }
    if ((((uint8_t)(v_fcmp_uge32x4(0, v15) | v_fcmp_uge32x4(v15, 0x40060a92)) | v2) & 1) == 0) {
        return (v16 & 0xffffffffffffff00) | 1;
    }
L_144b36d4c:
    if (((uint32_t)a4->f0x28e1_16 & 0x180) == 0) {
        v17 = *(float_u *)(g_146184628 + ((uint64_t)((uint32_t)sub_144dc06c0(a3) < 2000) << 2));
    } else {
        v17 = 1.2f;
    }
    return (uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | ((v1 | !(v5 > v17)) & (v2 | !(v4 > v17))));
}

void sub_144b36dd0(struct class_1466d7820 *a1, void *a2, void *a3)
{
    uint8_t v1;

    sub_144b36e20(a1);
    if (a1->f0x362_8 != 1 || a1->f0x363_8 != 1) {
        *(uint8_t *)a2 = 0;
        v1 = 0;
    } else {
        *(uint8_t *)a2 = a1->f0x360_8 ^ 1;
        v1 = a1->f0x361_8 ^ 1;
    }
    *(uint8_t *)a3 = v1;
    return;
}

void sub_144b36e20(struct class_1466d7820 *a1)
{
    float v1, v2, v3;
    struct class_1462e6510 *v4;
    uint128_t v5, v6;
    uint64_t v7, v8, v9;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[117];
    uint8_t local_b8[128];

    v1 = a1->f0x2f0_f32;
    if (!(v1 > 0.0f)) {
        v2 = v1;
    } else {
        v3 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x2f0_f32 = v3;
        v2 = v3;
    }
    v4 = (struct class_1462e6510 *)a1->f0x10_64;
    if (0.0f >= v2) {
        class_1462e6510__vf70(v4, local_b8);
        v5 = *(uint128_t *)&local_b8[16];
        v6 = v_fmuladd32x4(v_fadd32x4(v5, *(uint128_u *)local_b8), u128(0xbf000000bf000000, 0xbf000000bf000000), v5);
        if (a1->f0x300_8 == 0) {
            *(uint8_t *)&local_138[116] = 0;
            *(uint32_u *)&local_138[112] = 0;
            *(ptr_u *)local_148 = v4;
            sub_1435451b0(local_138, v4, 1);
            *(uint64_u *)&local_138[64] = 0;
            *(ptr_u *)&local_138[72] = ((char *)((void *)a1)) + 768;
            *(uint128_t *)&local_138[80] = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_138[96] = v6;
            *(uint16_u *)&local_138[112] = 257;
            *(uint8_t *)&local_138[114] = 1;
            sub_143545430(((struct s_143545430_0 *)(local_148)));
        }
        if (a1->f0x330_8 == 0) {
            *(uint8_t *)&local_138[116] = 0;
            *(uint32_u *)&local_138[112] = 0;
            *(ptr_u *)local_148 = v4;
            sub_1435451b0(local_138, v4, 0);
            *(uint64_u *)&local_138[64] = 0;
            *(ptr_u *)&local_138[72] = ((char *)((void *)a1)) + 816;
            *(uint128_t *)&local_138[80] = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_138[96] = v6;
            *(uint16_u *)&local_138[112] = 257;
            *(uint8_t *)&local_138[114] = 1;
            sub_143545430(((struct s_143545430_0 *)(local_148)));
        }
    }
    *(uint64_u *)local_138 = 0;
    *(uint16_u *)&local_138[84] = 1;
    *(ptr_u *)local_148 = v4;
    *(ptr_u *)&local_148[8] = ((char *)((void *)a1)) + 768;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint16_u *)&local_b8[100] = 1;
    *(ptr_u *)local_b8 = v4;
    *(uint32_u *)&local_138[80] = 0x40000000;
    *(ptr_u *)&local_138[88] = ((char *)((void *)a1)) + 864;
    *(ptr_u *)&local_b8[8] = ((char *)((void *)a1)) + 816;
    *(uint32_u *)&local_b8[96] = 0x40000000;
    *(ptr_u *)&local_138[96] = local_158;
    *(ptr_u *)&local_b8[104] = ((char *)((void *)a1)) + 865;
    *(ptr_u *)&local_b8[112] = local_178;
    *(ptr_u *)&local_b8[120] = local_188;
    *(ptr_u *)&local_138[104] = local_168;
    v7 = sub_143545890(((struct s_143545890_0 *)(local_148)));
    v8 = sub_143545890(((struct s_143545890_0 *)(local_b8)));
    if ((uint8_t)v7 != 0) {
        a1->f0x362_8 = 1;
    }
    if ((uint8_t)v8 != 0) {
        a1->f0x363_8 = 1;
    }
    if (a1->f0x362_8 == 1 && a1->f0x363_8 == 1) {
        a1->f0x2f8_32 = 0x3f000000;
        v9 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        a1->f0x2f0_64 = 0x3f0000003f000000;
    }
    return;
}

void sub_144b37080(struct s_144b37080_0 *a1, struct s_144b37080_1 *a2)
{
    uint32_t v1, v4, v31, v33;
    struct s_1450b0480_0 *v2;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v11, v16, v18, v19, v22, v24, v26, v28, v29, v30, v32;
    float v9, v10, v12, v13, v14, v15, v17, v20, v21, v23, v25, v27, v34, v35, v36, v37, v38;
    uint32_t local_d8;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        return;
    }
    v2 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_1450b0480(v2, 4096) != 0) {
        v3 = 1;
    } else {
        v3 = (uint8_t)sub_1450b0480(v2, 128);
    }
    v4 = a1->f0x9c_32;
    v5 = sub_140a00000(v4);
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v6 = local_b8;
    v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), v6);
    v8 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    if (v3 != 0) {
        v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 1.5707964f) {
            v14 = as_f32((uint32_t)v8) - as_f32((uint32_t)sub_1416b47f0(v4));
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v16 = fmodf(v15 + v14, 6.2831855f);
            v17 = as_f32((uint32_t)v16) - v15;
            v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
            if (1.5707964f > f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18))) {
                return;
            }
        }
    }
    v19 = v_fsub32x4(*(uint128_t *)a2, v6);
    v20 = as_f32((uint32_t)as_u128(atan2f(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 1, 3, 3)))) - as_f32((uint32_t)v8);
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    v25 = f32_max_x86(as_f32((uint32_t)v24 ^ 0x80000000), as_f32((uint32_t)v24));
    if (0.85f > v25) {
        return;
    }
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xbf59999abf59999a, 0xbf59999abf59999a), ~insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) == 0.0f), 0, 32) & 0x3f59999a);
    v27 = as_f32((uint32_t)v26) + as_f32((uint32_t)v8);
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + 3.1415927f), insert128(v26, as_u32(v27), 0, 32), insert128(v26, as_u32(v27 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v27 + -6.2831855f), 0, 32));
    v29 = cosf(v28);
    v30 = as_u128(sinf(v28)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_fadd32x4(v6, v_shuffle32x4(v_shuffle32x4(v30, v29, 0, 4, -1, -1), v30, 0, 1, -1, 4));
    sub_14202c860(a1, ((struct s_140341340_1 *)(((char *)((void *)a2)) + 16)), &local_d8, local_d4);
    v31 = a2->f0x18_32;
    if (v31 == 0) {
        v32 = sub_144e2eab0(a1->f0x9c_32, a2->f0x10_32, 0);
    } else if (v31 == 1) {
        v33 = a2->f0x1c_32;
        if (v33 - 1 > 3) {
            v32 = 0;
        } else {
            local_cc = 0;
            local_d0 = 0;
            sub_144e2e330(a1->f0x9c_32, v33, &local_cc, &local_d0, 0);
            v34 = as_f32(local_cc);
            v32 = (uint128_t)as_u32(f32_fma(as_f32(local_d0) - v34, a2->f0x10_f32, v34));
        }
    } else if (v31 != 2) {
        v32 = 0;
    } else {
        v32 = a2->f0x10_32;
    }
    v35 = f32_min_x86(as_f32((uint32_t)v32), as_f32(local_d8));
    if (!(as_f32((uint32_t)v32) > v35)) {
        return;
    }
    v36 = v25 + -0.85f;
    if (v36 != 0.0f) {
        v37 = v36 * 0.43637773f;
        v38 = as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37)));
    } else {
        v38 = 0.0f;
    }
    a2->f0x18_32 = 2;
    a2->f0x10_f32 = f32_fma(v38, v35 - as_f32((uint32_t)v32), as_f32((uint32_t)v32));
    return;
}

int8_t sub_144b37470(uint32_t a1, struct s_144b37470_1 *a2)
{
    struct s_144b37470_32 *v1;
    struct s_1453e5f20_0 *v2;
    uint64_t v3;

    if ((uint32_t)sub_144dc06c0(a1) <= 2999) {
        return 0;
    }
    v1 = (struct s_144b37470_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1453e5f20_0 *)sub_1408a3b20(((struct class_146628a10 *)(v1->f0x78_64)), 472);
        if (v2 != NULL) {
            if ((uint8_t)sub_1453e5f20(v2, 475) == 0) {
                return 0;
            }
        }
    }
    v3 = sub_144fe3840(a2, 0);
    return (uint8_t)v3 ^ 1;
}

void sub_144b374d0(struct s_144b374d0_0 *a1, struct s_144b374d0_1 *a2)
{
    struct s_144b374d0_32 *v1;
    struct s_144b374d0_33 *v2;
    uint32_t v3, v4, v6, v7, v10, v11;
    struct s_144b374d0_34 *v5;
    struct s_144b374d0_1 *v8, *v12;
    struct s_144b374d0_35 *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144b374d0_32 *)sub_144f01260(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b374d0_33 *)sub_144ed8740(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (v3 != -1) {
            sub_140424490((uint16_t)v1->f0x10_32, (uint16_t)v3, 0.3f);
        }
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_144b374d0_34 *)sub_144f03110(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = v5->f0x50_32;
        if (v7 == 0x1ffff) {
            v8 = NULL;
            v6 = *(uint32_u *)((v8 != NULL ? (uint64_t)v8 : (uint64_t)a2) + 156);
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v12 = NULL;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v12 = NULL;
            } else {
                v12 = (struct s_144b374d0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
            v6 = *(uint32_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)a2) + 156);
        }
    }
    if ((uint8_t)sub_144e52850(v6) != 0) {
        v1->f0xb0_32 = *(uint32_u *)&g_14abbef40 + 300;
    }
    return;
}

int32_t sub_144b375c0(struct class_1466d7820 *a1, struct s_144b375c0_1 *a2, struct s_144b375c0_2 *a3, struct s_144b375c0_3 *a4)
{
    struct s_144b375c0_32 *v1;
    uint32_t v2, v8, v13, v22, v42, v47, v61, v65;
    uint8_t v3, v10, v20, v43, v62;
    struct s_144b375c0_33 *v4;
    uint64_t v5, v6, v9, v11, v29, v32, v33, v34, v41, v56, v57, v60;
    uint128_t v7, v12, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v28, v30, v31, v35, v36, v38,
        v39, v40, v48, v51, v53, v55, v63, v66, v69, v71;
    struct s_144b375c0_34 *v21;
    float v27, v37, v44, v45, v49, v50, v52, v54, v58, v59, v67, v68, v70;
    struct s_144b375c0_38 *v46;
    struct s_144b375c0_36 *v64;
    uint32_t local_1dc;
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint8_t local_1c8[16];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    if ((uint8_t)sub_140d67640(a2) != 0) {
        return 0;
    }
    v1 = (struct s_144b375c0_32 *)sub_140913aa0(a1);
    if (v1 != NULL && v1->f0x2fe_8 != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v2) != 0) {
        return 0;
    }
    v3 = a3->f0x28e0_64;
    if (((uint8_t)sub_144da28f0(v2) & v3) != 0) {
        return 0;
    }
    v4 = (struct s_144b375c0_33 *)sub_144d9f7c0(v2);
    v5 = sub_14213f3b0(v2);
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(a3)), 4096) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(a3)), 128) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(a3)), 512) != 0) {
        return 0;
    }
    if (((uint32_t)a3->f0x28e1_16 & 0x180) != 0) {
        return 0;
    }
    if ((a3->f0x108_8 & 8) != 0) {
        return 0;
    }
    *(uint64_u *)local_f8 = 0;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_140e5da90(((struct s_1405293b0_0 *)(((char *)((void *)a3)) + 32)), ((struct s_140005030_32 *)(local_f8))) != 0) {
        return 0;
    }
    v6 = sub_144ead8e0(a2, 0);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v8 = a2->f0x9c_32;
    *(uint8_t *)local_1d8 = v6;
    local_158 = v7;
    v9 = sub_14213f430(&local_158, v8, local_1c8, (uint8_t)v6 ^ 1);
    if ((uint8_t)v9 == 0) {
        return 0;
    }
    v10 = *(float_u *)&local_1c8[8] >= 1.0f;
    v11 = (v9 & 0xffffffffffffff00) | v10;
    if ((*(uint8_t *)local_1d8 & v10) != 0) {
        return 0;
    }
    v12 = *(uint128_t *)local_1c8;
    v13 = a2->f0x9c_32;
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v18, v16);
    v20 = v3 & 1;
    if (v20 != 0) {
        v21 = (struct s_144b375c0_34 *)sub_144edcb10(v4);
        v22 = v21->f0x10_32;
        local_168 = *(uint128_t *)v21;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v22, 1,   &v23);
        v24 = cosf(v23);
        v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v12), v_shuffle32x4(as_u128(sinf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v11 = sub_144ed25d0(v13);
        if ((uint8_t)v11 != 0) {
            v27 = -0.75f;
        } else {
            v27 = 0.5f;
        }
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v27) {
            return 0;
        }
        if (f32_max_x86(0.0f, a3->f0x27dc_f32 * 0.75f) > as_f32((uint32_t)v19)) {
            return 0;
        }
    }
    v28 = *(uint128_t *)(((char *)((void *)a3)) + 0x2820);
    v29 = a3->f0x28e0_64;
    local_178 = *(uint128_t *)(((char *)((void *)a3)) + 0x27d0);
    local_1dc = v13;
    *(uint64_u *)local_1d8 = (v11 & 0xffffffffffffff00) | 1;
    sub_140919c20(&local_178, v29, &local_108, 1);
    v30 = v_fadd32x4(local_108, *(uint128_u *)(((char *)((void *)a3)) + 0x27e0));
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, 0,   &v31);
    v32 = v4->f0x1490_64;
    *(uint64_u *)local_1a8 = v32;
    v33 = v4->f0x1498_64;
    *(uint64_u *)local_1d0 = v33;
    *(uint64_u *)&local_1a8[8] = v33;
    v34 = sub_144ef6280(local_1dc);
    if (v34 == 0) {
        *(uint64_u *)local_1d8 = 0;
    } else if ((*(uint8_t *)(v34 + 88) & 0x10) == 0) {
        *(uint64_u *)local_1d8 = (v34 & 0xffffffffffffff00) | ((*(uint8_t *)(v34 + 228) & 0x10) >> 4);
    }
    v35 = v_fmax_x86_32x4(v28, v19);
    local_1dc = a3->f0x2790_32;
    v36 = sub_1409297f0(((char *)((void *)a3)) + 9520, ((struct s_140341340_1 *)(local_1a8)));
    if ((uint8_t)sub_145418e60(a2) == 0) {
        v37 = 0.0f;
    } else {
        v38 = (uint128_t)as_u32(as_f32((uint32_t)v36) + 1.0f);
        v30 = v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30);
        v37 = 0.5f;
    }
    v39 = (uint32_t)v31;
    if ((v_fcmp_uge32x4(v35, v_fadd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v20 == 0) {
            v40 = *(uint128_t *)local_1c8;
            local_118 = v19;
            local_128 = v40;
            if ((uint8_t)sub_1405a70e0(a1, &local_128, &local_118) != 0) {
                return 0;
            }
        }
        if ((uint8_t)v5 != 0) {
            v41 = (uint64_t)&local_108;
        } else {
            v41 = ((uint64_t)&local_108 & 0xffffffffffffff00) | 1;
            if (v37 + as_f32((uint32_t)v36) > a4->f0x4_f32) {
                return v41;
            }
            if (((v3 | *(uint8_t *)local_1d8 | (local_1dc == 2)) & 1) == 0) {
                v42 = a2->f0x9c_32;
                if ((uint8_t)sub_144ed25d0(v42) == 0) {
                    if ((uint8_t)sub_144da28f0(v42) == 0) {
                        v43 = a3->f0x1620_8;
                        v41 = ((uint64_t)&local_108 & 0xffffffffffffff00) | v43;
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
                            if (v43 != 0) {
                                v44 = 1.0f;
                            } else {
                                v44 = 1.5f;
                            }
                            v45 = v44 + as_f32((uint32_t)v31);
                        } else if (v43 != 0) {
                            v45 = 0.15f;
                        } else {
                            v45 = 0.35f;
                        }
                        if ((v_fcmp_ole32x4(v35, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v46 = (struct s_144b375c0_38 *)sub_144edcb10(v4);
                            v47 = v46->f0x10_32;
                            local_188 = *(uint128_t *)v46;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v47, 1,   &v48);
                            v49 = as_f32((uint32_t)v48) - as_f32((uint32_t)as_u128(atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3))));
                            v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v51 = fmodf(v50 + v49, 6.2831855f);
                            v52 = as_f32((uint32_t)v51) - v50;
                            v53 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32));
                            v54 = f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v53));
                            if (*(uint32_u *)local_1d0 == 0) {
                                v55 = sub_144e2eab0(v42, v32, 0);
                            } else if (*(uint32_u *)local_1d0 == 1) {
                                v56 = *(uint64_u *)local_1d0;
                                v57 = v56 >> 32;
                                if ((uint32_t)(v56 >> 32) - 1 > 3) {
                                    v55 = 0;
                                } else {
                                    local_1ac = 0;
                                    local_1b0 = 0;
                                    sub_144e2e330(v42, v57, &local_1ac, &local_1b0, 0);
                                    v58 = as_f32(local_1ac);
                                    v55 = insert128((uint128_t)v32, as_u32(f32_fma(as_f32(local_1b0) - v58, as_f32((uint32_t)v32), v58)), 0, 32);
                                    v41 = (uint64_t)&local_1b0;
                                }
                            } else if (*(uint32_u *)local_1d0 == 2) {
                                v55 = v32;
                            } else {
                                v55 = 0;
                            }
                            v59 = v4->f0x2958_f32;
                            v41 = (v41 & 0xffffffffffffff00) | 1;
                            if (v54 > as_f32((uint32_t)v35) * f32_max_x86(as_f32(as_u32(v59) ^ 0x80000000), v59) / as_f32((uint32_t)v55)) {
                                return v41;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v41 = (uint64_t)&local_108;
    }
    v60 = sub_140bbe290(((struct s_140bbe290_0 *)(v4->f0x2680_64)));
    if (local_1dc == 2 || (((uint8_t)*(uint64_u *)local_1d8 | (((uint8_t)v5 ^ 1) | v3) | (uint8_t)v60) & 1) != 0) {
        return 0;
    }
    v61 = a2->f0x9c_32;
    v62 = (*(uint32_u *)(sub_144fa1860(v61) + 3656) >> 8) & 1;
    if (((uint8_t)sub_144da28f0(v61) | v62) != 0) {
        return 0;
    }
    if ((v_fcmp_uge32x4(v35, u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && ((uint32_t)a3->f0x28e0_64 & 0x4000000) != 0) {
        v63 = *(uint128_t *)local_1c8;
        local_138 = v19;
        local_148 = v63;
        if ((uint8_t)sub_1405a70e0(a1, &local_148, &local_138) == 0) {
            v64 = (struct s_144b375c0_36 *)sub_144edcb10(v4);
            v65 = v64->f0x10_32;
            v41 = (v41 & 0xffffffffffffff00) | 1;
            local_198 = *(uint128_t *)v64;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v65, 1,   &v66);
            v67 = as_f32((uint32_t)v66) - as_f32((uint32_t)as_u128(atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3))));
            v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v69 = fmodf(v68 + v67, 6.2831855f);
            v70 = as_f32((uint32_t)v69) - v68;
            v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v71 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v71)) > as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)!(as_f32((uint32_t)v35) <= 0.3f), 0, 32), v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) <= 0.69f), 0, 32), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), u128(0x3feccccd3feccccd, 0x3feccccd3feccccd)), u128(0x3e85a1cb3e85a1cb, 0x3e85a1cb3e85a1cb)))) {
                return v41;
            }
        }
    }
    return 0;
}

void sub_144b37dd0(struct s_144b37dd0_0 *a1, struct s_144b37dd0_1 *a2)
{
    uint32_t v1, v5, v8;
    struct s_14501ee50_0 *v2;
    struct s_144b37dd0_33 *v3;
    uint64_t v4;
    void *v6;
    uint128_t v7;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[80];
    uint8_t local_108[83];
    uint8_t local_a8[96];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14501ee50_0 *)sub_144da10f0(v1);
    v3 = ((struct s_144b37dd0_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (v3 == NULL) {
        return;
    }
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_168, local_188);
    v4 = v3->f0x8c8_64;
    if (v4 == 0) {
        v3->f0x878_16 = 0;
        v3->f0x87a_8 = 0;
        v3->f0x894_64 = 0x7f7fffff;
        v3->f0x8d4_8 = 0;
        v3->f0x87b_32 = 0;
        v3->f0x88b_32 = 0;
    } else {
        v5 = *(uint32_u *)&local_188[8];
        *(uint64_u *)&local_158[24] = 0;
        *(uint32_u *)&local_158[32] = 0;
        *(uint64_u *)&local_158[40] = 0;
        *(uint32_u *)&local_158[48] = 0;
        *(uint64_u *)&local_158[56] = 0;
        *(uint32_u *)&local_158[64] = 0x40000000;
        *(uint64_u *)&local_158[72] = 0xffffffffffffffff;
        *(uint64_u *)local_158 = v4;
        *(uint128_t *)&local_a8[80] = 0;
        *(uint32_u *)&local_158[8] = v5;
        *(uint32_u *)&local_158[12] = 0x3e800000;
        *(uint8_t *)&local_158[16] = 1;
        sub_141b8c5a0(((struct s_14521eb60_0 *)(local_a8)), ((struct s_140371ae0_1 *)(local_158)));
        local_178 = *(uint128_t *)local_188;
        if ((uint32_t)sub_141a1d890(local_a8, &local_178) == 0) {
            if (a2->f0x8_32 == 0) {
                *(uint32_u *)&local_108[16] = 4;
                *(uint32_u *)&local_108[36] = 4;
                *(uint32_u *)&local_108[56] = 4;
                *(uint32_u *)&local_108[76] = 4;
                *(uint128_t *)local_108 = 0;
                *(uint128_u *)&local_108[20] = 0;
                *(uint128_u *)&local_108[40] = 0;
                *(uint128_u *)&local_108[60] = 0;
                *(uint16_u *)&local_108[80] = 0;
                *(uint8_t *)&local_108[82] = 1;
                v6 = (void *)sub_14501ee50(v2);
                VCALL(v6, 133)(v6, local_108);
                ((__regs_t (*)(FD_ANYARGS))sub_1455cf330)(local_108, v3->f0x898_32,   &v7);
                sub_1409c7a60(a2, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v7))), 0, 32)));
            } else {
                v8 = v3->f0x898_32;
                a2->f0x8_64 = 0x500000002;
                a2->f0x0_32 = v8;
            }
            v3->f0x28e1_8 = v3->f0x28e1_8 | 4;
        } else {
            v3->f0x878_16 = 0;
            v3->f0x87a_8 = 0;
            v3->f0x894_64 = 0x7f7fffff;
            v3->f0x8d4_8 = 0;
            v3->f0x87b_32 = 0;
            v3->f0x88b_32 = 0;
        }
    }
    return;
}

void sub_144b38000(struct s_144b38000_0 *a1)
{
    struct s_144b38000_32 *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_1a8[20];
    uint8_t local_188[313];
    uint64_t local_40;

    v1 = (struct s_144b38000_32 *)a1->f0x0_64;
    if ((uint8_t)sub_141baecd0(((struct s_14090e0d0_0 *)(a1->f0x10_64 + 384)), ((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0) {
        *(ptr_u *)local_1a8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_188)));
        *(ptr_u *)local_1a8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_188[176] = 0;
        *(uint32_u *)&local_188[180] = 0x3f800000;
        *(uint8_t *)&local_188[192] = 0;
        *(uint64_u *)&local_188[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_188[216] = 0x4234000041a00000;
        *(uint32_u *)&local_1a8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_188)));
        v2 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_188[112] = 0;
        *(uint64_u *)&local_188[136] = v2;
        *(uint64_u *)&local_188[120] = 0;
        *(uint32_u *)&local_188[160] = 0xbf800000;
        *(uint32_u *)&local_188[152] = 0;
        *(uint8_t *)&local_188[176] = 0;
        *(uint8_t *)&local_188[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1a8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_1a8)), 40000.0f);
        *(uint128_t *)&local_188[224] = 0;
        *(uint64_u *)&local_188[240] = 0xffffffffffffffff;
        *(uint32_u *)&local_188[252] = 0;
        *(uint8_t *)&local_188[248] = 0;
        *(uint8_t *)&local_188[249] = 0;
        *(uint8_t *)&local_188[250] = 1;
        *(uint128_t *)&local_188[256] = 0;
        *(uint64_u *)&local_188[272] = 0xffffffff00000000;
        *(uint64_u *)&local_188[280] = 0xffffffffffffffff;
        *(uint16_u *)&local_188[288] = 1;
        local_40 = 0;
        sub_1418159e0(((struct s_1418159e0_0 *)(local_1a8)));
        *(uint8_t *)&local_188[312] = 1;
        *(uint32_u *)&local_188[304] = 1000;
        sub_141095310(((struct s_140280e60_34 *)(a1->f0x10_64)), ((struct s_141095310_1 *)(local_1a8)));
        v3 = (struct s_1450cb0e0_0 *)local_40;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_40);
        }
    }
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return;
}

struct class_1466d7820 *class_1466d7820::ctor_2(struct class_1466d7820 *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    *(uint64_u *)local_28 = a2->f0x108_64;
    *(uint64_u *)&local_28[8] = a2->f0x110_64;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(local_28)));
    this->vt = ((struct class_1466d7820_vtbl *)((void *)&g_1466d7820));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 497) = v256(0, 0, 0, 0);
    this->f0x224_32 = a2->f0x224_32;
    this->f0x228_8 = 0;
    this->f0x240_16 = 0;
    this->f0x238_64 = 0;
    this->f0x24c_16 = 0;
    this->f0x244_64 = 0;
    this->f0x250_32 = a2->f0x250_32;
    this->f0x254_8 = 0;
    this->f0x255_8 = a2->f0x255_8;
    this->f0x256_8 = a2->f0x256_8;
    this->f0x257_32 = 256;
    this->f0x25c_32 = 0;
    this->f0x2c0_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2dc_64 = 0xffffffff;
    this->f0x2e4_32 = 0xffffffff;
    this->f0x2f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 768)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 816)));
    this->f0x360_64 = 0;
    this->f0x368_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 880)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 904)));
    this->f0x3a4_32 = 0;
    sub_1411e7630(this, ((struct class_1461bf888 *)(((char *)((void *)a2)) + 312)));
    sub_1411e7980(this);
    return this;
}
