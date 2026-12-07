#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140088080.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_140302300.h"
#include "americas/src/sub_story/game/script/script_14044a6a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4950.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e64b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/audio/audio_141cf29c0.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/network/network_141df13e0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/peds/peds_142073fd0.h"
#include "americas/src/sub_story/game/task/ai_142571200.h"
#include "americas/src/sub_story/game/task/ai_143a92d20.h"
#include "americas/src/sub_story/game/task/ai_143a93740.h"
#include "americas/src/sub_story/game/task/ai_143a937c0.h"
#include "americas/src/sub_story/game/task/ai_143a94310.h"
#include "americas/src/sub_story/game/audio/audio_143a944a0.h"
#include "americas/src/sub_story/game/task/ai_143bb90c0.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf62f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6640.h"
#include "americas/src/sub_story/game/stats/stats_145ef7920.h"

uint64_t sub_143aa1870(uint128_t a1, uint128_t a2)
{
    return f32_to_i32_trunc(as_f32((uint32_t)as_u128(atan2f(a1 ^ u128(0x8000000080000000, 0x8000000080000000), a2))) * 40.58451f);
}

int32_t sub_143aa18a0(uint16_t a1, uint16_t a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (a2 != 0xffff) & (a1 != 0xffff);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_140a91f80(&local_38, a1);
        *(uint128_t *)a3 = local_38;
        sub_140a91fa0(&local_48, a2);
        *(uint128_t *)a3 = v_fadd32x4(local_48, *(uint128_u *)a3);
    }
    return v2;
}

int32_t sub_143aa1910(struct s_143aa1910_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    struct s_143aa1910_32 *v2;
    uint32_t v3;
    uint64_t v4, v7, v8, v10, v12, v14, v15;
    struct s_143bb90c0_0 *v5;
    uint128_t v6, v9, v11, v13;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a1->f0x130_16;
    v2 = (struct s_143aa1910_32 *)sub_14523d920(v1);
    if (((v1 == 0xffff) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 32))) == 0 || a1->f0x130_16 == 0xffff), 0)) {
        return 0;
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v2->f0x1fc_8 == 1) {
        return v3;
    }
    if ((uint8_t)sub_1405788f0(v2, 10) != 0) {
        if ((uint8_t)sub_143bd9d80(v2) == 0) {
            v4 = ((uint64_t)(sub_14523d920(a1->f0x130_16)));
            if (v4 == 0) {
                return v3;
            }
            v5 = (struct s_143bb90c0_0 *)sub_144eae720(((struct s_1400854e0_0 *)(v4 + 336)));
            if (v5 == NULL) {
                return v3;
            }
            if ((uint8_t)sub_143bb90c0(v5, &local_e8) == 0) {
                return v3;
            }
            if ((uint8_t)sub_143aa18a0(a1->f0x9a_16, a1->f0x9c_16, &local_d8) == 0) {
                v6 = *(uint128_t *)a3;
                v7 = (uint64_t)local_38;
                v8 = (uint64_t)local_48;
                goto L_b12;
            }
            v9 = local_d8;
            v10 = (uint64_t)local_88;
            v11 = local_e8;
            v12 = (uint64_t)local_78;
            v13 = *(uint128_t *)a3;
            v14 = (uint64_t)local_98;
            goto L_b8;
        }
    }
    sub_140302130(a1, &local_e8);
    if (__builtin_expect(!!((uint8_t)sub_143aa18a0(a1->f0x9a_16, a1->f0x9c_16, &local_d8) == 0), 1)) {
        v6 = *(uint128_t *)a3;
        v7 = (uint64_t)local_58;
        v8 = (uint64_t)local_68;
        goto L_b12;
    }
    v9 = local_d8;
    v10 = (uint64_t)local_b8;
    v11 = local_e8;
    v12 = (uint64_t)local_a8;
    v13 = *(uint128_t *)a3;
    v14 = (uint64_t)local_c8;
L_b8:
    *(uint128_t *)v10 = v9;
    *(uint128_t *)v12 = v11;
    *(uint128_t *)v14 = v13;
    v15 = sub_140a91e80(((void *)(v12)), ((struct s_14007c4d0_32 *)(v10)), ((void *)(v14)));
    return v15;
L_b12:
    *(uint128_t *)v7 = v6;
    *(uint128_t *)v8 = local_e8;
    v15 = sub_142571200(((void *)(v8)), a2, ((void *)(v7)));
    return v15;
}

int8_t class_146526e00__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x5c79cb42);
}

void *class_146526e00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5c79cb42;
    return a2;
}

void sub_143aa1b10(struct s_1401f5e20_0 *a1)
{
    sub_1401f5e20(a1, 1); return;
}

float sub_143aa1b20(struct s_140302130_0 *a1)
{
    uint8_t local_18[16];

    sub_140302130(a1, local_18);
    return atan2f(*(uint128_u *)local_18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_18[4]);
}

uint128_t sub_143aa1b50(struct s_143aa1b50_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    struct s_143aa1b50_32 *v1;
    float v2, v3;
    uint32_t v4;

    v1 = (struct s_143aa1b50_32 *)sub_14523d920(a1->f0x130_16);
    if (v1 != NULL && v1->f0x1fc_32 - 5 > 1) {
        v2 = (float)(int32_t)(uint32_t)a1->f0x9a_16 * 0.04363323f;
        v3 = f32_fma((float)(int32_t)(uint32_t)a1->f0x9c_16, 0.08726646f, -1.5707964f);
        if (a2 != 0) {
            return insert128(xmm0, as_u32(v2 - v3), 0, 32);
        }
        return insert128(0x3db2b8c2, as_u32(v3 + v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = a1->f0x12c_32 & 0xf;
    if (v4 > 11) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        if (a2 != 0) {
            return 0x3fc90fdb;
        }
        return 0xbfc90fdb;
    case 4:
        if (a2 == 0) {
            return 0;
        }
    case 1:
        return 0x3f860a92;
    case 2:
        if (a2 == 0) {
            return 0xbf490fdb;
        }
        return 0x3f490fdb;
    case 3:
        if (a2 == 0) {
            return 0xbec90fdb;
        }
        return 0x3ec90fdb;
    case 5:
        if (a2 != 0) {
            return 0;
        }
        return 0xbf860a92;
    case 6:
        if (a2 == 0) {
            return 0;
        }
        return 0x3ec90fdb;
    case 7:
        if (a2 != 0) {
            return 0;
        }
        return 0xbec90fdb;
    case 8:
        if (a2 != 0) {
            return 0x3ec49809;
        }
        return 0;
    case 9:
        if (a2 != 0) {
            return 0;
        }
        return 0xbec49809;
    case 10:
        if (a2 != 0) {
            return 0x3f1c61aa;
        }
        return 0xbf490fdb;
    case 11:
        if (a2 != 0) {
            return 0x3f490fdb;
        }
        return 0xbf1c61aa;
    default:
        __unreachable();
    }
}

int32_t sub_143aa1cc0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146528548 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_143aa1ce0(struct s_143aa1ce0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;

    sub_144fefc30(((char *)((void *)a1)) + 20);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 12;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) - 12;
            if (*(uint64_u *)v5 != 0) {
                *(uint64_u *)v5 = 0;
                sub_144fefc30(v3);
                v6 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = ((char *)(v3)) + 32;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_143aa1d50(struct s_143aa1d50_0 *a1)
{
    uint32_t v1, v7, v9, v11, v12, v13, v15, v17, v19;
    void *v2, *v4, *v16, *v18;
    uint64_t v3, v6, v20;
    struct s_143aa1d50_32 *v5;
    bool v8, v10, v14;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b18;
            v4 = ((char *)(v4)) + 32;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = ((struct s_140c91f00_32 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 5)));
        for (;;) {
            if (v5->f0x10_32 == 0) {
                if ((uint32_t)v3 == v1) {
                    v6 = v1;
                    v7 = v1;
                } else {
                    v7 = (uint32_t)v3 + 1;
                    for (;;) {
                        v8 = v7 == v1;
                        if (v7 >= v1) {
                            if (v8) break;
                        } else {
                            v6 = v7;
                            if (*(uint64_u *)(((char *)(v2)) + (v6 << 5)) != 0) goto L_b17;
                        }
                        v7 = v7 + 1;
                    }
                    v6 = v1;
                    v7 = v1;
                }
            L_b17:
                v5 = ((struct s_140c91f00_32 *)(((char *)(v2)) + (v6 << 5)));
                if ((uint64_t)v5 == ((uint64_t)a1->f0x0_32 << 5) + a1->f0x8_64) break;
                v3 = v7;
            } else {
                sub_14098c0e0(a1, v5->f0x0_64);
            }
        }
    }
L_b18:
    v9 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v10 = v9 == 0;
    if ((uint32_t)(v10 ? 0 : (uint64_t)v9) == 1) {
        v11 = 8;
        do {
            local_2c = 0;
            v12 = 0;
            for (;;) {
                if (v12 >= v11) break;
                v12 = v12 + 1;
                local_2c = v12;
            }
            v13 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v14 = v13 == 0;
            v11 = shl32(v11, (uint8_t)(v11 < 1024));
        } while ((uint32_t)(v14 ? 0 : (uint64_t)v13) == 1);
    }
    v15 = a1->f0x4_32;
    v16 = (void *)(a1->f0x8_64 + 12);
    v17 = v15;
    while (v17 != 0) {
        v18 = ((char *)(v16)) - 12;
        if (*(uint64_u *)v18 != 0) {
            *(uint64_u *)v18 = 0;
            sub_144fefc30(v16);
            v19 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v19;
            v17 = v19;
        }
        v16 = ((char *)(v16)) + 32;
    }
    if (a1->f0x0_32 != 0) {
        v20 = a1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    sub_144fefc30(((char *)((void *)a1)) + 20);
    a1->f0x10_32 = 0;
    return;
}

void sub_143aa1eb0(struct s_143aa1eb0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;

    sub_144fefc30(((char *)((void *)a1)) + 20);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 12;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) - 12;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_144fefc30(v3);
                v6 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = ((char *)(v3)) + 32;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_143aa1f20(struct s_143aa1f20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v11;
    bool v2, v6;
    void *v8, *v10;
    uint64_t v12, v13;
    uint32_t local_14;

    v1 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_14 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_14 = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = a1->f0x4_32;
    v8 = (void *)(a1->f0x8_64 + 12);
    v9 = v7;
    while (v9 != 0) {
        v10 = ((char *)(v8)) - 12;
        if (*(uint32_u *)v10 != 0) {
            *(uint32_u *)v10 = 0;
            sub_144fefc30(v8);
            v11 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v11;
            v9 = v11;
        }
        v8 = ((char *)(v8)) + 32;
    }
    if (a1->f0x0_32 != 0) {
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v13 = sub_144fefc30(((char *)((void *)a1)) + 20);
    a1->f0x10_32 = 0;
    return v13;
}

void sub_143aa1fe0(struct s_143aa1fe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v11, v12, v14, v15, v17, v18, v19, v20, v23, v25, v26;
    uint64_t v3, v4, v10, v21;
    struct s_143aa1fe0_32 *v5;
    uint8_t v7, v8;
    void *v9, *v22, *v24, *v27;
    bool v13, v16;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v3 = a1->f0x8_64;
    v2 = v1 - 1;
    v4 = v2 & a2;
    v5 = (struct s_143aa1fe0_32 *)(v3 + (v4 << 5));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (__builtin_expect(!!(((v6 != a2) & v7) == 1), 1)) {
        v9 = (void *)(v3 + 32);
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (uint64_t)v9 - v3) >> 5) & v2;
            v10 = v4 << 5;
            v5 = (struct s_143aa1fe0_32 *)(v3 + v10);
            v11 = *(uint32_u *)v5;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v12 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v13 = v12 == 0;
    if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
        v14 = 8;
        do {
            local_28 = 0;
            for (;;) {
                if (local_28 >= v14) break;
                local_28 = local_28 + 1;
            }
            v15 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v16 = v15 == 0;
            v14 = shl32(v14, (uint8_t)(v14 < 1024));
        } while ((uint32_t)(v16 ? 0 : (uint64_t)v15) == 1);
    }
    v17 = v5->f0x10_32;
    if (v17 != 0) {
        v18 = v17;
    } else {
        v19 = v5->f0x8_32;
        v20 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v19 % *(uint32_u *)&g_14924f8e8) << 2));
        if (v20 == -1) {
            v21 = 0x3fffff;
        } else {
            v22 = *(ptr_u *)&g_14924f8d0;
            v23 = v20;
            for (;;) {
                v24 = ((char *)(v22)) + (uint64_t)v23 * 12;
                if (*(uint32_u *)v24 == v19) break;
                v25 = *(uint32_u *)(((char *)(v24)) + 8);
                if (v25 == -1) {
                    v21 = 0x3fffff;
                    goto L_b22;
                }
                v23 = v25;
            }
            v26 = *(uint32_u *)(((char *)(v24)) + 4);
            if (v26 == -1) {
                v21 = 0x3fffff;
            } else {
                v21 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | (v26 & 0x3fffff);
            }
        }
    L_b22:
        v27 = ((char *)((void *)v5)) + 12;
        sub_1451d0a60(&local_24, v21, *(uint32_u *)&g_14924f85c);
        sub_144fefc40(v27, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 21);
        v18 = v5->f0x10_32;
    }
    v5->f0x10_32 = v18 + 1;
    a1->f0x10_32 = 0;
    return;
}

