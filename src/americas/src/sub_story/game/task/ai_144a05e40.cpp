#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a05e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/text/text_140f1a5a0.h"
#include "americas/src/sub_story/game/text/text_140f1a5c0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/stats/stats_141483490.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e50.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/camera/camera_14264b240.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_1449e1dd0.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/task/ai_144a05390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/streaming/streaming_145726d40.h"

void sub_144a05e40(struct class_1466abb60 *a1, struct s_144a08ac0_2 *a2)
{
    struct s_144a05e40_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16;
    bool v6;
    uint32_t v7, v12, v13;
    void *v9, *v10, *v11, *v14;
    uint8_t v15;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144a08ac0(a1, &local_48, a2);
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = local_48;
            ((struct class_1466ab6d0 *)((struct class_1466ab6d0 *)v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 608)), &local_28);
            v11 = ((char *)(v10)) + 320;
            v12 = *(uint32_u *)v11;
            if (!((v12 >> 23) & 1)) {
                *(uint32_u *)v11 = v12 | 0x800000;
            }
            *(uint32_u *)(((char *)(v10)) + 732) = 3;
            *(uint32_u *)(((char *)(v10)) + 740) = 0;
            v13 = a1->f0x2e8_32;
            *(uint32_u *)(((char *)(v10)) + 736) = (~v13 >> 1) & 2;
            if (((uint8_t)v13 & 2) != 0) {
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                sub_1452fe170(v10, &local_38);
                v14 = ((char *)(v10)) + 720;
                v15 = *(uint8_t *)v14;
                if ((v15 & 1) == 0) {
                    *(uint8_t *)v14 = v15 | 1;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0x428_32 = 0x3f800000;
            v16 = *(uint64_u *)&g_146df5b88;
            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            a1->f0x420_64 = 0x3f8000003f800000;
            *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a05fc0(struct class_1466abb60 *a1, struct s_144a05fc0_1 *a2)
{
    uint64_t v1, v17, v19;
    struct s_144a05fc0_32 *v2;
    uint8_t v3, v4, v9;
    uint32_t v5, v6, v7, v8, v10, v12, v13, v14;
    struct s_144a05fc0_33 *v11;
    void *v15;
    float v16, v18;
    struct s_140fa3a70_1 *v20;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_140fa3440(a1);
    sub_144a08530(a1);
    sub_140fa3c40(a1, a2);
    sub_144a08710(a1, a2->f0x9c_32);
    if ((a1->f0x2d0_8 & 0x10) != 0) {
        v1 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    sub_144a087c0(a1, a2);
    v2 = (struct s_144a05fc0_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v3 = a1->f0x2e8_8;
        if ((v3 & 2) != 0) {
            if ((v2->f0x2d0_8 & 1) != 0) {
                v4 = (v3 & 4) == 0;
                sub_144a08840(a1, local_38, a2);
                sub_1452fe170(v2, local_38);
                if ((v4 & (uint8_t)sub_14264b0e0(a2)) != 0) {
                    v5 = 2;
                    v2->f0x2e0_32 = v5;
                    goto L_b11;
                }
                v6 = 0;
                v2->f0x2e0_32 = v6;
                goto L_b11;
            }
        } else {
            sub_144a08840(a1, local_48, a2);
            sub_1452fe170(v2, local_48);
        }
        if ((v3 & 4) != 0) {
            v7 = 0;
            v2->f0x2e0_32 = v7;
        } else {
            v8 = 2;
            v2->f0x2e0_32 = v8;
        }
    }
L_b11:
    if ((uint8_t)sub_145726d40(a1) == 0) {
        v9 = a1->f0x2d0_8;
        if ((v9 & 1) != 0) {
            v1 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if ((v9 & 2) != 0) {
            v10 = a1->f0x42c_32;
            if (v10 == 0x1ffff) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v10 ^ v13) > 0x1ffff) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v14 = v11->f0x30_32;
            if ((v13 & v14) != v14) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v15 = (void *)v11->f0x0_64;
            if (v15 == NULL) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140b2e750)(*(uint32_u *)(((char *)(v15)) + v12 * v11->f0x8_32 + 0x2a78), 3)   == 0) {
                v1 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        if ((uint8_t)sub_140fa33f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2e8_8) != 0) {
            v1 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v16 = a1->f0x424_f32;
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = (a1->f0x428_f32 - v16) * 3.051851e-5f;
        v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        a1->f0x420_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), v18, v16);
    } else if (0.0f >= a1->f0x420_f32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    }
    v20 = (struct s_140fa3a70_1 *)sub_140f1a5a0(a1);
    if (v20 != NULL) {
        if ((uint8_t)sub_140fa3a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), v20) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v1 = 9;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a06240(struct class_1466abb60 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_144a06240_32 *v3;
    void *v7;

    a1->f0x468_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v1 = a1->f0x2d0_8;
    if ((v1 & 0x10) != 0) {
        a1->f0x2d0_8 = v1 & 0xef;
    }
    v2 = a1->f0x42c_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                sub_142f52070(((char *)(v7)) + v4 * v3->f0x8_32, ((uint64_t)(a2))); return;
            }
        }
    }
    return;
}