void sub_143aa2180(struct s_143aa2180_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v11, v12, v14, v15, v16, v18;
    uint64_t v3, v4, v10;
    struct s_143aa2180_32 *v5;
    uint8_t v7, v8;
    void *v9, *v19;
    bool v13, v17;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v3 = a1->f0x8_64;
    v2 = v1 - 1;
    v4 = v2 & a2;
    v5 = (struct s_143aa2180_32 *)(v3 + (v4 << 5));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        v9 = (void *)(v3 + 32);
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (uint64_t)v9 - v3) >> 5) & v2;
            v10 = v4 << 5;
            v5 = (struct s_143aa2180_32 *)(v3 + v10);
            v11 = *(uint32_u *)v5;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v12 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v13 = v12 == 0;
    if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
        v14 = 8;
        do {
            local_1c = 0;
            v15 = 0;
            for (;;) {
                if (v15 >= v14) break;
                v15 = v15 + 1;
                local_1c = v15;
            }
            v16 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v17 = v16 == 0;
            v14 = shl32(v14, (uint8_t)(v14 < 1024));
        } while ((uint32_t)(v17 ? 0 : (uint64_t)v16) == 1);
    }
    v18 = v5->f0x10_32;
    v5->f0x10_32 = v18 - 1;
    if (v18 == 1) {
        v19 = ((char *)((void *)v5)) + 12;
        ((int32_t (*)(FD_ANYARGS))sub_144fefc30)(v19, 1);
        v5->f0x18_64 = 0;
    }
    a1->f0x10_32 = 0;
    return;
}

uint64_t sub_143aa2290(struct s_143aa2290_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v11, v12, v14, v15, v19;
    uint64_t v3, v4, v10, v17, v20;
    struct s_143aa2290_32 *v5;
    uint8_t v7, v8;
    void *v9, *v18;
    bool v13, v16;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x8_64;
    v4 = v2 & a2;
    v5 = (struct s_143aa2290_32 *)(v3 + (v4 << 5));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (__builtin_expect(!!(((v6 != a2) & v7) == 1), 0)) {
        v9 = (void *)(v3 + 32);
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (uint64_t)v9 - v3) >> 5) & v2;
            v10 = v4 << 5;
            v5 = (struct s_143aa2290_32 *)(v3 + v10);
            v11 = *(uint32_u *)v5;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v12 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v13 = v12 == 0;
    if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
        v14 = 8;
        do {
            local_2c = 0;
            for (;;) {
                if (local_2c >= v14) break;
                local_2c = local_2c + 1;
            }
            v15 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v16 = v15 == 0;
            v14 = shl32(v14, (uint8_t)(v14 < 1024));
        } while ((uint32_t)(v16 ? 0 : (uint64_t)v15) == 1);
    }
    v17 = v5->f0x18_64;
    if (v17 != 0) {
        a1->f0x10_32 = 0;
        return v17;
    }
    v18 = ((char *)((void *)v5)) + 12;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e7ac10)(v18, 1)   == 0) {
        v17 = v5->f0x18_64;
    } else {
        sub_144f16940(v18, &local_24);
        v19 = local_24;
        if (__builtin_expect(!!((~v19 & 0xfffffff) == 0), 0)) {
            v20 = 0x3fffff;
        } else {
            sub_1453c6320(&local_28, v19);
            v20 = local_28;
        }
        v17 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v20);
        v5->f0x18_64 = v17;
    }
    a1->f0x10_32 = 0;
    return v17;
}

struct class_146527878 *class_146527878::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_146527878::dtor()
{
    struct class_146527878 *self = this;
    struct s_143aa2420_32 *v1;
    uint64_t v2, v3, v4, v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v5, v9, v10, v11;
    void *v6, *v8;
    uint16_t v13, v31;
    uint8_t local_2c[9];

    self->vt = ((struct class_146527878_vtbl *)((void *)&g_146527878));
    *(uint64_u *)local_2c = 0x3fffff00000000;
    *(uint8_t *)&local_2c[8] = 0;
    sub_145bf63e0(local_2c);
    sub_143aa2960(((struct s_1400601e0_33 *)(local_2c)));
    v1 = (struct s_143aa2420_32 *)self->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        if (v1->f0x2a_16 != 0) {
            v3 = v1->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
                if (v1->f0x12_16 != 0) {
                    v4 = v1->f0x8_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        self->f0x20_64 = 0;
    }
    self->f0x8_64 = 0;
    sub_145bf6640(((struct s_1405a6a00_1 *)(((char *)((void *)self)) + 0x1caa4)));
    v5 = self->f0x1caa8_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)self)) + 0x1caac;
        v7 = (uint64_t)v5 << 2;
        do {
            sub_144fefc30(v6);
            v6 = ((char *)(v6)) + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
    }
    self->f0x1caa4_64 = 1;
    sub_143aa1eb0(((struct s_141066200_0 *)(((char *)((void *)self)) + 0x1ca80)));
    sub_143aa1ce0(((struct s_141066200_0 *)(((char *)((void *)self)) + 0x1ca68)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x1b380)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x19cf0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x18660)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x16fd0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x15940)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x142b0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x12c20)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x11590)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xff00)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xe870)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xd1e0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xbb50)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xa4c0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x8e30)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x77a0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x6110)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x4a80)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x33f0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 7520)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 1744)));
    v8 = (void *)self->f0x6c8_64;
    v9 = self->f0x6c4_32;
    if (v9 != 0) {
        v10 = v9;
        do {
            if (*(uint32_u *)v8 != 0x1ffff) {
                *(uint32_u *)v8 = 0x1ffff;
                v11 = self->f0x6c4_32 - 1;
                self->f0x6c4_32 = v11;
                v10 = v11;
            }
            v8 = ((char *)(v8)) + 8;
        } while (v10 != 0);
        v8 = (void *)self->f0x6c8_64;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    self->f0x6c0_32 = 0;
    self->f0x6c8_64 = 0;
    if (self->f0x69a_16 != 0) {
        v12 = self->f0x690_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = self->f0x68a_16;
    if (v13 != 0) {
        v14 = self->f0x680_64;
        v15 = (uint64_t)v13 * 0x2818;
        v16 = 0;
        do {
            sub_143aa2a40(((struct s_142073fd0_16 *)(v14 + v16)));
            v16 = v16 + 0x2818;
        } while (v15 != v16);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (self->f0x64a_16 != 0) {
        v17 = self->f0x640_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (self->f0x63a_16 != 0) {
        v18 = self->f0x630_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (self->f0x62a_16 != 0) {
        v19 = self->f0x620_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (self->f0x612_16 != 0) {
        v20 = self->f0x608_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (self->f0x602_16 != 0) {
        v21 = self->f0x5f8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (self->f0x5f2_16 != 0) {
        v22 = self->f0x5e8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (self->f0x5da_16 != 0) {
        v23 = self->f0x5d0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (self->f0x5ca_16 != 0) {
        v24 = self->f0x5c0_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (self->f0x5ba_16 != 0) {
        v25 = self->f0x5b0_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (self->f0x53a_16 != 0) {
        v26 = self->f0x530_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (self->f0x122_16 != 0) {
        v27 = self->f0x118_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (self->f0x112_16 != 0) {
        v28 = self->f0x108_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (self->f0x102_16 != 0) {
        v29 = self->f0xf8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    *(uint64_u *)(((char *)((void *)self)) + 212) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 220) = 0;
    *(v256_u *)(((char *)((void *)self)) + 180) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
    if (self->f0xaa_16 != 0) {
        v30 = self->f0xa0_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    v31 = self->f0x9a_16;
    if (v31 != 0) {
        v32 = self->f0x90_64;
        v33 = (uint64_t)v31 * 0xffffffffffffffc8;
        v34 = 8;
        for (;;) {
            sub_143a937c0(((struct s_143a937c0_0 *)(v32 + v34)));
            if (v33 + v34 != -48) {
                v34 = v34 + 56;
            } else {
                break;
            }
        }
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v35 = self->f0x58_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    self->f0x58_64 = 0;
    self->f0x60_32 = 0;
    if (self->f0x7a_16 != 0) {
        v36 = self->f0x70_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
            if (self->f0x62_16 != 0) {
                v37 = self->f0x58_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            }
        }
    }
    v38 = self->f0x38_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    self->f0x2c_32 = 0;
    *(uint128_u *)&self->f0x38_64 = 0;
    v39 = self->f0x30_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 16)));
    v40 = self->f0x18_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    self->f0x18_64 = 0;
    return;
}

void sub_143aa2960(struct s_143aa2960_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v1 % *(uint32_u *)&g_14924f8e8) << 2));
    if (v2 == -1) {
        a1->f0x4_32 = 0x3fffff;
        return;
    }
    v3 = *(ptr_u *)&g_14924f8d0;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            a1->f0x4_32 = 0x3fffff;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        v9 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | v8;
        a1->f0x4_32 = v9;
        if (v8 == 0x3fffff) {
            return;
        }
        a1->f0x8_8 = 1;
        sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_18, v9);
        sub_144f66640(local_18, 3);
        if (a1->f0x0_32 == 0xa8eb66a8) {
            return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_14, a1->f0x4_32);
        sub_144f665e0(local_14);
        return;
    }
    a1->f0x4_32 = 0x3fffff;
    return;
}

void sub_143aa2a30(struct s_143aa2a30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x1040_32 = 0;
    return;
}

void sub_143aa2a40(struct s_143aa2a40_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6, v8, v11, v12;
    struct s_143aa2a40_32 *v3;
    void *v7, *v9, *v10, *v13;

    a1->f0x8_32 = 0xffffffff;
    a1->f0x4_8 = a1->f0x4_8 & 0xfe;
    v1 = a1->f0x2810_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (int64_t)v1 * 40 + 16;
        v3 = ((struct s_1412da9b0_32 *)(((char *)((void *)a1)) + 16));
        do {
            v4 = v3->f0x0_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
            }
            v3->f0x0_64 = 0;
            v3->f0x8_32 = 0;
            v5 = v3->f0x10_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            v3->f0x10_64 = 0;
            v3->f0x18_32 = 0;
            v3->f0x20_8 = v3->f0x20_8 & 0xfe;
            v3 = ((struct s_1412da9b0_32 *)(((char *)((void *)v3)) + 40));
        } while ((uint64_t)v3 != v2);
    }
    a1->f0x0_32 = a1->f0x0_32 | 0x1ffff;
    v6 = 0x27e8;
    do {
        v7 = ((char *)((void *)a1)) + v6;
        v8 = *(uint64_u *)v7;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        v9 = ((char *)(v7)) + 8;
        *(uint32_u *)v9 = 0;
        v10 = ((char *)(v7)) + 16;
        v11 = *(uint64_u *)v10;
        if (__builtin_expect(!!(v11 != 0), 1)) {
            sub_144d9c130(v11);
            v12 = *(uint64_u *)v7;
        } else {
            v12 = 0;
        }
        v13 = ((char *)(v7)) + 32;
        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
        *(uint64_u *)v10 = 0;
        *(uint32_u *)(((char *)(v7)) + 24) = 0;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint64_u *)v7 = 0;
        *(uint32_u *)v9 = 0;
        v6 = v6 - 40;
    } while (v6 != -24);
    return;
}

void sub_143aa2b40(uint32_t a1)
{
    struct class_146527878 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_1492e3560 = 0;
    }
    return;
}

void sub_143aa2b70(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_143a93740(), ((uint64_t)(a3)));
    return;
}

struct s_143aa2bb0_0 *sub_143aa2bb0(struct s_143aa2bb0_0 *a1, struct s_143aa2bb0_1 *a2)
{
    uint64_t v1, v5, v6, v8, v10, v12;
    void *v2, *v9, *v13;
    int32_t v3;
    struct s_143aa2bb0_0 *v4;
    uint32_t v7, v11;

    v1 = 32;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        *(uint32_u *)(((char *)(v2)) - 24) = 0;
        *(uint64_u *)(((char *)(v2)) - 32) = 0;
        *(uint64_u *)(((char *)(v2)) - 16) = 0;
        *(uint32_u *)(((char *)(v2)) - 8) = 0;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        v1 = v1 + 40;
    } while (v1 != 0x2820);
    v3 = a2->f0x2800_32;
    a1->f0x2800_32 = v3;
    if (v3 == 0) {
        return a1;
    }
    v4 = a1;
    v5 = ((int64_t)v3 << 3) + ((int64_t)v3 << 5);
    do {
        if ((void *)a2 == v4) goto continue_b13;
        v6 = v4->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4->f0x8_32 = 0;
        v7 = a2->f0x8_64;
        v4->f0x8_32 = v7;
        if ((uint16_t)v7 != 0) {
            v8 = (uint32_t)(uint16_t)v7 << 2;
            v9 = (void *)sub_144f97130(v8);
            v4->f0x0_64 = (uint64_t)v9;
            memcpy(v9, ((void *)(a2->f0x0_64)), v8);
        } else {
            v4->f0x0_64 = 0;
        }
        v10 = v4->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x18_32 = 0;
        v11 = a2->f0x18_64;
        v4->f0x18_32 = v11;
        if ((uint16_t)v11 != 0) {
            v12 = (uint32_t)(uint16_t)v11 << 2;
            v13 = (void *)sub_144f97130(v12);
            v4->f0x10_64 = (uint64_t)v13;
            memcpy(v13, ((void *)(a2->f0x10_64)), v12);
        } else {
            v4->f0x10_64 = 0;
        }
    continue_b13:
        v4->f0x20_8 = (v4->f0x20_8 & 0xfe) | (a2->f0x20_8 & 1);
        a2 = ((struct s_143aa2bb0_1 *)(((char *)((void *)a2)) + 40));
        v4 = ((struct s_143aa2bb0_0 *)(((char *)((void *)v4)) + 40));
        v5 = v5 - 40;
    } while (v5 != 0);
    return a1;
}

void class_146527878::sub_143aa2cf0(uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_18;

    v1 = this->f0x38_64 + ((uint64_t)(a2 >> 5) << 2);
    v2 = atomic_or32(v1, (uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v3 = this->f0x58_64 + ((uint64_t)a2 << 6);
    if ((*(uint8_t *)(v3 + 56) & 4) != 0) {
        local_18 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v3 + 16), *(uint128_u *)v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_143aa2d50(&local_18);
    }
    return;
}

void sub_143aa2d50(void *a1)
{
    uint128_t v1, v18, v19;
    uint16_t v2;
    void *v3, *v5, *v8, *v11, *v12, *v13, *v14, *v16, *v21;
    uint64_t v4, v6, v7, v9, v10, v15, v17;
    v256_t v20;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14924f928)));
    v1 = *(uint64_u *)a1;
    v2 = *(uint16_u *)&g_14924f950;
    v3 = *(ptr_u *)&g_14924f948;
    if (v2 != *(uint16_u *)&g_14924f958) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, (v6 + 64) * 9);
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (v2 != 0) {
            v8 = ((char *)(v3)) + 4;
            v9 = v6 + ((uint64_t)v2 << 5);
            v10 = 0;
            do {
                v11 = ((char *)(v5)) + v10;
                if (v11 == NULL) goto continue_b9;
                v12 = ((char *)(v8)) + v10;
                *(uint32_u *)v11 = *(uint32_u *)(((char *)(v12)) - 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = ((char *)(v11)) + 4;
                if (*(uint64_u *)v7 == 0) {
                    *(v256_u *)v13 = v256(0, 0, 0, 0);
                }
                *(v256_u *)v13 = *(v256_u *)v12;
            continue_b9:
                v10 = v10 + 36;
            } while (v9 != v10);
        }
        v14 = ((char *)(v5)) + (uint64_t)v2 * 36;
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (v16 == NULL) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v7 == 0) {
                *(v256_u *)(((char *)(v16)) + 4) = v256(0, 0, 0, 0);
            }
        continue_b16:
            v15 = v15 + 36;
        } while (v15 != 576);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&g_14924f958 = v2 + 16;
        v4 = *(uint16_u *)&g_14924f950;
        *(ptr_u *)&g_14924f948 = v5;
    }
    local_68 = v1;
    v17 = ((int32_t (*)(FD_ANYARGS))sub_145104670)(&local_68,   &v18,   &v19);
    v20 = concat256_128(v18, v19);
    *(uint16_u *)&g_14924f950 = v4 + 1;
    v21 = ((char *)(v5)) + (uint64_t)(uint16_t)v4 * 36;
    *(uint32_u *)v21 = v17;
    *(v256_u *)(((char *)(v21)) + 4) = v_eq32x8(v20, v20);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
}