void sub_144a062d0(struct class_1466abb60 *a1)
{
    struct s_144a062d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    *(uint32_u *)&local_198[212] = 0x41200000;
    *(uint32_u *)&local_198[64] = 0x904083;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    sub_1452fe1a0(local_198, &local_38);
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ad230 *)((struct class_1466ad230 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_198)), 3, 50.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a064e0(struct class_1466abb60 *a1)
{
    uint8_t v1;
    uint64_t v2;

    sub_140fa3440(a1);
    v1 = a1->f0x2d0_8;
    if ((v1 & 1) != 0) {
        v2 = 6;
    } else if ((v1 & 2) != 0) {
        v2 = 3;
    } else if ((uint8_t)sub_140fa33f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2e8_8) == 0) {
        if ((uint8_t)sub_140fa36e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2d0_8) != 0) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
        if ((uint8_t)sub_140fa37c0(a1) == 0) {
            v2 = 5;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a06580(struct class_1466abb60 *a1)
{
    uint32_t v1, v5, v6, v13, v17;
    uint64_t v2, v8, v9, v10, v11, v14;
    struct s_14126a770_1 *v3;
    struct s_144a06580_32 *v4;
    struct s_144a06580_33 *v7;
    bool v12;
    void *v15, *v16, *v18, *v19;
    uint8_t v20;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    v1 = a1->f0x288_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14126a770_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_14126a770(((struct s_140fdecc0_1 *)(local_188)), v3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466acda0 *)((struct class_1466acda0 *)v16))->ctor(((struct class_146714218 *)(local_188)), 1);
            v17 = *(uint32_u *)&g_14a01b034;
            v18 = ((char *)(v16)) + 688;
            if (*(uint32_u *)v18 != v17) {
                *(uint32_u *)v18 = v17;
            }
            v19 = ((char *)(v16)) + 712;
            v20 = *(uint8_t *)v19;
            if ((v20 & 1) == 0) {
                *(uint8_t *)v19 = v20 | 1;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_144a06810(struct class_1466abb60 *a1)
{
    struct s_144a06810_32 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_140fa3440(a1);
    v1 = (struct s_144a06810_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v2 = v1->f0x2d4_32;
        if (v2 != 0) {
            a1->f0x464_32 = v2;
        }
    }
    if ((a1->f0x2d0_8 & 1) != 0) {
        v3 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    if ((uint8_t)sub_140fa37c0(a1) != 0) {
        v3 = 1;
    } else {
        v3 = ((uint64_t)(uint8_t)sub_140fa33f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2e8_8) << 1) + 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_144a068a0(struct class_1466abb60 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2d0_8;
    if ((v1 & 2) != 0) {
        a1->f0x2d0_8 = v1 & 0xfd;
    }
    return;
}

void sub_144a068c0(struct class_1466abb60 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v16;
    struct s_144a068c0_32 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;
    void *v18, *v19, *v20;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 608)), ((uint64_t)(&local_188)));
    local_1a8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_1a8, local_178);
    v1 = local_188;
    v2 = *(uint128_t *)local_178;
    v3 = *(uint32_u *)&g_14a01b01c;
    *(uint32_u *)&local_178[40] = 0;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = 0x104083;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint64_u *)&local_178[92] = 0xbf800000;
    *(uint8_t *)&local_178[100] = 0;
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[208] = 0;
    *(uint64_u *)&local_178[212] = 0x42700000;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[244] = 0;
    *(v256_u *)&local_178[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[92] = 0x40800000;
    *(uint32_u *)&local_178[240] = 0x1ffff;
    local_1c8 = 0;
    local_1b8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_1b8, &local_1c8) == 0) {
        *(uint32_u *)&local_178[244] = 0;
    }
    *(uint128_t *)&local_178[272] = 0;
    *(uint128_t *)&local_178[128] = 0;
    v9 = a1->f0x1d4_32;
    local_198 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1);
    *(uint32_u *)&local_178[212] = v9;
    sub_1452fe1a0(local_178, &local_198);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466ad6a0 *)((struct class_1466ad6a0 *)v19))->ctor_2(((struct class_146714218 *)(local_178)));
            v20 = ((char *)(v19)) + 604;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0); return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_144a06b50(struct class_1466abb60 *a1)
{
    uint8_t v1;
    uint64_t v2;

    sub_140fa3440(a1);
    v1 = a1->f0x2d0_8;
    if ((v1 & 1) != 0) {
        v2 = 6;
    } else if ((v1 & 2) != 0) {
        v2 = 3;
    } else if ((uint8_t)sub_140fa33f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2e8_8) == 0) {
        if (!(0.0f >= a1->f0x420_f32)) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
        if ((uint8_t)sub_140fa37c0(a1) == 0) {
            v2 = 5;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a06bf0(struct class_1466abb60 *a1)
{
    struct s_144a06bf0_32 *v1;
    float v2;
    struct s_144a06bf0_33 *v3;
    struct s_140b162f0_0 *v4;
    uint128_t v5;
    struct s_144a06bf0_34 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_144a06bf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 20.0f;
    } else {
        v3 = (struct s_144a06bf0_33 *)sub_144eb3750(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 20.0f;
        } else if ((uint8_t)sub_144ef6160(v3) == 0) {
            v2 = 20.0f;
        } else {
            v2 = *(float_u *)&g_14a020e44;
            v4 = (struct s_140b162f0_0 *)sub_144fa1860(v3->f0x9c_32);
            if (v4 != NULL) {
                ((void * (*)(FD_ANYARGS))sub_140b162f0)(v4, 21,   &v5);
                v2 = as_f32((uint32_t)v5) * v2;
            }
        }
    }
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    *(float_u *)&local_1a8[212] = v2;
    *(uint32_u *)&local_1a8[64] = 0x904083;
    sub_144a07960(a1, local_48, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1452fe1a0(local_1a8, local_48);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466ad230 *)((struct class_1466ad230 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), 3, a1->f0x2b4_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144a06e70(struct class_1466abb60 *a1)
{
    uint8_t v1;
    uint64_t v2;

    sub_140fa3440(a1);
    v1 = a1->f0x2d0_8;
    if ((v1 & 1) != 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v1 & 2) != 0) {
        v2 = 3;
    } else if ((uint8_t)sub_140fa34f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2e8_8) == 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return;
        }
        v2 = 9;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a06ee0(struct class_1466abb60 *a1, struct s_144a06ee0_1 *a2)
{
    uint128_t xmm7;
    struct s_144e40a00_0 *v1;
    void *v2, *v7;
    uint128_t v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v42, v44, v46, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67;
    uint32_t v5;
    struct s_144a06ee0_32 *v6;
    struct s_144a06ee0_33 *v8;
    float v9, v22, v37, v41, v43, v45, v47, v66;
    uint64_t v21, v39, v40;
    uint8_t local_368[160];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[305];

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_144e40a00(v1, local_218);
        xmm7 = *(uint128_t *)local_218;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(xmm7, 0)) & 7) == 0) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 112;
    v3 = *(uint128_t *)v2;
    local_268 = v3;
    sub_144dc3790(&local_268, local_218);
    v4 = v_fadd32x4(xmm7, *(uint128_u *)local_218);
    v5 = a2->f0x9c_32;
    v6 = (struct s_144a06ee0_32 *)sub_144e24670(v5);
    if (v6 != NULL) {
        v7 = (void *)v6->f0x700_64;
        v8 = (struct s_144a06ee0_33 *)sub_145299740(v5);
        if (v8 == NULL) {
            v9 = 20.0f;
        } else {
            v9 = (float)(int32_t)v8->f0x22c_32;
        }
        *(float_u *)&local_368[76] = v9;
        *(uint64_u *)&local_368[144] = 0x100000001;
        *(uint64_u *)&local_368[152] = 0x100000001;
        *(uint64_u *)&local_368[80] = 0x200000002;
        *(uint64_u *)&local_368[88] = 0x200000002;
        v10 = v_shuffle32x4(xmm7, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000);
        v16 = v_fmul32x4(v15, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
        v17 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
        v18 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
        v19 = v_fadd32x4(v17, v18);
        v20 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v17), v19, 0, 4, 1, 5), v_shuffle32x4(v15, v19, 2, 1, 5, 7), 2, 1, 4, 6);
        v21 = ((uint64_t)(sub_140f1a5c0(a1)));
        if (v21 == 0) {
            v22 = 1.0f;
        } else {
            local_278 = *(uint128_t *)(v21 + 112);
            sub_144dc3790(&local_278, local_218);
            local_288 = v3;
            sub_144dc3790(&local_288, &local_248);
            v23 = v_fsub32x4(*(uint128_t *)local_218, local_248);
            v24 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        *(uint128_t *)&local_368[96] = v4;
        v29 = (uint128_t)as_u32(v22 * 40.0f);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v30), v20, u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 6, 3);
        *(uint128_t *)&local_368[128] = v_fmuladd32x4(v30, v20, v4);
        local_298 = v3;
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000);
        sub_144dc3790(&local_298, local_218);
        v37 = *(float_u *)&local_218[8];
        v38 = *(uint128_t *)&local_368[80];
        *(uint64_u *)&local_368[112] = 0x3f0000003f000000;
        *(uint64_u *)&local_368[120] = 0x3f0000003f000000;
        *(float_u *)&local_368[72] = v22 * 0.3926991f;
        v39 = 0;
        v40 = (uint64_t)local_218;
        do {
            v41 = (float)(int32_t)v39 * *(float_u *)&local_368[72];
            v42 = insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(v41), 0, 32);
            v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v44 = fmodf(v43 + v41, 6.2831855f);
            v45 = as_f32((uint32_t)v44) - v43;
            v46 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
            v47 = as_f32((uint32_t)v_select32x4(insert128(u128(0x8000000080000000, 0x8000000080000000), (uint32_t)-(int32_t)(v41 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41 + 3.1415927f), v42, v46), v46));
            v48 = (uint128_t)as_u32(v47 * 0.63661975f);
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_368[112]));
            v51 = v_sitof32x4(v50);
            v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v51, v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0)));
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
            v56 = v50 & *(uint128_u *)&local_368[144];
            v57 = v_select32x4(v_eq32x4(v56, 0), v55, v54);
            v58 = v_select32x4(v_sub32x4(0, v56), v55, v54);
            v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
            v60 = v_fmul32x4(v36, v_select32x4(v_eq32x4(v38 & v50, 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v61 = v_fmul32x4(v36, v_select32x4(v_eq32x4(v38 & v_sub32x4(v50, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v58, v59));
            v62 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
            v63 = v_fadd32x4(v60, v62);
            v64 = v_fmuladd32x4(u128(0x4220000042200000, 0x4220000042200000), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v62, v60), v63, 0, 4, 1, 5), v_shuffle32x4(v36, v63, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_368[128]);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v64, v_shuffle32x4(v64, v64, 1, 1, 3, 3), __noarg, v59,   &v65);
            v66 = as_f32((uint32_t)v65) + *(float_u *)&local_368[76];
            *(uint128_t *)v40 = v64;
            *(uint32_u *)(local_368 + (v39 << 2) + 304) = 0x41c80000;
            v37 = f32_max_x86(v66, v37);
            v39 = v39 + 1;
            v40 = v40 + 16;
        } while (v39 != 8);
        *(float_u *)&local_218[8] = v37;
        *(float_u *)&local_218[24] = v37;
        *(float_u *)&local_218[40] = v37;
        *(float_u *)&local_218[56] = v37;
        *(float_u *)&local_218[72] = v37;
        *(float_u *)&local_218[88] = v37;
        *(float_u *)&local_218[104] = v37;
        *(float_u *)&local_218[120] = v37;
        VCALL(v7, 10)(v7, a2, local_218, local_238, 8, 1, 0, 0, 0);
        v3 = *(uint128_t *)v2;
        v4 = *(uint128_t *)&local_368[96];
    }
    local_2a8 = v3;
    sub_144dc3790(&local_2a8, local_218);
    v67 = v_shuffle32x4(v4, *(uint128_u *)local_218, 0, 1, 6, 3);
    *(uint32_u *)&local_218[40] = 0;
    *(v256_u *)&local_218[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_218 = (void *)&g_146714218;
    *(uint128_t *)&local_218[48] = 0;
    *(uint32_u *)&local_218[64] = 0x104083;
    *(uint128_u *)&local_218[72] = 0;
    *(uint32_u *)&local_218[88] = 0;
    *(uint64_u *)&local_218[92] = 0xbf800000;
    *(uint8_t *)&local_218[100] = 0;
    *(v256_u *)&local_218[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_218[168] = 0;
    *(uint8_t *)&local_218[184] = 0;
    *(uint128_t *)&local_218[192] = 0;
    *(uint32_u *)&local_218[208] = 0;
    *(uint64_u *)&local_218[212] = 0x42700000;
    *(uint8_t *)&local_218[220] = 0;
    *(uint128_t *)&local_218[224] = 0;
    *(uint32_u *)&local_218[244] = 0;
    *(v256_u *)&local_218[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[92] = 0x40800000;
    *(uint32_u *)&local_218[212] = 0x42700000;
    *(uint32_u *)&local_218[240] = 0x1ffff;
    local_2c8 = 0;
    local_2b8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_2b8, &local_2c8) == 0) {
        *(uint32_u *)&local_218[244] = 0;
    }
    *(uint128_t *)&local_218[272] = 0;
    *(uint128_t *)&local_218[128] = 0;
    local_258 = v67;
    sub_1452fe1a0(local_218, &local_258);
    *(uint32_u *)&local_218[92] = 0x41400000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_218)), 0))), 0);
    return;
}

void sub_144a076f0(struct class_1466abb60 *a1, struct s_144a076f0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_144a076f0_32 *v3;
    uint32_t v4;
    void *v5, *v6;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[39];

    sub_140fa3440(a1);
    v1 = a1->f0x2d0_8;
    if ((v1 & 1) != 0) {
        v2 = 6;
    } else if ((v1 & 2) != 0) {
        v2 = 3;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            v3 = (struct s_144a076f0_32 *)sub_144e24670(a2->f0x9c_32);
            if (v3 != NULL) {
                local_9c = a1->f0x1d4_32;
                v4 = v3->f0x10a8_32;
                VCALL(a2, 138)(a2, &local_78, 0);
                *(uint128_t *)local_68 = local_78;
                *(ptr_u *)&local_68[16] = &local_98;
                *(ptr_u *)&local_68[24] = &local_9c;
                *(uint32_u *)&local_68[32] = v4;
                *(uint16_u *)&local_68[36] = 257;
                *(uint8_t *)&local_68[38] = 0;
                v5 = (void *)v3->f0x700_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 14))(v5, a2, local_68)   != 0) {
                    v6 = (void *)a1->f0x20_64;
                    if (((v6 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                        local_88 = local_98;
                        sub_1452fe170(v6, &local_88);
                        sub_1453e5ef0(v6, local_9c);
                    }
                }
            }
            return;
        }
        if ((uint8_t)sub_145726d40(a1) == 0) {
            v2 = 1;
        } else {
            v2 = 5;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a07870(struct class_1466abb60 *a1, void *a2)
{
    struct s_144a07870_32 *v1;
    uint32_t v2;
    struct s_144fe3470_1 *v3;
    struct s_144e40a00_0 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_38;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_144a07870_32 *)sub_140f1a5a0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fe3470_1 *)sub_144dd7510(v2);
    if (v3 != NULL) {
        sub_144fe3470(a2, v3, 0); return;
    }
    v4 = (struct s_144e40a00_0 *)sub_144e63d10(v2);
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
    if (((v5 == NULL) | (v4 == NULL)) == 0) {
        sub_144e40a00(v5, &local_38);
        v6 = local_38;
        v7 = *(uint128_t *)(((char *)((void *)v4)) + 2096);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144e40a00(v4, a2);
        } else {
            sub_144fe3470(a2, v1, 0);
        }
    }
    return;
}