void sub_143aa2f20(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1492e3560;
    if (v1 == NULL) {
        return;
    }
    sub_143aa1f20(((struct s_1400f9e50_32 *)(((char *)(v1)) + 0x1ca80)));
    sub_143aa1d50(((struct s_1400f9e50_32 *)(*(uint64_u *)&g_1492e3560 + 0x1ca68)));
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_143aa2f70(); return;
}

void class_146527878::sub_143aa2f70()
{
    struct s_143aa2f70_32 *v1;
    uint64_t v2, v3, v4, v8, v9, v10, v11, v14, v15;
    uint16_t v5;
    void *v6, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    struct s_143a937c0_0 *v7;
    uint32_t v12;
    uint8_t local_2c[9];

    this->sub_143aa31f0();
    this->f0x8_64 = 0;
    this->f0x80_64 = 0;
    v1 = (struct s_143aa2f70_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        if (v1->f0x2a_16 != 0) {
            v3 = v1->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
                if (v1->f0x12_16 != 0) {
                    v4 = v1->f0x8_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        this->f0x20_64 = 0;
    }
    v5 = this->f0x9a_16;
    v6 = (void *)this->f0x90_64;
    if (v5 != 0) {
        v7 = ((struct s_143a937c0_0 *)(((char *)(v6)) + 8));
        v8 = (uint64_t)v5 * 56;
        do {
            sub_143a937c0(v7);
            v7 = ((struct s_143a937c0_0 *)(((char *)((void *)v7)) + 56));
            v8 = v8 - 56;
        } while (v8 != 0);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x88_8 = 1;
    v9 = this->f0xa0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    v10 = this->f0x70_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    v11 = this->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    v12 = this->f0x10_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x18_64;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 144;
        } while (v14 != v15);
    }
    this->f0x14_32 = 0;
    *(uint64_u *)local_2c = 0x3fffff00000000;
    *(uint8_t *)&local_2c[8] = 0;
    sub_145bf63e0(local_2c);
    sub_143aa2960(((struct s_1400601e0_33 *)(local_2c)));
    this->f0x589_16 = 0;
    return;
}

void class_146527878::sub_143aa31f0()
{
    void *v1, *v19, *v39, *v52, *v54, *v56, *v60;
    struct s_143aa31f0_33 *v2;
    int32_t v3, v23, v26;
    struct s_1409fccc0_0 *v4;
    uint64_t v5, v6, v7, v10, v13, v15, v16, v18, v20, v22, v24, v25, v27, v29, v32, v33, v38, v42, v43,
        v45, v47, v48, v55, v57;
    uint32_t v8, v12, v21, v53, v58, v61, v62;
    uint16_t v9, v11, v14, v17, v30;
    struct s_143aa31f0_34 *v28;
    uint128_t v31, v36;
    v256_t v34, v35, v37, v40, v41, v44, v46, v49, v50;
    struct s_144d9dab0_0 *v51;
    bool v59;
    uint8_t local_a4[12];

    v1 = ((char *)((void *)this)) + 1384;
    *(ptr_u *)&local_a4[4] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143aa31f0_33 *)this->f0x8_64;
    v3 = this->f0x328_32;
    v4 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    if (v3 != 0) {
        v5 = (int64_t)v3 << 2;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)((void *)this)) + v6 + 296);
            *(uint8_t *)(this->f0x118_64 + v7) = 0;
            v8 = *(uint32_u *)(this->f0x30_64 + (v7 << 2));
            if ((~v8 & 0x3fffff) != 0) {
                sub_1413e64b0(v8, *(uint32_u *)(v2->f0x8_64 + (v7 << 6) + 48), v4);
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, v8);
                sub_144f665e0(*(uint32_u *)local_a4);
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v9 = v2->f0x10_16;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            *(uint8_t *)(this->f0x118_64 + v10) = 0;
            v12 = *(uint32_u *)(this->f0x30_64 + (v10 << 2));
            if ((~v12 & 0x3fffff) == 0) goto continue_b11;
            v13 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v12);
            if (__builtin_expect(!!(v13 != 0 && *(uint64_u *)v13 != 0), 1)) {
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, v12);
                sub_144f66640(*(uint32_u *)local_a4, 1);
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, v12);
                sub_144f665e0(*(uint32_u *)local_a4);
                v11 = v2->f0x10_16;
            }
        continue_b11:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = this->f0x60_16;
    if (v14 != 0) {
        v15 = 0;
        v16 = 12;
        v17 = v14;
        do {
            v18 = this->f0x530_64 + v15;
            if (*(uint8_t *)v18 != 1) goto continue_b17;
            v19 = (void *)this->f0x58_64;
            *(uint8_t *)v18 = 0;
            v20 = v15 << 2;
            v21 = *(uint32_u *)(this->f0x30_64 + v20);
            if ((~v21 & 0x3fffff) != 0) {
                sub_1413e64b0(v21, *(uint32_u *)(((char *)(v19)) + (v16 << 2)), v4);
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, *(uint32_u *)(this->f0x30_64 + v20));
                sub_144f665e0(*(uint32_u *)local_a4);
                v17 = this->f0x60_16;
            }
        continue_b17:
            v15 = v15 + 1;
            v16 = v16 + 16;
        } while (v15 < v17);
    }
    this->sub_141df13e0();
    this->sub_145ef7920();
    if ((int32_t)this->f0x328_32 > 0 || this->f0x698_16 != 0) {
        v22 = this->f0x690_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x690_64 = 0;
        this->f0x698_32 = 0;
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
        v23 = this->f0xe4_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 4;
            v25 = 0;
            do {
                *(uint64_u *)(((char *)((void *)this)) + v25 + 180) = 0xffffffff;
                *(uint64_u *)(((char *)((void *)this)) + v25 + 188) = 0;
                v25 = v25 + 16;
            } while (v24 != v25);
        }
        v26 = this->f0x650_32;
        if (v26 != 0) {
            v27 = (uint64_t)this + ((int64_t)v26 << 4) + 1568;
            v28 = ((struct s_14001b020_1 *)(((char *)((void *)this)) + 1568));
            do {
                v29 = v28->f0x0_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                v28->f0x0_64 = 0;
                v28->f0x8_32 = 0;
                v28 = ((struct s_14001b020_1 *)(((char *)((void *)v28)) + 16));
            } while ((uint64_t)v28 != v27);
        }
        v30 = this->f0x688_16;
        if (v30 != 0) {
            v31 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v32 = (uint64_t)v30 * 0x2818 - 0x2818;
            v33 = (v32 / 0x2818 + 8) & 0xfffffffffffffff8;
            v34 = zext256_64(mulhi_u64(v32, 0x66291a89ad64c38b));
            v35 = v_lshr64x4(v_shuffle64x4(v34, v34, 0, 0, 0, 0), 12);
            v36 = trunc128_256(v35) | u128(0x8000000000000000, 0x8000000000000000);
            v37 = or256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v38 = 0;
            v39 = (void *)(this->f0x680_64 + 0x118b0);
            do {
                v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                v41 = or256(v40, v256(0x3, 0x2, 0x1, 0x0));
                v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v36));
                v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v31);
                if (((uint8_t)v43 & 1) != 0) {
                    *(uint32_u *)((uint64_t)v39 + 0xfffffffffffee758) = 0xffffffff;
                }
                if (((uint8_t)(v43 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v39)) - 0xf090) = 0xffffffff;
                }
                v44 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                v45 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v31);
                if (((uint8_t)v45 & 1) != 0) {
                    *(uint32_u *)(((char *)(v39)) - 0xc878) = 0xffffffff;
                }
                if (((uint8_t)(v45 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v39)) - 0xa060) = 0xffffffff;
                }
                v46 = or256(v40, v256(0x7, 0x6, 0x5, 0x4));
                v47 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v36));
                v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v31);
                if (((uint8_t)(v48 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v39)) - 0x7848) = 0xffffffff;
                }
                if (((uint8_t)(v48 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v39)) - 0x5030) = 0xffffffff;
                }
                v49 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v50 = concat256_128(v_truncsats32to16x8(v49), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v31) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v39)) - 0x2818) = 0xffffffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v31) >> 48) & 1) != 0) {
                    *(uint32_u *)v39 = 0xffffffff;
                }
                v38 = v38 + 8;
                v39 = ((char *)(v39)) + 0x140c0;
            } while (v33 != v38);
        }
    }
    v51 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a4[4]));
    this->f0x328_32 = 0;
    this->f0x52c_32 = 0;
    sub_144d9dab0(v51);
    if (this->f0x618_32 != 0) {
        v52 = ((char *)((void *)this)) + 1424;
        sub_140004b40(((struct s_140004b40_0 *)(v52)));
        this->f0x618_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v52)));
    }
    v53 = this->f0x6c0_32;
    v54 = (void *)this->f0x6c8_64;
    if (v53 == 0) {
        v55 = 0;
    } else {
        v55 = 0;
        while (*(uint32_u *)(((char *)(v54)) + (v55 << 3)) == 0x1ffff) {
            v55 = v55 + 1;
            if (v53 == v55) goto L_b67;
        }
    }
    if ((uint32_t)v55 != v53) {
        v56 = ((char *)((void *)this)) + 0x1ca80;
        v57 = (uint32_t)v55;
        do {
            sub_143aa2180(((struct s_141066200_0 *)(v56)), *(uint32_u *)(((char *)(v54)) + (v57 << 3) + 4));
            if ((uint32_t)v55 == v53) {
                v57 = v53;
                v58 = v53;
                goto continue_b66;
            }
            v58 = (uint32_t)v55 + 1;
            for (;;) {
                v59 = v58 == v53;
                if (v58 >= v53) {
                    if (v59) break;
                } else {
                    v57 = v58;
                    if (*(uint32_u *)(((char *)(v54)) + (v57 << 3)) != 0x1ffff) goto continue_b66;
                }
                v58 = v58 + 1;
            }
            v57 = v53;
            v58 = v53;
        continue_b66:
            v60 = (void *)this->f0x6c8_64;
            v55 = v58;
        } while ((uint64_t)v54 + (v57 << 3) != (uint64_t)v60 + ((uint64_t)this->f0x6c0_32 << 3));
        v54 = v60;
    }