void sub_144a07960(struct class_1466abb60 *a1, void *a2, struct s_144a07960_2 *a3)
{
    void *v1, *v5;
    struct s_144ef6160_0 *v2;
    struct s_144a07960_32 *v3;
    uint64_t v4;

    if ((a1->f0x2e8_8 & 2) == 0) {
        v1 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)a2 = *(uint128_t *)v1;
    L_b11:
        return;
    }
    v2 = (struct s_144ef6160_0 *)sub_144eb3750(a3->f0x9c_32);
    if (v2 == NULL) {
        v1 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if ((uint8_t)sub_144ef6160(v2) == 0) {
        v1 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if ((uint8_t)sub_14264b0e0(a3) != 0) {
        v1 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v3 = (struct s_144a07960_32 *)sub_140955bc0(v2);
    if (v3 == NULL) {
        v1 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    if (v3->f0x2b58_32 == 1) {
        if ((int8_t)v3->f0xb26f_8 < 0) {
            v4 = ((uint64_t)(sub_140f4dbb0(v3->f0xaca0_32)));
            if (v4 != 0) {
                *(uint128_t *)a2 = *(uint128_t *)(v4 + 7200);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
                    return;
                }
            }
        }
        if ((uint8_t)sub_1405bb340(((struct class_146399310 *)(v3)), a2) != 0) goto L_b11;
    }
    v5 = ((char *)((void *)v3)) + 0x2ad0;
    *(uint128_t *)a2 = *(uint128_t *)v5;
    return;
}

int32_t sub_144a07a30(struct class_1466abb60 *a1, struct s_144a07a30_1 *a2)
{
    struct s_144a07a30_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16;
    struct s_144a07a30_33 *v13;
    uint8_t v14;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct s_144a07a30_32 *)sub_145234970(a2, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 6016);
    if ((uint8_t)sub_1404e9140(((struct s_1404c2bb0_0 *)(v3)), 1) == 0) {
        if ((uint8_t)sub_1404e9070(((struct s_1404c2bb0_0 *)(v3))) == 0) {
            return 0;
        }
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_98);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v4 = v_fsub32x4(*(uint128_t *)local_98, local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v9, v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0, 0, 1, 6, 3);
    VCALL(a2, 142)(a2, local_98, 0, v9);
    *(uint32_u *)&local_98[8] = 0;
    v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)local_98), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v13 = (struct s_144a07a30_33 *)sub_144a07bf0(a1);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0xfa_8;
    if (v14 > 6 || !(((uint32_t)98 >> ((uint32_t)v14 & 0x1f)) & 1)) {
        VCALL(v13, 142)(v13, local_78, 0);
        *(uint32_u *)&local_78[8] = 0;
        v15 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)local_78), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    return ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
}

uint64_t sub_144a07bf0(struct class_1466abb60 *a1)
{
    struct s_144a07bf0_32 *v1;

    v1 = (struct s_144a07bf0_32 *)sub_140f1a5a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dd7510(v1->f0x9c_32);
}

struct class_1466abff0 *class_1466abff0::vf4()
{
    struct s_144a07c20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466abff0 *v10;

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
            v10 = ((struct class_1466abff0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466abff0 *)(v10))->ctor(((struct s_14003d350_38 *)(sub_1404e2c40(this->f0x290_32))), 0);
            *(uint32_u *)(((char *)((void *)v10)) + 736) = this->f0x2e0_32;
            *(uint32_u *)(((char *)((void *)v10)) + 724) = this->f0x2d4_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a07ce0(struct class_1466abff0 *a1, void *a2, struct s_144a07ce0_2 *a3)
{
    struct s_144a07ce0_32 *v1;
    struct s_144a07ce0_33 *v2;
    void *v3;
    struct s_144a07ce0_34 *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144a07ce0_32 *)sub_1404e2c40(a1->f0x290_32);
    if (v1 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_144a07ce0_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_68);
            *(uint128_t *)(((char *)((void *)a1)) + 704) = local_68;
            a1->f0x2c8_32 = 0;
        }
    }
    sub_144a07e00(a1, &local_68);
    v3 = ((char *)((void *)a1)) + 672;
    *(uint128_t *)v3 = local_68;
    local_38 = v_fadd32x4(local_58, *(uint128_u *)v3);
    sub_1452fe170(a2, &local_38);
    sub_1453e5ef0(a2, sub_1414844b0(((struct s_1400016d0_33 *)(a1->f0x10_64))));
    v4 = (struct s_144a07ce0_34 *)sub_145299740(a3->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x22c_32 = *(uint32_u *)(a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b078 : (uint64_t)&g_14a01b04c);
    }
    return;
}

void sub_144a07e00(struct class_1466abff0 *a1, void *a2)
{
    uint64_t v1, v2, v54;
    uint128_t v3, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v55;
    void *v4, *v8, *v23, *v24, *v28;
    struct s_144a07e00_32 *v10;
    int32_t v18;
    float v19, v20, v21;
    uint32_t v22;
    v256_t v25, v26, v27, v29, v30, v31;
    struct s_144a07e00_34 *v49;
    uint32_t local_f14;
    uint32_t local_f10;
    uint8_t local_f0c[100];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[40];
    uint8_t local_e40[1024];
    uint8_t local_a40[80];
    uint8_t local_9c8[400];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[1024];
    uint8_t local_1d0[120];
    uint8_t local_158[112];

    v1 = a1->f0x10_64;
    *(uint64_u *)&local_f0c[12] = v1;
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((uint64_t)(sub_1404e2c40(a1->f0x290_32)));
    if (v2 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    local_e78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_e78, &local_ea8);
    v3 = local_ea8;
    v4 = ((char *)((void *)a1)) + 688;
    v5 = v_fsub32x4(*(uint128_t *)v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 672);
        return;
    }
    v8 = *(ptr_u *)&local_f0c[12];
    *(ptr_u *)&local_f0c[4] = a2;
    *(ptr_u *)&local_f0c[44] = v4;
    local_e88 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_e88, local_e68);
    v9 = *(uint128_t *)local_e68;
    v10 = ((struct class_1461f7650 *)(*(ptr_u *)&local_f0c[12]));
    *(ptr_u *)&local_f0c[76] = a1;
    *(ptr_u *)&local_f0c[68] = local_a40;
    *(ptr_u *)&local_f0c[60] = local_1d0;
    *(ptr_u *)&local_f0c[52] = local_158;
    v11 = v_shuffle32x4(v_fsub32x4(v9, v3), 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = a1->f0x2d4_32;
    v17 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    local_f14 = 0x4cbebc20;
    *(uint64_u *)&local_f0c[84] = 0x3f0000003f000000;
    *(uint64_u *)&local_f0c[92] = 0x3f0000003f000000;
    *(uint128_t *)&local_f0c[20] = 0;
    v18 = 0;
    do {
        v19 = (float)v18;
        v20 = v19 * 0.7853982f;
        v21 = v19 * 0.5f;
        *(uint32_u *)&local_9c8[368] = 0;
        *(uint128_u *)&local_9c8[376] = 0;
        *(ptr_u *)&local_9c8[392] = local_838;
        *(uint32_u *)&local_9c8[384] = 6;
        *(uint64_u *)&local_838[48] = 128;
        *(uint32_u *)&local_838[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
        if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
            memcpy(local_e68, local_5f8, 1296);
        } else {
            v22 = *(uint32_u *)&local_5f8[36];
            *(v256_u *)local_e68 = *(v256_u *)local_5f8;
            *(uint64_u *)&local_e68[32] = 256;
            if (v22 != 0) {
                if (v22 >= 257) {
                    *(uint32_u *)&local_e68[32] = v22;
                }
                memcpy(local_e40, local_5d0, (uint64_t)v22 << 2);
                *(uint32_u *)&local_e68[36] = v22;
            }
            v23 = *(ptr_u *)&local_f0c[60];
            v24 = *(ptr_u *)&local_f0c[52];
            v25 = *(v256_u *)v23;
            v26 = *(v256_u *)(((char *)(v23)) + 32);
            v27 = *(v256_u *)(((char *)(v23)) + 64);
            v28 = *(ptr_u *)&local_f0c[68];
            *(v256_u *)(((char *)(v28)) + 77) = *(v256_u *)(((char *)(v23)) + 77);
            *(v256_u *)(((char *)(v28)) + 64) = v27;
            *(v256_u *)(((char *)(v28)) + 32) = v26;
            *(v256_u *)v28 = v25;
            v29 = *(v256_u *)v24;
            v30 = *(v256_u *)(((char *)(v24)) + 32);
            v31 = *(v256_u *)(((char *)(v24)) + 64);
            *(v256_u *)&local_9c8[80] = *(v256_u *)(((char *)(v24)) + 80);
            *(v256_u *)&local_9c8[64] = v31;
            *(v256_u *)&local_9c8[32] = v30;
            *(v256_u *)local_9c8 = v29;
        }
        v32 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_f0c[84]));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
        v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
        *(ptr_u *)local_e68 = local_9c8;
        v42 = v_fmul32x4(v17, v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v43 = v_fmul32x4(v17, v_select32x4(v_eq32x4(v_sub32x4(v33, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
        v45 = v_fadd32x4(v42, v44);
        v46 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v42), v45, 0, 4, 1, 5), v_shuffle32x4(v17, v45, 2, 1, 5, 7), 2, 1, 4, 6);
        v47 = v_fadd32x4(v46, v3);
        sub_1452d4d40(v10, local_f0c, &local_f10);
        v48 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_f0c, as_f32(local_f10)) * 1.25f);
        v49 = (struct s_144a07e00_34 *)sub_144febb80(local_e68);
        *(uint128_t *)local_5f8 = v47;
        *(uint128_t *)&local_5f8[16] = v_fadd32x4(v47, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        local_e98 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        sub_1453159b0(v49, local_5f8, &local_e98);
        *(uint64_u *)&local_a40[72] = 4;
        sub_140acd4e0(((struct s_140acd4e0_0 *)(local_e68)), ((struct s_14002cd70_0 *)(v10->f0x38_64)));
        v49->f0x60_8 = 1;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e68)), 0) == 0) {
            v50 = v_fsub32x4(v46, *(uint128_u *)(*(uint64_u *)&local_f0c[76] + 672));
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_f0c[20])) & 7) != 0) {
                if (!(as_f32(local_f14) > as_f32((uint32_t)v53))) goto L_b19;
            }
            *(uint128_t *)&local_f0c[20] = v46;
            local_f14 = v53;
        }
    L_b19:
        *(uint64_u *)&local_838[48] = 128;
        *(uint32_u *)&local_9c8[388] = 0;
        v54 = *(uint64_u *)&local_9c8[392];
        if ((uint64_t)local_838 != v54 && v54 != 0) {
            sub_144d9c130(v54);
        }
        *(uint32_u *)&local_9c8[384] = 6;
        *(uint64_u *)&local_9c8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e68)));
        v18 = v18 + 1;
    } while (v18 != 8);
    v55 = *(uint128_t *)&local_f0c[20];
    *(uint128_t *)*(uint64_u *)&local_f0c[44] = local_ea8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, 0)) & 7) != 0) {
        *(uint128_t *)*(uint64_u *)&local_f0c[4] = v55;
        return;
    }
    *(uint128_t *)*(uint64_u *)&local_f0c[4] = v17;
    return;
}

struct class_1466ad6a0 *class_1466ad6a0::ctor_2(struct class_146714218 *a2)
{
    uint64_t v1, v2, v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466ad6a0_vtbl *)((void *)&g_1466ad6a0));
    this->f0x258_32 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    this->f0x250_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x212;
    if ((*(uint8_t *)&g_14a955052 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955050, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550d0, 0x40000);
    }
    this->f0x25c_8 = 0;
    return this;
}