L_b67:
    v61 = this->f0x6c4_32;
    for (; v61 != 0; v54 = ((void *)((uint64_t)v54 + 8))) {
        if (*(uint32_u *)v54 != 0x1ffff) {
            *(uint32_u *)v54 = 0x1ffff;
            v62 = this->f0x6c4_32 - 1;
            this->f0x6c4_32 = v62;
            v61 = v62;
        }
    }
    return;
}

void class_146527878::sub_143aa3800()
{
    this->sub_143aa31f0();
    this->sub_143aa2f70(); return;
}

void class_146527878::sub_143aa3820()
{
    int16_t v1;
    uint64_t v2, v3;

    v1 = this->f0x100_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = sub_143aa3870(*(uint16_u *)(this->f0x8_64 + 16), ((void *)(this->f0x30_64)), (uint32_t)v2);
            *(uint64_u *)(this->f0xf8_64 + (v2 << 3)) = v3;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    this->f0x540_8 = 1;
    return;
}

uint64_t sub_143aa3870(uint16_t a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a1 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a3 << 2));
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v1);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(uint64_u *)v3;
                if (v4 != 0) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

uint64_t class_146527878::sub_143aa38c0(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (this->f0x540_8 == 0) {
        this->sub_143aa3820();
    }
    v1 = (uint64_t)a2 << 3;
    v2 = this->f0xf8_64 + v1;
    v3 = *(uint64_u *)v2;
    if (v3 == 1) {
        v4 = sub_143aa3870(*(uint16_u *)(this->f0x8_64 + 16), ((void *)(this->f0x30_64)), a2);
        if (v4 == 0) {
            v3 = 0;
        } else {
            *(uint64_u *)v2 = v4;
            v3 = *(uint64_u *)(this->f0xf8_64 + v1);
        }
    }
    return v3;
}

uint64_t sub_143aa3930(void *a1, uint16_t a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a2 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a3 << 2));
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v1);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(uint64_u *)v3;
                if (v4 != 0) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

void class_146527878::sub_143aa3980(void *a2, uint128_t a3)
{
    struct s_143aa3980_32 *v1;
    int16_t v2, v7, v16;
    uint128_t v3, v4, v9, v10, v11, v12, v13;
    uint64_t v5, v6, v8, v14, v18;
    int32_t v15;
    void *v17, *v19;

    v1 = (struct s_143aa3980_32 *)this->f0x8_64;
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    v4 = v_fmul32x4(v3, v3);
    v5 = 0;
    v6 = 0;
    v7 = v2;
    do {
        if (!((*(uint32_u *)(this->f0x38_64 + (v5 >> 5 << 2)) >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b14;
        v8 = v1->f0x8_64 + v6;
        if ((*(uint8_t *)(v8 + 56) & 1) != 0) goto continue_b14;
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)(v8 + 16);
        v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v9, v10), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v10, v9), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b14;
        v14 = this->f0x118_64 + v5;
        if (*(uint8_t *)v14 != 0) goto continue_b14;
        *(uint8_t *)v14 = 1;
        v15 = this->f0x328_32;
        if (v15 != 128) {
            this->f0x328_32 = v15 + 1;
            *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v15 << 2) + 296) = v5;
        }
        v16 = this->f0x698_16;
        v17 = (void *)this->f0x690_64;
        if (v16 != this->f0x69a_16) {
            v18 = v16;
            v19 = v17;
        } else {
            v19 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + 64);
            if (v16 != 0) {
                memcpy(v19, v17, (uint32_t)v16 << 2);
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            this->f0x69a_16 = v16 + 16;
            this->f0x690_64 = (uint64_t)v19;
            v18 = this->f0x698_16;
            v7 = v1->f0x10_16;
        }
        this->f0x698_16 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 2)) = v5;
    continue_b14:
        v5 = v5 + 1;
        v6 = v6 + 64;
    } while (v5 < v7);
    return;
}

void class_146527878::sub_143aa3b80()
{
    struct s_143aa3b80_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5, v6;
    int32_t v7;

    v1 = (struct s_143aa3b80_32 *)this->f0x8_64;
    if ((int32_t)v1->f0x0_32 < 1) {
        v2 = v1->f0x10_16;
    } else {
        v2 = this->f0xb0_32;
    }
    if (__builtin_expect(!!((int32_t)v2 <= 0), 1)) {
        return;
    }
    v3 = (void *)this->f0x38_64;
    v4 = (void *)this->f0x118_64;
    v5 = 0;
    v6 = 56;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) {
            if (__builtin_expect(!!((*(uint8_t *)(v1->f0x8_64 + v6) & 1) != 0), 0)) {
                *(uint8_t *)(((char *)(v4)) + v5) = 1;
                v7 = this->f0x328_32;
                if (v7 != 128) {
                    this->f0x328_32 = v7 + 1;
                    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v7 << 2) + 296) = v5;
                }
            }
        }
        v5 = v5 + 1;
        v6 = v6 + 64;
        if (v2 == v5) break;
    }
    return;
}

uint64_t sub_143aa3c10(struct s_143aa3c10_0 *a1, struct s_143aa3c10_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v32;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v15, v17, v18, v19, v20, v42, v44, v45, v46;
    void *v3, *v9, *v40, *v41, *v48, *v49;
    uint64_t v8, v16, v21, v22, v27, v30, v31, v34, v36, v37, v43, v47;
    uint8_t v14;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = *(uint32_u *)a3;
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v2 - 1;
            v8 = ((v6 >> 16) ^ v6) & v7;
            v9 = ((char *)(v3)) + (v8 << 3);
            v10 = *(uint32_u *)v9;
            if (__builtin_expect(!!(v10 != v4), 0)) {
                v11 = v10;
                for (;;) {
                    if (v11 == 0x1ffff) break;
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 8) >> 3) & v7;
                    v9 = ((char *)(v3)) + (v8 << 3);
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b36;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v14 = 1;
                v3 = (void *)a1->f0x8_64;
                v15 = a1->f0x0_32;
                v16 = (uint64_t)v9 - (uint64_t)v3;
                v8 = v16 >> 3;
                if (v15 == (uint32_t)(v16 >> 3)) {
                    v17 = (uint32_t)(v16 >> 3);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v8 << 3)) != 0x1ffff) {
                        v17 = v15;
                        goto break_b42;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v15 == v18) {
                        v17 = v15;
                        v8 = v17;
                        goto break_b42;
                    }
                    v8 = v18;
                }
            }
            for (;;) {
            L_b36:
                if (v2 == (uint32_t)v8) break;
                if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v8 << 3)) != 0x1ffff) {
                    v17 = v2;
                    v14 = 0;
                    goto break_b42;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v17 = v2;
            v14 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b8:
        v19 = v2 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = sub_144d9c140(4, (uint64_t)v20 << 3);
        a1->f0x8_64 = v21;
        a1->f0x0_32 = v20;
        v22 = ((uint64_t)v20 + 7) & 0xfffffffffffffff8;
        v23 = zext256_64((uint64_t)v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 8) = 0x1ffff;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 24) = 0x1ffff;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 32) = 0x1ffff;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 40) = 0x1ffff;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + (v27 << 3) + 56) = 0x1ffff;
            }
            v27 = v27 + 8;
        } while (v22 != v27);
        if (v13 != 0) {
            v40 = ((char *)(v3)) + ((uint64_t)v13 << 3);
            v41 = v3;
            do {
                v42 = *(uint32_u *)v41;
                if (v42 == 0x1ffff) goto continue_b33;
                v43 = a1->f0x8_64;
                v44 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                v46 = a1->f0x0_32 - 1;
                v47 = ((v45 >> 16) ^ v45) & v46;
                v48 = (void *)(v43 + 8);
                while (*(uint32_u *)(v43 + (v47 << 3)) != 0x1ffff) {
                    v47 = (uint32_t)(((uint64_t)v48 + (v47 << 3) - v43) >> 3) & v46;
                }
                v49 = (void *)(v43 + (v47 << 3));
                *(uint32_u *)v49 = v42;
                *(uint32_u *)(((char *)(v49)) + 4) = *(uint32_u *)(((char *)(v41)) + 4);
                *(uint32_u *)v41 = 0x1ffff;
            continue_b33:
                v41 = ((char *)(v41)) + 8;
            } while (v41 != v40);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b42:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v14;
    return v8;
}