void sub_144a08530(struct class_1466abb60 *a1)
{
    struct s_14264b240_1 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6;
    uint64_t v7, v8;
    uint8_t v9;
    uint32_t v10;
    uint8_t local_a8[25];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x2d0_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_14264b240_1 *)sub_144a07bf0(a1);
    if (v1 == NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
        return;
    }
    v2 = ((char *)((void *)v1)) + 112;
    local_48 = *(uint128_t *)v2;
    sub_144dc3790(&local_48, local_a8);
    if ((uint8_t)sub_1410695f0(local_a8, 0, -1.0f, 0.0) == 0) {
        sub_1402c1230(((struct s_1400095e0_35 *)(local_a8)));
        local_58 = *(uint128_t *)v2;
        sub_144dc3790(&local_58, local_a8);
        *(uint32_u *)&local_a8[16] = 0x41a00000;
        *(uint8_t *)&local_a8[24] = *(uint8_t *)&local_a8[24] | 8;
        if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_a8))) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
            return;
        }
    }
    local_68 = *(uint128_t *)v2;
    sub_144dc3790(&local_68, local_a8);
    v3 = ((char *)((void *)a1)) + 1104;
    v4 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = sub_144fd53c0();
    v8 = sub_144dc06d0(a1->f0x468_32, (uint32_t)v7);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 2500.0f || (uint32_t)v8 > 0x240c83ff) {
        sub_144a07870(a1, local_a8);
        *(uint128_t *)(((char *)((void *)a1)) + 1072) = *(uint128_t *)local_a8;
        a1->f0x468_32 = (uint32_t)sub_144fd53c0();
        a1->f0x460_32 = 0;
        sub_14264b2c0(v1, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 752)), 1);
        v9 = a1->f0x2d0_8;
        if ((v9 & 0x10) != 0) {
            a1->f0x2d0_8 = v9 & 0xef;
        }
    } else {
        sub_1416398c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 752)));
    }
    v10 = a1->f0x468_32;
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 1072);
    sub_1416389e0(local_a8, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 752)), &local_78, ((char *)((void *)a1)) + 1120, v10);
    *(uint128_t *)v3 = *(uint128_t *)local_a8;
    return;
}

uint64_t sub_144a08710(struct class_1466abb60 *a1, uint32_t a2)
{
    struct s_144a08710_32 *v1;
    uint8_t v2, v7;
    bool v3, v4;
    struct s_144a08710_33 *v5;
    struct s_144a08710_34 *v6;
    uint32_t v8, v9, v10;

    v1 = (struct s_144a08710_32 *)sub_144a07bf0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xfa_8;
    v3 = (uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) - 7) < 254;
    v4 = v2 != 1;
    v5 = (struct s_144a08710_33 *)sub_144fe39f0(a2);
    v6 = (struct s_144a08710_34 *)sub_144f855e0(a2);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = v6->f0x1e0_8 != 27;
    }
    v1 = (struct s_144a08710_32 *)sub_1408a3b20(((struct class_146628a10 *)(v5->f0x78_64)), 511);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v8 = *(uint32_u *)(((char *)((void *)v1)) + 872);
    v9 = v8 & 0x1800000;
    if (((v4 & v3) | v7) == 0) {
        if (v9 == 0x1800000) {
            return (uint64_t)v1;
        }
        v10 = v8 | 0x1800000;
    } else {
        if (v9 == 0) {
            return (uint64_t)v1;
        }
        v10 = v8 & 0xfe7fffff;
    }
    *(uint32_u *)(((char *)((void *)v1)) + 872) = v10;
    return (uint64_t)v1;
}

void sub_144a087c0(struct class_1466abb60 *a1, struct s_144a087c0_1 *a2)
{
    struct s_144a087c0_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t local_38;

    sub_144a08aa0(a1);
    v1 = (struct s_144a087c0_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1408a3b20(((struct class_146628a10 *)(v1->f0x78_64)), 531);
        if (v2 != 0) {
            sub_144a08ac0(a1, &local_38, a2);
            v3 = (void *)(v2 + 688);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, local_38)) & 7) != 0) {
                *(uint128_t *)v3 = local_38;
            }
        }
    }
    return;
}

void sub_144a08840(struct class_1466abb60 *a1, void *a2, struct s_144a07960_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v10, v13, v14;
    uint32_t v3, v8, v9, v11;
    struct s_144a08840_32 *v7;
    void *v12, *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((a1->f0x2d0_8 & 0x20) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 608)), &local_78);
        sub_144a07870(a1, &local_88);
        local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v1 = local_78;
        v2 = local_88;
        v3 = a1->f0x42c_32;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v_fsub32x4(local_98, v1)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (v3 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
            v8 = v3 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v3 ^ v9) > 0x1ffff) {
                v10 = 0x41000000;
            } else {
                v11 = v7->f0x30_32;
                if ((v9 & v11) != v11) {
                    v10 = 0x41000000;
                } else {
                    v12 = (void *)v7->f0x0_64;
                    if (v12 == NULL) {
                        v10 = 0x41000000;
                    } else if ((uint8_t)sub_140b2e750(*(uint32_u *)(((char *)(v12)) + v8 * v7->f0x8_32 + 0x2a78)) != 0) {
                        v10 = 0x3fc00000;
                    } else {
                        v10 = 0x41000000;
                    }
                }
            }
        } else {
            v10 = 0x41000000;
        }
        v13 = (uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0x4170000041700000, 0x4170000041700000), v10);
        v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v2, v1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) != 0) {
            local_a8 = v14;
            if ((uint8_t)sub_140ce5ac0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 752)), &local_a8, a2, 0, 0, 0, 34, 0x7f7fffff) != 0) {
                return;
            }
        }
        *(uint128_t *)a2 = v14;
    } else {
        v15 = ((char *)((void *)a1)) + 1104;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) == 0) {
            sub_144a07960(a1, a2, a3); return;
        }
        *(uint128_t *)a2 = *(uint128_t *)v15;
    }
    return;
}

void sub_144a08aa0(struct class_1466abb60 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2d0_8;
    if ((v1 & 0x20) == 0) {
        a1->f0x2d0_8 = v1 | 0x20;
    }
    return;
}

void sub_144a08ac0(struct class_1466abb60 *a1, void *a2, struct s_144a08ac0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v14, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v80, v81, v82, v83,
        v84, v86, v87, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    uint8_t v3, v32, v52, v57, v68, v71, v74, v77, v89, v94;
    uint32_t v11, v22, v23, v34, v58, v65, v69, v73, v78, v93, v96, v97, v98;
    float v12, v13, v67, v72, v75, v88, v90, v91, v92, v109;
    struct s_144a08ac0_32 *v15;
    struct s_144a08ac0_33 *v31;
    void *v33, *v63, *v66, *v100;
    struct s_144a08ac0_34 *v39;
    bool v40, v70, v76, v79, v85;
    struct s_144a08ac0_35 *v41;
    struct s_141f81e50_0 *v50;
    struct s_144a08ac0_36 *v51;
    uint64_t v53, v54, v64;
    struct s_144a08ac0_37 *v55, *v56;
    int8_t v59;
    struct s_144a08ac0_38 *v60;
    int32_t v61, v62;
    struct s_144a08ac0_39 *v95;
    struct s_142f52010_0 *v99;
    uint8_t local_140[4];
    uint8_t local_13c[4];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((a1->f0x2e8_8 & 2) != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        sub_140fa3960(&local_108, ((struct s_1400016d0_33 *)(sub_144eb3750(a3->f0x9c_32))));
        v2 = local_108;
    } else {
        sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 608)), ((uint64_t)(&local_108)));
        sub_144a07870(a1, &local_118);
        v1 = local_108;
        v2 = local_118;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    v3 = a1->f0x2e8_8;
    v4 = v_fsub32x4(local_118, v1);
    if ((v3 & 4) != 0) {
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = *(uint32_u *)&g_14a01b01c;
        v10 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
        *(uint128_t *)a2 = v10;
        return;
    }
    if ((v3 & 2) != 0) {
        if ((uint8_t)sub_14264b0e0(a3) == 0) {
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = *(uint32_u *)&g_14a01b01c;
            v10 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
            *(uint128_t *)a2 = v10;
            return;
        }
    }
    v11 = *(uint32_u *)&g_14a01b008;
    v12 = *(float_u *)&g_14a01affc;
    v13 = *(float_u *)&g_14a01b004;
    v14 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    local_12c = *(uint32_u *)&g_14a01b000;
    local_124 = v11;
    v15 = (struct s_144a08ac0_32 *)sub_140f1a5c0(a1);
    if (v15 == NULL) {
        v16 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v22 = 0;
        v23 = 0;
        v24 = 0;
    } else {
        v25 = *(uint128_t *)(((char *)((void *)v15)) + 80);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v29, v29);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v30, v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        if (v15->f0x30_8 != 3) {
            v22 = 0;
            v23 = 0;
            v24 = 0;
        } else {
            v31 = (struct s_144a08ac0_33 *)sub_144dd7510(v15->f0x9c_32);
            if (v31 == NULL) {
                v22 = 0;
                v23 = 0;
                v24 = 0;
            } else {
                v32 = v31->f0xfa_8;
                if (v32 > 6) {
                    v22 = 0;
                    v23 = 0;
                    v24 = 0;
                } else if (((uint32_t)98 >> ((uint32_t)v32 & 0x1f)) & 1) {
                    v33 = (void *)v31->f0x0_64;
                    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v33, 144))(v31, 1, v33, v30)   == 0) {
                        v22 = 0;
                        v23 = 0;
                        v24 = 0;
                    } else {
                        v22 = *(uint32_u *)&g_14a01b018;
                        v23 = 1;
                        v24 = *(uint32_u *)&g_14a01b014;
                    }
                } else {
                    v22 = 0;
                    v23 = 0;
                    v24 = 0;
                }
            }
        }
    }
    v34 = a3->f0x9c_32;
    local_128 = v22;
    v35 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37), v_fmul32x4(v14, rsqrtps(v37)), v21);
    v39 = (struct s_144a08ac0_34 *)sub_144f855e0(v34);
    if (v39 != NULL) {
        v40 = v39->f0x1e0_8 == 27;
        v41 = (struct s_144a08ac0_35 *)sub_145299740(v34);
        if ((v40 & (v41 != NULL)) != 0) {
            v42 = v_shuffle32x4(v_fmul32x4(v38, v4), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (!(v41->f0x23c_f32 > 370.0f)) goto L_b22;
            *(uint32_u *)local_13c = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
            v45 = 0;
            goto L_b23;
        }
    }
    v46 = v_shuffle32x4(v_fmul32x4(v38, v4), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
L_b22:
    *(uint32_u *)local_13c = 0;
    v48 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v38 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v4), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
L_b23:
    v50 = (struct s_141f81e50_0 *)sub_14518cf10(v34);
    v51 = (struct s_144a08ac0_36 *)sub_144eb3780(v34);
    v52 = v50 == NULL;
    if (((v51 == NULL) | v52) != 0) {
        v53 = ((uint64_t)v51 & 0xffffffffffffff00) | v52;
    } else {
        v53 = VCALL(a3, 21)(a3, 0.0, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
        if (v53 != 0) {
            v54 = v51->f0x8_64;
            local_130 = v23;
            local_120 = (uint64_t)a2;
            v55 = (struct s_144a08ac0_37 *)sub_144db6280(v54);
            if ((uint32_t)(uint64_t)v55 == 0) {
                *(uint32_u *)local_140 = 0;
                v56 = v55;
                v57 = 0;
            } else {
                v50 = ((struct s_140749930_0 *)(((char *)((void *)v50)) + 24));
                *(uint32_u *)local_140 = 0;
                local_138 = (uint64_t)v15;
                v58 = 0;
                v57 = 0;
                do {
                    v59 = v51->f0x40_8;
                    v56 = (struct s_144a08ac0_37 *)(uint64_t)(uint32_t)v59;
                    if (v58 == (uint32_t)v59 || v58 == (v59 == 0)) goto continue_b39;
                    v56 = (struct s_144a08ac0_37 *)sub_144db6390(((char *)((void *)v51)) + 64, v58);
                    if (v56 == NULL) goto continue_b39;
                    v56 = (struct s_144a08ac0_37 *)sub_144da10f0(v56->f0x9c_32);
                    if (v56 == NULL) goto continue_b39;
                    v56 = (struct s_144a08ac0_37 *)sub_144f3ea40(((struct class_146628a10 *)(v56->f0x650_64)), 190);
                    if (v56 == NULL) goto continue_b39;
                    v56 = (struct s_144a08ac0_37 *)sub_141f81e50(v50, v58);
                    if (v56 == NULL) goto continue_b39;
                    v56 = (struct s_144a08ac0_37 *)sub_140196a10(((void *)(v56->f0x10_64)), v56->f0x48_32);
                    if ((uint32_t)(uint64_t)v56 == -1) {
                        v15 = (struct s_144a08ac0_32 *)local_138;
                    } else {
                        v60 = (struct s_144a08ac0_38 *)VCALL(a3, 21)(a3);
                        v61 = v60->f0x1d0_32;
                        v62 = (uint32_t)(uint64_t)v56 - v61;
                        if ((int32_t)(uint64_t)v56 >= v61) {
                            v63 = ((char *)((void *)v60)) + 416;
                        } else {
                            v63 = (void *)(v60->f0x18_64 + 48);
                            v62 = (uint32_t)(uint64_t)v56;
                        }
                        v64 = *(uint64_u *)v63;
                        v65 = *(uint32_u *)local_140;
                        v15 = (struct s_144a08ac0_32 *)local_138;
                        v66 = (void *)(v64 + ((int64_t)v62 << 6));
                        v67 = f32_fma(-*(float_u *)(((char *)(v66)) + 8), *(float_u *)(((char *)(v66)) + 56), -f32_fma(*(float_u *)(((char *)(v66)) + 4), *(float_u *)(((char *)(v66)) + 52), *(float_u *)v66 * *(float_u *)(((char *)(v66)) + 48)));
                        v68 = v67 > 0.0f;
                        *(uint32_u *)local_140 = ((uint64_t)v65 & 0xffffffffffffff00) | (((uint8_t)v65 & 1) | !(v67 > 0.0f));
                        v57 = (v57 & 1) | v68;
                        v56 = (struct s_144a08ac0_37 *)((v64 & 0xffffffffffffff00) | v68);
                    }
                continue_b39:
                    v69 = v58 + 1;
                    v58 = v69;
                } while ((uint32_t)(uint64_t)v55 != v58);
            }
            v70 = 0.0f > as_f32((uint32_t)v45);
            v71 = v70;
            if (v70) {
                v72 = -1.0f;
            } else {
                v72 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v45) == 0.0f) & 0x3f800000);
            }
            v73 = *(uint32_u *)local_140;
            a2 = (void *)local_120;
            v74 = v57 ^ (uint8_t)v73;
            if (((uint8_t)v73 & 1) != 0) {
                v75 = 1.0f;
            } else {
                v75 = -1.0f;
            }
            v76 = (v74 & 1) == 0;
            v77 = v76;
            if (!v76) {
                v72 = v75;
            }
            v23 = local_130;
            v78 = v73;
            goto L_b53;
        }
    }
    v79 = 0.0f > as_f32((uint32_t)v45);
    v71 = v79;
    if (v79) {
        v72 = -1.0f;
        v78 = 0;
        v77 = 1;
    } else {
        v72 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v45) == 0.0f) & 0x3f800000);
        v78 = 0;
        v77 = 1;
    }