int32_t sub_143aa4030(struct s_143aa4030_0 *a1, struct s_143aa4140_2 *a2, struct s_143aa4030_2 *a3, void *a4)
{
    uint64_t v1, v3, v8, v9;
    int32_t v2;
    void *v4, *v5, *v7;
    uint32_t v6, v11;
    uint8_t v10;
    uint8_t local_48[8];
    uint8_t local_38[16];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    *(uint8_t *)a4 = 0;
    v1 = ((uint64_t)(sub_143aa4140(((struct s_1413a1940_33 *)(a1->f0x20_64)), a1->f0x28_16, a2)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 56);
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 << 2;
    v4 = (void *)(v1 + v3 + 16);
    v5 = (void *)(v1 + 16);
    v6 = (a3->f0x8_32 << 16) | a3->f0xc_32;
    v7 = v5;
    v8 = v3;
    while (*(uint32_u *)v7 != v6) {
        if (v8 == 4) {
            v7 = v4;
            break;
        }
        v7 = ((char *)(v7)) + 4;
        v8 = v8 - 4;
    }
    if ((uint64_t)v7 == (uint64_t)v5 + v3) {
        return 0;
    }
    v9 = (uint64_t)v7 - (uint64_t)v5;
    if ((uint32_t)(~v9 >> 2) == 0) {
        return 0;
    }
    v10 = *(uint32_u *)(v1 + ((v9 & 0x3fffffffc) << 2) + 60);
    if ((v10 & 1) != 0) {
        *(uint8_t *)a4 = 1;
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v11 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if ((v10 & 0x10) == 0) {
        return v11;
    }
    a3->f0x83_8 = a3->f0x83_8 | 2;
    sub_1451c7640(local_38, f32_to_i64_trunc(a3->f0x44_f32));
    sub_140302300(local_48, local_38, a2);
    a3->f0x44_f32 = (float)(int32_t)(uint32_t)(uint8_t)sub_143aa1870(*(uint32_u *)local_48, *(uint32_u *)&local_48[4]);
    return v11;
}

void *sub_143aa4140(struct s_143aa4140_0 *a1, uint16_t a2, struct s_143aa4140_2 *a3)
{
    struct s_143aa4140_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v10, v12, v14, v15;
    struct s_143aa4140_0 *v5;
    void *v7, *v9, *v11, *v17;
    uint128_t v13, v16, v18;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143aa4140_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (a2 == 0) {
        return NULL;
    }
    v3 = a2;
    v4 = v3;
    v5 = a1;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint64_u *)v7;
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_143aa4140_0 *)(v8 < v2 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = ((char *)((void *)a1)) + v3 * 24;
    if (__builtin_expect(!!(v5 == v9 || v5->f0x0_64 != v2), 0)) {
        return NULL;
    }
    do {
        v10 = v3 >> 1;
        v11 = ((char *)((void *)a1)) + ((v10 + (v3 & 0xfffffffffffffffe)) << 3);
        v12 = *(uint64_u *)v11;
        v3 = v12 >= v2 ? v10 : ~v10 + v3;
        a1 = (struct s_143aa4140_0 *)(v12 < v2 ? (uint64_t)v11 + 24 : (uint64_t)a1);
    } while ((int64_t)v3 > 0);
    if (a1 == v9 || a1->f0x0_64 != v2) {
        return NULL;
    }
    if (a1->f0x10_16 == 0) {
        return NULL;
    }
    v13 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v14 = 0;
    v15 = 0;
    for (;;) {
        local_88 = v13;
        sub_144dc3790(&local_88, &local_78);
        v16 = local_78;
        v17 = (void *)(a1->f0x8_64 + v14);
        v18 = *(uint128_t *)v17;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18))) & 7) == 0) break;
        v15 = v15 + 1;
        if (v15 >= a1->f0x10_16) {
            return NULL;
        }
        v14 = v14 + 224;
    }
    return v17;
}

void class_146527878::sub_143aa42d0(uint64_t a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    struct s_140004b40_0 *v2;
    struct s_143aa42d0_32 *v3;
    uint16_t v4, v7, v11;
    uint64_t v5, v6, v12, v13, v15, v37, v40, v43, v44;
    uint32_t v8, v10, v17, v19, v20, v21, v22, v24, v25, v27, v28, v29, v32, v33, v34, v35, v36, v38,
        v39, v41, v42;
    void *v9, *v14, *v16, *v18, *v26, *v30;
    uint128_t v23, v31;
    uint8_t local_94[36];
    uint8_t local_70[17];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)this)) + 1384));
    *(uint32_u *)local_94 = a3;
    sub_140004b40(v1);
    v2 = ((struct s_140004b40_0 *)(((char *)((void *)this)) + 1424));
    sub_140004b40(v2);
    v3 = (struct s_143aa42d0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_144d9dab0(v2);
        sub_144d9dab0(v1); return;
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
    } else {
        *(ptr_u *)&local_94[20] = v2;
        *(ptr_u *)&local_94[28] = v1;
        *(uint64_u *)&local_94[4] = a2;
        v5 = 56;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = 0xffffffff;
        v11 = v4;
        do {
            v12 = v3->f0x8_64 + v5;
            if ((*(uint8_t *)v12 & 1) != 0) goto continue_b16;
            if (*(uint32_u *)(v12 - 8) != *(uint32_u *)local_94) goto continue_b16;
            if (__builtin_expect(!!(*(uint64_u *)(v12 - 16) != a2), 0)) {
                if (!((*(uint32_u *)(this->f0x38_64 + (v6 >> 5 << 2)) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b16;
                v13 = v7;
                if (__builtin_expect(!!(v7 != (uint16_t)v8), 0)) {
                    v14 = v9;
                } else {
                    v15 = v13 << 2;
                    v14 = (void *)sub_144d9c140(4, v15 + 64);
                    if (v7 != 0) {
                        memcpy(v14, v9, v15);
                    }
                    if (__builtin_expect(!!(v9 != NULL), 1)) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                    v11 = v3->f0x10_16;
                    a2 = *(uint64_u *)&local_94[4];
                    v8 = v13 + 16;
                    v9 = v14;
                    v10 = v10;
                }
                *(uint32_u *)(((char *)(v14)) + (v13 << 2)) = v6;
                v7 = v13 + 1;
            } else {
                v10 = v6;
            }
        continue_b16:
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < v11);
        *(uint32_u *)&local_94[12] = v8;
        *(ptr_u *)&local_94[4] = v9;
        *(uint32_u *)&local_94[16] = v10;
        if (v7 != 0) {
            v16 = *(ptr_u *)&local_94[4];
            v17 = *(uint32_u *)local_94;
            v18 = ((char *)(v16)) + ((uint64_t)v7 << 2);
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            v23 = (uint8_t)v21 & 0x7f;
            do {
                v24 = *(uint32_u *)v16;
                this->sub_143aa45d0(v24);
                v25 = this->f0x10_32;
                if (v25 == 0) goto L_b29;
                v26 = (void *)this->f0x18_64;
                v27 = v25 - 1;
                v28 = v22;
                for (;;) {
                    v29 = v28 & v27;
                    v30 = ((char *)(v26)) + (uint64_t)v29 * 144;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) != v17) goto continue_143aa44c0;
                            v35 = v34 | (v29 << 4);
                            if (v35 == -1) goto L_b29;
                            sub_140fbb4e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), v35);
                            goto L_b29;
                        continue_143aa44c0:
                            v36 = (v33 - 1) & v33;
                            v33 = v36;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                    v28 = v29 + 1;
                }
            L_b29:
                v16 = ((char *)(v16)) + 4;
                v37 = this->f0x38_64 + ((uint64_t)(v24 >> 5) << 2);
                v38 = atomic_and32(v37, rol32(0xfffffffe, (uint8_t)v24 & 0x1f));
            } while (v16 != v18);
        }
        v39 = *(uint32_u *)&local_94[16];
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_94[28]));
        v2 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_94[20]));
        if (v39 != -1) {
            v40 = this->f0x38_64 + ((uint64_t)(v39 >> 5) << 2);
            v41 = atomic_or32(v40, (uint32_t)1 << ((uint8_t)v39 & 0x1f));
            sub_1454d3420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), ((struct s_1400155c0_1 *)(local_70)), local_94);
            if (*(uint8_t *)&local_70[16] == 1) {
                v42 = *(uint32_u *)&local_70[12];
                v43 = (uint64_t)(v42 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v42 & 0xf) << 3);
                *(uint32_u *)(v43 + 16) = *(uint32_u *)local_94;
                *(uint32_u *)(v43 + 20) = v39;
            }
        }
        v44 = *(uint64_u *)&local_94[4];
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
        if (__builtin_expect(!!(*(uint16_u *)&local_94[12] != 0 && v44 != 0), 1)) {
            sub_144d9c130(v44);
        }
    }
    sub_144d9dab0(v2);
    sub_144d9dab0(v1); return;
}

void class_146527878::sub_143aa45d0(uint32_t a2)
{
    uint16_t v1, v6, v10, v15, v19, v24;
    void *v2, *v3, *v11, *v12, *v20, *v21;
    uint64_t v4, v5, v8, v13, v14, v17, v22, v23;
    int32_t v7, v16;
    struct s_143aa45d0_32 *v9;
    struct s_143aa45d0_33 *v18;

    v1 = this->f0x698_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x690_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 2;
        do {
            if (*(uint32_u *)v3 != a2) goto continue_143aa45f5;
            v5 = (uint64_t)v3 - (uint64_t)v2;
            if ((uint32_t)(~v5 >> 2) == 0) break;
            v6 = v1 - 1;
            this->f0x698_16 = v6;
            *(uint32_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x3fffc)) = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            break;
        continue_143aa45f5:
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    v7 = this->f0x5e0_32;
    if (v7 != 0) {
        v8 = (uint64_t)this + ((int64_t)v7 << 4) + 1456;
        v9 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 1456));
        do {
            v10 = v9->f0x8_16;
            if (v10 == 0) goto continue_143aa4628;
            v11 = (void *)v9->f0x0_64;
            v12 = v11;
            v13 = (uint64_t)v10 << 2;
            do {
                if (*(uint32_u *)v12 != a2) goto continue_143aa4688;
                v14 = (uint64_t)v12 - (uint64_t)v11;
                if ((uint32_t)(~v14 >> 2) == 0) break;
                v15 = v10 - 1;
                v9->f0x8_16 = v15;
                *(uint32_u *)(((char *)(v11)) + ((uint32_t)v14 & 0x3fffc)) = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                break;
            continue_143aa4688:
                v12 = ((char *)(v12)) + 4;
                v13 = v13 - 4;
            } while (v13 != 0);
        continue_143aa4628:
            v9 = ((struct s_140040120_33 *)(((char *)((void *)v9)) + 16));
        } while ((uint64_t)v9 != v8);
    }
    v16 = this->f0x618_32;
    if (v16 == 0) {
        return;
    }
    v17 = (uint64_t)this + ((int64_t)v16 << 4) + 1512;
    v18 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 1512));
    for (;;) {
        v19 = v18->f0x8_16;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = (void *)v18->f0x0_64;
            v21 = v20;
            v22 = (uint64_t)v19 << 2;
            do {
                if (*(uint32_u *)v21 != a2) goto continue_143aa46f5;
                v23 = (uint64_t)v21 - (uint64_t)v20;
                if ((uint32_t)(~v23 >> 2) == 0) break;
                v24 = v19 - 1;
                v18->f0x8_16 = v24;
                *(uint32_u *)(((char *)(v20)) + ((uint32_t)v23 & 0x3fffc)) = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2));
                break;
            continue_143aa46f5:
                v21 = ((char *)(v21)) + 4;
                v22 = v22 - 4;
            } while (v22 != 0);
        }
        v18 = ((struct s_140040120_33 *)(((char *)((void *)v18)) + 16));
        if ((uint64_t)v18 == v17) break;
    }
    return;
}