L_b53:
    v80 = v_shuffle64x2(v4, v4, 1, 2);
    if ((uint8_t)v23 == 0) {
        v81 = 0x3f800000;
    } else {
        v81 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) == 0.0f), 0, 32) & 0x3f800000);
    }
    if (*(uint8_t *)local_13c != 0) {
        v82 = 0;
    } else {
        if (v71 != 0) {
            v45 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v83 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(as_f32(local_12c), as_f32((uint32_t)v45))));
        v82 = insert128(v83, as_u32(as_f32((uint32_t)v83) * v72), 0, 32);
    }
    v84 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < v13), 0, 32), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(as_f32(local_124), as_f32((uint32_t)v44))));
    v85 = (uint8_t)v23 != 0;
    if (v85) {
        v86 = 0;
    } else {
        v87 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
        v88 = f32_max_x86(as_f32((uint32_t)v87), as_f32((uint32_t)v80));
        v86 = insert128(v81, as_u32(as_f32((uint32_t)v81) * as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 < as_f32((uint32_t)v24)), 0, 32), v24, (uint128_t)as_u32(f32_min_x86(as_f32(local_128), v88))))), 0, 32);
    }
    v89 = a1->f0x2d0_8;
    if ((v89 & 2) != 0) {
        v90 = *(float_u *)&g_14a01b02c;
        v91 = as_f32((uint32_t)v84) / (as_f32((uint32_t)v82 & 0x7fffffff) + as_f32((uint32_t)v84));
        v86 = insert128(v86, as_u32(as_f32((uint32_t)v86) + (float)*(int32_u *)&g_14a01b030), 0, 32);
        v84 = insert128(v84, as_u32(f32_fma(v90, v91, as_f32((uint32_t)v84))), 0, 32);
        v82 = insert128(v82, as_u32(f32_fma(v90, (1.0f - v91) * v72, as_f32((uint32_t)v82))), 0, 32);
    }
    if ((((v89 & 0x20) == 0) | (v15 == NULL)) != 0) {
        v92 = a1->f0x474_f32;
        v10 = v_shuffle32x4(insert128(v_shuffle32x4(v82, v84, 0, 4, 2, 3), (uint64_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v92 != 3.4028235e38f), (uint128_t)as_u32(v92 - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))), v86), 64, 64), v82, 0, 1, 2, 4);
        *(uint128_t *)a2 = v10;
        return;
    }
    *(uint32_u *)local_140 = v78;
    v93 = a1->f0x42c_32;
    v94 = 1;
    if (v93 != 0x1ffff) {
        v95 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
        v96 = v93 & 0x1ffff;
        v97 = *(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2));
        if ((v93 ^ v97) > 0x1ffff || (v98 = v95->f0x30_32, (v97 & v98) != v98)) {
            v99 = NULL;
        } else {
            v100 = (void *)v95->f0x0_64;
            v94 = v100 == NULL;
            v99 = ((struct s_142f52010_0 *)(((char *)(v100)) + v96 * v95->f0x8_32));
        }
    } else {
        v99 = NULL;
    }
    sub_144a08840(a1, &local_118, a3);
    v101 = v_fsub32x4(local_118, v1);
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > 1.0f)) {
        v101 = v4;
    }
    v104 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = rsqrtps(v106);
    v108 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v106), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v101), 0x3f800000);
    if (v94 != 0) {
        v109 = 0.0f;
    } else {
        v109 = as_f32((uint32_t)sub_142f52010(v99, a3));
    }
    v110 = (uint128_t)as_u32(v109 * 0.63661975f);
    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    v112 = (v111 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v113 = v_ftosi_rtz32x4(v_fadd32x4(v111, v112));
    v114 = v_sitof32x4(v113);
    v115 = v_fmuladd32x4(v114, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v114, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v109), (uint128_t)as_u32(v109), 0, 0, 0, 0)));
    v116 = v_fmul32x4(v115, v115);
    v117 = v_fmuladd32x4(v_fmul32x4(v116, v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v115);
    v118 = v113 & u128(0x100000001, 0x100000001);
    v119 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v120 = v_select32x4(v_eq32x4(v118, 0), v117, v119);
    v121 = v_select32x4(v_sub32x4(0, v118), v117, v119);
    v122 = v_fmul32x4(v_select32x4(v_eq32x4(v113 & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), v108);
    v123 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v113, v_eq32x4(v112, v112)) & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)), v108);
    v124 = v_shuffle32x4(v123, v123, 1, 0, 7, 7);
    v125 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v124, v122), v_fadd32x4(v122, v124), 0, 4, 1, 5), u128(0x4248000042480000, 0x4248000042480000));
    if (*(uint8_t *)local_13c != 0) {
        v82 = 0;
    } else {
        v82 = v_shuffle64x2(v125, v125, 1, 2);
    }
    if (v77 == 0) {
        v126 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = insert128(v126, as_u32(f32_max_x86(as_f32((uint32_t)v126), as_f32((uint32_t)v82))), 0, 32);
        if ((*(uint8_t *)local_140 & 1) == 0) {
            v82 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v84 = v_shuffle32x4(v125, v125, 1, 1, 3, 3);
    if (v85) {
        v86 = 0;
    } else {
        v86 = 0x41c80000;
    }
    v92 = a1->f0x474_f32;
    v10 = v_shuffle32x4(insert128(v_shuffle32x4(v82, v84, 0, 4, 2, 3), (uint64_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v92 != 3.4028235e38f), (uint128_t)as_u32(v92 - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))), v86), 64, 64), v82, 0, 1, 2, 4);
    *(uint128_t *)a2 = v10;
    return;
}