void class_146527878::sub_143aa4740()
{
    uint128_t xmm6;
    void *v1, *v4, *v10, *v22, *v32, *v36, *v51, *v54, *v55, *v56, *v61, *v66, *v72, *v80, *v82, *v97,
        *v100, *v101, *v128, *v132, *v135;
    uint16_t v2, v20, v47, v65;
    bool v3, v118, v130, v134;
    uint64_t v5, v6, v7, v8, v12, v13, v14, v16, v25, v26, v40, v41, v43, v44, v45, v48, v49, v50, v57,
        v59, v62, v68, v73, v78, v81, v85, v96, v98, v99, v104, v116, v120, v126, v127, v138, v139, v143;
    int32_t v9, v24, v30, v38;
    v256_t v11, v15, v17, v83, v84, v86, v87, v89, v90, v91, v92, v94, v102, v103, v105, v106, v108, v109,
        v110, v111, v113;
    uint128_t v18, v19, v23, v27, v28, v29, v88, v93, v107, v112;
    struct s_143aa4740_32 *v21;
    int64_t v31, v33, v34, v35;
    struct s_143aa4740_34 *v37;
    struct s_1409fccc0_0 *v39;
    uint32_t v42, v46, v52, v53, v58, v60, v64, v67, v70, v71, v77, v79, v95, v114, v115, v117, v119,
        v121, v122, v123, v124, v125, v129, v131, v133, v136, v137, v140, v141, v142, v144, v145, v146;
    struct s_143aa4740_35 *v63;
    struct s_143aa4740_36 *v69;
    struct s_140088080_0 *v74;
    struct class_146636ac0 *v75;
    struct s_140088080_1 *v76;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[48];

    if (*(uint8_t *)(*(uint64_u *)&g_1492e3560 + 1416) != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 1384;
    local_a0 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x698_16;
    v3 = v2 == 0;
    if (v3) {
        v4 = (void *)this->f0x690_64;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (uint64_t)v2 << 2;
        v5 = sub_144d9c140(4, v7);
        v4 = (void *)this->f0x690_64;
        v8 = 0;
        do {
            *(uint32_u *)(v5 + v8) = *(uint32_u *)(((char *)(v4)) + v8);
            v8 = v8 + 4;
        } while (v7 != v8);
        v6 = v2;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x690_64 = 0;
    this->f0x698_32 = 0;
    local_b8 = v5;
    memset(((void *)(this->f0x118_64)), 0, this->f0x120_16);
    v9 = this->f0x328_32;
    v10 = ((char *)((void *)this)) + 812;
    this->f0x52c_32 = v9;
    if (v9 != 0) {
        v11 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v12 = (int64_t)v9 + 4611686018427387903;
        v13 = v12 & 0x3fffffffffffffff;
        v14 = v13 - ((uint32_t)v12 & 3) + 4;
        v15 = or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v16 = 0;
        do {
            v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15), v_eq32x8(v11, v11));
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            __unknown("unlifted vpmaskmovd mem=read",   v16,   v10,   v18,   &v19);
            __unknown("unlifted vpmaskmovd mem=rw",   v16,   v10,   v18,   v19);
            v16 = v16 + 4;
        } while (v14 != v16);
    }
    this->f0x328_32 = 0;
    v20 = *(uint16_u *)&g_1491f9180;
    if (v20 != 0) {
        v21 = ((struct s_140214c90_1 *)(*(ptr_u *)&g_1491f9178));
        v22 = ((char *)((void *)v21)) + (uint64_t)v20 * 12;
        do {
            v23 = v21->f0x8_32;
            *(uint128_t *)local_88 = v_shuffle32x4((uint128_t)v21->f0x0_64, (uint128_t)v21->f0x0_32, 0, 1, 5, 4);
            this->sub_140fd4950(local_88, v23);
            v21 = ((struct s_140214c90_1 *)(((char *)((void *)v21)) + 12));
        } while (v21 != v22);
    }
    this->sub_143aa3b80();
    v24 = *(uint32_u *)&g_14924f450;
    if (v24 != 0) {
        v25 = (int64_t)v24 * 496;
        v26 = 0;
        do {
            if ((*(uint8_t *)(g_14924d710 + v26) & 2) != 0) {
                v27 = *(uint128_t *)(g_14924d5c0 + v26);
                v28 = *(uint128_t *)(g_14924d5d0 + v26);
                v29 = v_fmul32x4(v_fsub32x4(v28, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                local_98 = v_fmul32x4(v_fadd32x4(v28, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                this->sub_140fd4950(&local_98, insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)))), 0, 32));
            }
            v26 = v26 + 496;
        } while (v25 != v26);
        xmm6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    v30 = this->f0x52c_32;
    if (v30 < 1) {
        v31 = v30;
    } else {
        v32 = (void *)this->f0x118_64;
        v33 = v30;
        v31 = v30;
        for (;;) {
            v34 = v33 - 1;
            if (*(uint8_t *)(((char *)(v32)) + *(uint32_u *)(((char *)(v10)) + (v33 << 2) - 4)) != 1) goto continue_b29;
            if (!(v33 >= (int32_t)v31)) {
                v35 = v34;
                do {
                    v36 = ((char *)((void *)this)) + (v35 << 2);
                    v35 = v35 + 1;
                    *(uint32_u *)(((char *)(v36)) + 812) = *(uint32_u *)(((char *)(v36)) + 816);
                    v31 = (int64_t)(int32_t)this->f0x52c_32 - 1;
                } while (v35 < v31);
            } else {
                v31 = (uint32_t)v31 - 1;
            }
            this->f0x52c_32 = v31;
        continue_b29:
            if (v33 > 1) {
                v33 = v34;
            } else {
                break;
            }
        }
    }
    v37 = (struct s_143aa4740_34 *)this->f0x8_64;
    v38 = this->f0x328_32;
    v39 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    if (v38 != 0) {
        v40 = (int64_t)v38 << 2;
        v41 = 0;
        do {
            v42 = *(uint32_u *)(this->f0x30_64 + ((uint64_t)*(uint32_u *)(((char *)((void *)this)) + v41 + 296) << 2));
            if ((~v42 & 0x3fffff) != 0) {
                sub_14044a6a0(v42);
            }
            v41 = v41 + 4;
        } while (v40 != v41);
        v31 = this->f0x52c_32;
    }
    if ((uint32_t)v31 != 0) {
        v43 = (int64_t)(int32_t)v31 << 2;
        v44 = 0;
        do {
            v45 = *(uint32_u *)(((char *)((void *)this)) + v44 + 812);
            v46 = *(uint32_u *)(this->f0x30_64 + (v45 << 2));
            if ((~v46 & 0x3fffff) != 0) {
                sub_1413e64b0(v46, *(uint32_u *)(v37->f0x8_64 + (v45 << 6) + 48), v39);
            }
            v44 = v44 + 4;
        } while (v43 != v44);
    }
    v47 = this->f0x60_16;
    if (v47 != 0) {
        v48 = 0;
        v49 = v47;
        v50 = 12;
        do {
            if (*(uint8_t *)(this->f0x530_64 + v48) != 1) {
                v51 = (void *)this->f0x30_64;
                if (sub_143aa3930(v51, v49, (uint32_t)v48) == 0) goto continue_b49;
                v52 = *(uint32_u *)(((char *)(v51)) + (v48 << 2));
                if ((~v52 & 0x3fffff) != 0) {
                    sub_1413e64b0(v52, *(uint32_u *)(this->f0x58_64 + (v50 << 2)), v39);
                }
            } else {
                v53 = *(uint32_u *)(this->f0x30_64 + (v48 << 2));
                if ((~v53 & 0x3fffff) != 0) {
                    sub_14044a6a0(v53);
                }
            }
        continue_b49:
            v49 = this->f0x60_16;
            v48 = v48 + 1;
            v50 = v50 + 16;
        } while (v48 < v49);
    }
    v54 = (void *)local_b8;
    if (this->f0x698_16 != v2) {
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
    } else if (!v3) {
        v55 = (void *)this->f0x690_64;
        v56 = ((char *)(v55)) + (v6 << 2);
        v57 = (uint32_t)v6 << 2;
        do {
            v58 = *(uint32_u *)v55;
            v59 = 0;
            while (*(uint32_u *)(((char *)(v54)) + v59) != v58) {
                v59 = v59 + 4;
                if (__builtin_expect(!!(v57 == v59), 0)) {
                    this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
                    goto L_b60;
                }
            }
            v55 = ((char *)(v55)) + 4;
        } while (v55 != v56);
    }
L_b60:
    local_a8 = v2;
    v60 = this->f0x6c0_32;
    v61 = (void *)this->f0x6c8_64;
    if (v60 == 0) {
        v62 = 0;
    } else {
        v62 = 0;
        while (*(uint32_u *)(((char *)(v61)) + (v62 << 3)) == 0x1ffff) {
            v62 = v62 + 1;
            if (v60 == v62) goto L_b123;
        }
    }
    if ((uint32_t)v62 != v60) {
        local_b0 = (uint64_t)this + 0x1ca80;
        *(v256_u *)&local_88[16] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v63 = ((struct s_140005030_32 *)(((char *)(v61)) + ((uint64_t)(uint32_t)v62 << 3)));
        v64 = 0;
        v65 = 0;
        v66 = NULL;
        do {
            v67 = v63->f0x0_32;
            v68 = (uint64_t)v67 & 0x1ffff;
            if (__builtin_expect(!!(v68 != 0x1ffff), 1)) {
                v69 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3))));
                if (v69 != NULL) {
                    v70 = *(uint32_u *)(v69->f0x28_64 + (v68 << 2));
                    if (__builtin_expect(!!(((v70 >> 17) & 0x3ff) == v67 >> 22), 1)) {
                        v71 = v69->f0x30_32;
                        if ((v70 & v71) == v71) {
                            v72 = (void *)v69->f0x0_64;
                            if (v72 != NULL) {
                                v73 = (uint32_t)v68 * v69->f0x8_32;
                                local_c4 = v64;
                                v74 = (struct s_140088080_0 *)sub_144eae8c0(*(uint32_u *)(((char *)(v72)) + v73 + 156));
                                if (v74 != NULL) {
                                    v75 = (struct class_146636ac0 *)sub_143aa2290(((struct s_1400ea7f0_43 *)(local_b0)), v63->f0x4_32);
                                    if (v75 != NULL) {
                                        v76 = (struct s_140088080_1 *)((struct class_146636ac0 *)(v75))->vf24();
                                        sub_140088080(v74, v76);
                                        v77 = local_c4;
                                        v78 = (uint16_t)v77;
                                        if (__builtin_expect(!!((uint16_t)v77 != v65), 0)) {
                                            v79 = v77;
                                            v80 = v66;
                                        } else {
                                            v81 = v78 << 2;
                                            local_c0 = (uint64_t)v66;
                                            v66 = (void *)sub_144d9c140(4, v81 + 64);
                                            if (__builtin_expect(!!((uint16_t)v77 != 0), 0)) {
                                                memcpy(v66, ((void *)(local_c0)), v81);
                                            }
                                            v82 = ((char *)(v66)) + v81;
                                            v83 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v84 = v_eq32x8(v83, v83);
                                            v85 = local_c0;
                                            v86 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 24), (uint128_t)((uint64_t)v82 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 16), (uint128_t)((uint64_t)v82 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 8), (uint128_t)((uint64_t)v82 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)((uint64_t)v82 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v87 = xor256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), v84);
                                            v88 = ((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87));
                                            v89 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v88, v88, 0, 2, 1, 3)), 31);
                                            v90 = *(v256_u *)&local_88[16];
                                            v91 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 56), (uint128_t)((uint64_t)v82 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 48), (uint128_t)((uint64_t)v82 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 40), (uint128_t)((uint64_t)v82 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 32), (uint128_t)((uint64_t)v82 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                            v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v84);
                                            v93 = ((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92));
                                            __unknown("unlifted vpmaskmovd mem=rw",   v66,   v78,   trunc128_256(v89),   trunc128_256(v90),   extract128_256(v89, 128),   extract128_256(v90, 128));
                                            v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v66,   v78,   trunc128_256(v94),   trunc128_256(v90),   extract128_256(v94, 128),   extract128_256(v90, 128));
                                            if (__builtin_expect(!!(v85 != 0), 0)) {
                                                sub_144d9c130(v85);
                                            }
                                            v79 = local_c4;
                                            v65 = (uint32_t)(uint16_t)v77 + 16;
                                            v80 = v66;
                                            xmm6 = trunc128_256(v84);
                                        }
                                        *(uint32_u *)(((char *)(v66)) + (v78 << 2)) = v63->f0x0_32;
                                        v64 = v79 + 1;
                                        v66 = v80;
                                        goto L_b83;
                                    }
                                }
                                v64 = local_c4;
                                goto L_b83;
                            }
                        }
                    }
                }
            }
            if ((uint16_t)v64 != v65) {
                v95 = v67;
                v96 = (uint16_t)v64;
                v97 = v66;
                *(uint32_u *)(((char *)(v66)) + (v96 << 2)) = v95;
                v64 = v64 + 1;
                v66 = v97;
            } else {
                v98 = (uint16_t)v64;
                local_c0 = (uint64_t)v66;
                v99 = v98 << 2;
                v100 = (void *)sub_144d9c140(4, v99 + 64);
                local_c4 = v64;
                if (__builtin_expect(!!((uint16_t)v64 != 0), 0)) {
                    memcpy(v100, ((void *)(local_c0)), v99);
                }
                v101 = ((char *)(v100)) + v99;
                v102 = concat256_128(__clobbered_ymm6h, xmm6);
                v103 = v_eq32x8(v102, v102);
                v104 = local_c0;
                v105 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 24), (uint128_t)((uint64_t)v101 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v101 + 16), (uint128_t)((uint64_t)v101 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 8), (uint128_t)((uint64_t)v101 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)((uint64_t)v101 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v106 = xor256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v103);
                v107 = ((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106));
                v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
                v109 = *(v256_u *)&local_88[16];
                v110 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 56), (uint128_t)((uint64_t)v101 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v101 + 48), (uint128_t)((uint64_t)v101 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 40), (uint128_t)((uint64_t)v101 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v101 + 32), (uint128_t)((uint64_t)v101 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v111 = xor256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), v103);
                v112 = ((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111));
                __unknown("unlifted vpmaskmovd mem=rw",   v100,   v98,   trunc128_256(v108),   trunc128_256(v109),   extract128_256(v108, 128),   extract128_256(v109, 128));
                v113 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v112, v112, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v100,   v98,   trunc128_256(v113),   trunc128_256(v109),   extract128_256(v113, 128),   extract128_256(v109, 128));
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                v114 = local_c4;
                v115 = v63->f0x0_32;
                v65 = (uint32_t)(uint16_t)v64 + 16;
                v66 = v100;
                xmm6 = trunc128_256(v103);
                *(uint32_u *)(((char *)(v100)) + (v98 << 2)) = v115;
                v64 = v114 + 1;
            }
        L_b83:
            if ((uint32_t)v62 == v60) {
                v116 = v60;
                v117 = v60;
                goto continue_b91;
            }
            v117 = (uint32_t)v62 + 1;
            for (;;) {
                v118 = v117 == v60;
                if (__builtin_expect(!!(v117 >= v60), 1)) {
                    if (v118) break;
                } else {
                    v116 = v117;
                    if (*(uint32_u *)(((char *)(v61)) + (v116 << 3)) != 0x1ffff) goto continue_b91;
                }
                v117 = v117 + 1;
            }
            v116 = v60;
            v117 = v60;
        continue_b91:
            v119 = this->f0x6c0_32;
            v63 = ((struct s_140005030_32 *)(((char *)(v61)) + (v116 << 3)));
            v62 = v117;
        } while ((uint64_t)v63 != ((uint64_t)v119 << 3) + this->f0x6c8_64);
        if (__builtin_expect(!!((uint16_t)v64 != 0 && v119 != 0), 1)) {
            v120 = 0;
            do {
                v121 = this->f0x6c0_32;
                if (v121 == 0) goto continue_b119;
                v122 = *(uint32_u *)(((char *)(v66)) + (v120 << 2));
                if (v122 == 0x1ffff) goto continue_b119;
                v123 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                v125 = v121 - 1;
                v127 = ((v124 >> 16) ^ v124) & v125;
                v126 = this->f0x6c8_64;
                v128 = (void *)(v126 + (v127 << 3));
                v129 = *(uint32_u *)v128;
                v130 = v129 == 0x1ffff;
                if (v130 || v129 == v122) {
                    if (v130) goto continue_b119;
                    v131 = v125;
                } else {
                    v132 = (void *)(v126 + 8);
                    do {
                        v127 = (uint32_t)(((uint64_t)v132 + (v127 << 3) - v126) >> 3) & v125;
                        v128 = (void *)(v126 + (v127 << 3));
                        v133 = *(uint32_u *)v128;
                        v134 = v133 == 0x1ffff;
                    } while (!v134 && v133 != v122);
                    if (v134) goto continue_b119;
                    v131 = v125;
                }
                v135 = (void *)(v126 + ((uint64_t)(v131 & (uint32_t)(((uint64_t)v128 - v126 + 8) >> 3)) << 3));
                v136 = *(uint32_u *)v135;
                v137 = v136;
                v138 = v121;
                while (v137 != 0x1ffff) {
                    v139 = (uint32_t)v138;
                    v140 = ((v137 >> 16) ^ v137) * 0x85ebca6b;
                    v141 = ((v140 >> 13) ^ v140) * 0xc2b2ae35;
                    v142 = v138 - 1;
                    v143 = v126 + ((uint64_t)(((v141 >> 16) ^ v141) & v142) << 3);
                    if ((uint32_t)(((uint64_t)v128 + (((uint64_t)v128 < v143 ? v139 : 0) << 3) - v143) >> 3) >= (uint32_t)(((uint64_t)v135 + (((uint64_t)v135 >= v143 ? 0 : v139) << 3) - v143) >> 3)) {
                        v144 = v142;
                    } else {
                        *(uint64_u *)v128 = *(uint64_u *)v135;
                        v145 = this->f0x6c0_32;
                        v126 = this->f0x6c8_64;
                        v144 = v145 - 1;
                        v138 = v145;
                        v128 = v135;
                    }
                    v135 = (void *)(v126 + ((uint64_t)((uint32_t)(((uint64_t)v135 - v126 + 8) >> 3) & v144) << 3));
                    v146 = *(uint32_u *)v135;
                    v137 = v146;
                }
                *(uint32_u *)v128 = 0x1ffff;
                this->f0x6c4_32 = this->f0x6c4_32 - 1;
            continue_b119:
                v120 = v120 + 1;
            } while (v120 != (uint16_t)v64);
        }
        v54 = (void *)local_b8;
        if (v65 != 0 && v66 != NULL) {
            sub_144d9c130(((uint64_t)(v66)));
        }
    }
L_b123:
    if (((v54 == NULL) | (local_a8 == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(local_a0))); return;
}
