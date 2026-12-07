#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308d360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vfx/vfx_140f5e5a0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_141241ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83870.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a850.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_14308ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/animation/animation_143160b90.h"
#include "americas/src/sub_story/game/renderer/renderer_143298390.h"
#include "americas/src/sub_story/game/camera/camera_14420f3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

int32_t class_1463c0920::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 10), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308de90(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308de40(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308df10(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308df00(this);
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_14308dfa0(this);
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308e010(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308dfe0(this);
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308e120(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308e0d0(this);
            }
            break;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308e1d0(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308e1c0(this);
            }
            break;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308e380(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308e290(this);
            }
            break;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14308e450(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_14308e1c0(this);
            }
            break;
        case 8:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14308e650(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_14308e630(this);
            }
            break;
        case 9:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14308e900(this);
            } else if (a3 == 1) {
                sub_14308e820(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14308e6f0(this);
            }
            break;
        case 10:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_14308e9b0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14308e910(this);
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463c0920::vf29()
{
    struct s_14308d590_33 *v1;
    struct s_143298390_1 *v2;

    if (this->f0x3d0_8 != 1) {
        return 0;
    }
    if (this->f0x3d1_8 == 1) {
        sub_14420f3e0(((struct s_14420f3e0_0 *)(sub_145073c10())), 0, 0);
    }
    v1 = (struct s_14308d590_33 *)sub_144f3e9a0(*(uint32_u *)(this->f0x10_64 + 156), 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = (struct s_143298390_1 *)sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16);
        if (v2 != NULL) {
            sub_143298390(((struct class_1463ddb40 *)(*(uint64_u *)&g_14a02cf00)), v2);
        }
    }
    return 0;
}

void class_1463c0920::vf31()
{
    uint64_t local_28;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x134_32, this->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->vf3();
        sub_14525fbb0(&local_28);
        this->f0x134_64 = local_28;
    }
    if (this->f0x3d0_8 != 1) {
        sub_14308db20(this, 0);
    } else {
        sub_14308d7e0(this, 0, 2);
        sub_14308db10(this);
    }
    return;
}

int8_t class_1463c0920::vf81(uint64_t a2)
{
    uint8_t local_20[8];

    sub_14308d740(this, local_20);
    return (((uint32_t)(a2 >> 32) ^ *(uint32_u *)&local_20[4]) | (*(uint32_u *)local_20 ^ (uint32_t)a2)) == 0;
}

int32_t class_1463c0920::vf83(struct class_1463ca1c0 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_30[8];
    uint8_t local_28[16];

    sub_14308d740(this, local_30);
    sub_140073530(((struct class_14670d520 *)(local_28)), *(uint32_u *)local_30, *(uint32_u *)&local_30[4]);
    v1 = (a2 != NULL) & (uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]);
    v2 = ((uint64_t)local_28 & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_14020d670(((struct class_1463ca1c0 *)(this)), a2, 0);
    }
    return v2;
}

void sub_14308d740(struct class_1463c0920 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_14308d740_32 *v2;
    void *v5;
    struct s_14308d740_33 *v6;
    uint64_t v7;

    if (a1->f0x3d0_8 != 1) {
        v1 = a1->f0x240_32;
        if (v1 == 0x1ffff) {
            sub_14525fbb0(a2); return;
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            sub_14525fbb0(a2); return;
        }
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_14308d740_33 *)sub_140a6c470(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                if (v6 != NULL) {
                    v7 = v6->f0x134_64;
                    *(uint64_u *)a2 = v7;
                    return;
                }
            }
        }
        sub_14525fbb0(a2); return;
    }
    v7 = a1->f0x134_64;
    *(uint64_u *)a2 = v7;
    return;
}

void sub_14308d7e0(struct class_1463c0920 *a1, uint8_t a2, uint32_t a3)
{
    struct s_14308d7e0_34 *v1;
    uint32_t v2, v5, v6, v7, v10, v13, v14, v15, v16;
    uint64_t v3, v8, v9, v11;
    struct s_14308d7e0_40 *v4;
    struct s_14308d7e0_39 *v12;
    uint8_t local_50[16];
    uint8_t local_40[12];

    v1 = (struct s_14308d7e0_34 *)sub_140890620(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147f04990 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f04990);
        if (*(uint32_u *)&g_147f04990 == -1) {
            *(uint64_u *)&g_147f0497c = 0x300000003;
            *(uint64_u *)g_147f04984 = 0x6378d9b9c9843c43;
            *(uint32_u *)&g_147f0498c = 0x831e3be5;
            atexit(sub_14308de30);
            sub_1455db934(&g_147f04990);
        }
    }
    if (a2 == 0) {
        if ((a3 & 0xfffffffd) == 0) {
            if (a1->f0x3d3_8 == 1) {
                sub_1410ff3c0(v1, 0xe4b1cf68, 0, 1);
                a1->f0x3d3_8 = 0;
            }
        }
        if (a3 - 1 > 1) {
            return;
        }
        if (a1->f0x3d4_8 != 1) {
            return;
        }
        v2 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), 0x6fb74c59))) + 8);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                        sub_1410ff3c0(v1, 0x6fb74c59, 0, 1);
                    }
                }
            }
        }
        v7 = *(uint32_u *)&g_147f04980;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            v9 = 0;
            do {
                sub_1410ff3c0(v1, *(uint32_u *)(g_147f04984 + v9), 0, 1);
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        a1->f0x3d4_8 = 0;
    } else {
        *(uint64_u *)local_50 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_50[8] = 0x1ffff0000000e;
        if (__builtin_expect(!!(a3 == 1), 1)) {
            *(uint32_u *)&local_50[8] = 78;
            v10 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), 0x6fb74c59))) + 8);
            v11 = (uint64_t)v10 & 0x1ffff;
            if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v13 = 126;
                } else {
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v14 >> 17) & 0x3ff) != v10 >> 22 || (v15 = v12->f0x30_32, (v14 & v15) != v15) || v12->f0x0_64 == 0) {
                        v13 = 126;
                    } else {
                        sub_14133e5b0(v1, 0x6fb74c59, 0, ((uint64_t)(local_50)));
                        v13 = *(uint32_u *)&local_50[8] | 0x30;
                    }
                }
            } else {
                v13 = 126;
            }
            *(uint32_u *)&local_50[8] = v13;
            *(ptr_u *)local_40 = (void *)g_147f04984;
            v16 = *(uint32_u *)&g_147f04980;
            *(uint32_u *)&local_40[8] = v16;
            sub_14114fe10(v1, ((struct s_140004ce0_1 *)(local_40)), 0, ((struct s_14114fe10_3 *)(local_50)));
            a1->f0x3d4_8 = 1;
        } else if (a3 == 0) {
            if (a1->f0x3d2_8 == 1) {
                sub_14133e5b0(v1, 0xe4b1cf68, 0, ((uint64_t)(local_50)));
                a1->f0x3d3_8 = 1;
            }
        }
    }
    return;
}

void sub_14308db10(struct class_1463c0920 *a1)
{
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 256))); return;
}

void sub_14308db20(struct class_1463c0920 *a1, uint8_t a2)
{
    uint64_t v1, v4, v9, v10, v13;
    struct s_14308db20_34 *v2;
    uint32_t v3, v6, v7, v8, v12, v15, v16, v17, v18;
    struct s_14308db20_41 *v5;
    struct s_14308db20_39 *v11;
    struct s_14308db20_40 *v14;
    uint8_t local_48[16];
    uint8_t local_38[12];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14308db20_34 *)sub_140890620(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (*(int32_u *)&g_147f049ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f049ac);
        if (*(uint32_u *)&g_147f049ac == -1) {
            *(uint64_u *)&g_147f04994 = 0x400000004;
            *(uint64_u *)g_147f0499c = 0xc9843c43e4b1cf68;
            *(uint64_u *)(g_147f0499c + 8) = 0x831e3be56378d9b9;
            atexit(sub_14308de20);
            sub_1455db934(&g_147f049ac);
        }
    }
    if (a2 == 0) {
        if (a1->f0x3d5_8 != 1) {
            return;
        }
        v3 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), 0x6fb74c59))) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0) {
                    sub_1410ff3c0(v2, 0x6fb74c59, 0, 1);
                }
            }
        }
        v8 = *(uint32_u *)&g_147f04998;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            v10 = 0;
            do {
                sub_1410ff3c0(v2, *(uint32_u *)(g_147f0499c + v10), 0, 1);
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        v11 = (struct s_14308db20_39 *)sub_140d6b730(*(uint32_u *)v1, 0, 0);
        if (v11 != NULL) {
            if ((uint8_t)sub_14308bdf0(v11->f0xd0_32, v11->f0x518_64) != 0) {
                sub_14308a850(v11, 0, 0); return;
            }
        }
    } else {
        *(uint64_u *)local_48 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint64_u *)&local_48[8] = 0x1ffff0000004e;
        v12 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), 0x6fb74c59))) + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
            v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v15 = 126;
            } else {
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v16 >> 17) & 0x3ff) != v12 >> 22 || (v17 = v14->f0x30_32, (v16 & v17) != v17) || v14->f0x0_64 == 0) {
                    v15 = 126;
                } else {
                    sub_14133e5b0(v2, 0x6fb74c59, 0, ((uint64_t)(local_48)));
                    v15 = *(uint32_u *)&local_48[8] | 0x30;
                }
            }
        } else {
            v15 = 126;
        }
        *(uint32_u *)&local_48[8] = v15;
        v18 = *(uint32_u *)&g_147f04998;
        *(ptr_u *)local_38 = (void *)g_147f0499c;
        *(uint32_u *)&local_38[8] = v18;
        sub_14114fe10(v2, ((struct s_140004ce0_1 *)(local_38)), 0, ((struct s_14114fe10_3 *)(local_48)));
        a1->f0x3d5_8 = 1;
    }
    return;
}

void sub_14308de20(void)
{
    *(uint64_u *)&g_147f04994 = 4;
    return;
}

void sub_14308de30(void)
{
    *(uint64_u *)&g_147f0497c = 3;
    return;
}

void sub_14308de40(struct class_1463c0920 *a1)
{
    if (a1->f0x3d0_8 != 1) {
        return;
    }
    sub_14308eb90(a1);
    sub_14308f420(a1);
    sub_14308f4b0(a1);
    sub_14308fad0(a1);
    sub_14308d7e0(a1, 1, (uint32_t)a1->f0x3d2_8 ^ 1); return;
}

void sub_14308de90(struct class_1463c0920 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14308eba0(a1) != 0) {
        sub_14308edd0(a1);
        v1 = 10;
        sub_14308ee20(a1, v1); return;
    }
    if (a1->f0x3d0_8 != 1) {
        v1 = 1;
        sub_14308ee20(a1, v1); return;
    }
    if (a1->f0x25c_32 != 0) {
        if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_14308f3b0)(a1->f0x240_32, 1)   != 1), 0)) {
            return;
        }
        v1 = ((uint64_t)((uint32_t)a1->f0x3d2_8 ^ 1) << 1) + 3;
        sub_14308ee20(a1, v1); return;
    }
    sub_14308edd0(a1);
    v1 = 10;
    sub_14308ee20(a1, v1); return;
}

void sub_14308df00(struct class_1463c0920 *a1)
{
    sub_14308db20(a1, 1); return;
}

void sub_14308df10(struct class_1463c0920 *a1)
{
    struct s_14308df10_33 *v1;
    uint64_t v2;

    if ((uint8_t)sub_14308eba0(a1) == 0) {
        v1 = (struct s_14308df10_33 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0xffffffff);
        if (__builtin_expect(!!(v1 == NULL || (v1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
            sub_14308ef80(a1);
            if ((a1->f0x130_8 & 0x20) != 0) {
                sub_14308f050(a1);
                if (__builtin_expect(!!((a1->f0x130_8 & 0x40) != 0), 0)) {
                    v2 = 2;
                    sub_14308ee20(a1, v2); return;
                }
            }
        }
        return;
    }
    sub_14308edd0(a1);
    v2 = 10;
    sub_14308ee20(a1, v2); return;
}

void sub_14308dfa0(struct class_1463c0920 *a1)
{
    if ((uint8_t)sub_14308eba0(a1) == 0) {
        return;
    }
    sub_14308edd0(a1);
    sub_14308ee20(a1, 10); return;
}

void sub_14308dfe0(struct class_1463c0920 *a1)
{
    sub_14308d7e0(a1, 0, 0);
    a1->f0x26c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14308e010(struct class_1463c0920 *a1)
{
    struct s_14308e010_32 *v1;
    struct s_14308e010_33 *v2;
    struct s_141d83870_2 *v3;
    uint8_t local_19[1];

    if (__builtin_expect(!!((uint8_t)sub_14308eba0(a1) == 0), 1)) {
        v1 = (struct s_14308e010_32 *)a1->f0x10_64;
        v2 = (struct s_14308e010_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 != NULL) {
            v3 = (struct s_141d83870_2 *)sub_145440e00(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
            if (v3 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_141d83870(v2, v1, v3, 1, ((uint64_t)(local_19))) != 0), 1)) {
                    sub_14308ee20(a1, 4);
                    return;
                }
            }
        }
        if (*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 2001) {
            return;
        }
    } else {
        sub_14308edd0(a1);
    }
    sub_14308ee20(a1, 10); return;
}

void sub_14308e0d0(struct class_1463c0920 *a1)
{
    struct s_14308b350_0 *v1;

    v1 = (struct s_14308b350_0 *)sub_140d6b730(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0);
    if (v1 != NULL) {
        sub_14308b350(v1, 2, -1.0f);
    }
    a1->f0x26c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14308e120(struct class_1463c0920 *a1)
{
    struct s_14308e120_33 *v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_14308eba0(a1) == 0) {
        v1 = (struct s_14308e120_33 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0xffffffff);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = sub_140a09d30(((void *)(v1->f0x138_64)), v1->f0x140_16, 0);
            if (v2 != 0 && (*(uint8_t *)v2 & 2) == 0) {
                sub_14308d7e0(a1, 1, 1);
                v3 = 5;
                sub_14308ee20(a1, v3); return;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 2001), 0)) {
            return;
        }
        v3 = 10;
    } else {
        sub_14308edd0(a1);
        v3 = 10;
    }
    sub_14308ee20(a1, v3); return;
}

void sub_14308e1c0(struct class_1463c0920 *a1)
{
    a1->f0x26c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14308e1d0(struct class_1463c0920 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_14308e1d0_32 *v3;
    void *v6;
    struct s_14308e1d0_33 *v7;

    if ((uint8_t)sub_14308eba0(a1) == 0) {
        if (a1->f0x3d4_8 != 0) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 251), 0)) {
                return;
            }
            v1 = 6;
            sub_14308ee20(a1, v1); return;
        }
        v2 = a1->f0x240_32;
        if (v2 == 0x1ffff) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 251) {
                return;
            }
            v1 = 6;
            sub_14308ee20(a1, v1); return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 251) {
                return;
            }
            v1 = 6;
            sub_14308ee20(a1, v1); return;
        }
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = (struct s_14308e1d0_33 *)sub_1411bc470(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)));
                if (v7 != NULL) {
                    if (v7->f0x3d5_8 != 1) {
                        v1 = 6;
                        sub_14308ee20(a1, v1); return;
                    }
                }
            }
        }
        if (*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 251) {
            return;
        }
        v1 = 6;
    } else {
        sub_14308edd0(a1);
        v1 = 10;
    }
    sub_14308ee20(a1, v1); return;
}

void sub_14308e290(struct class_1463c0920 *a1)
{
    struct s_140522a80_2 *v1;
    uint32_t v2, v4, v5;
    struct s_14308e290_32 *v3;
    void *v6, *v7;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    v1 = (struct s_140522a80_2 *)a1->f0x10_64;
    sub_141bea350(((struct s_140050480_35 *)(a1->f0x248_64)), &local_2c);
    sub_140522a80(((struct class_14670d520 *)(local_28)), local_2c, v1, 0, 0);
    v2 = a1->f0x240_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                sub_14151a4f0(((struct s_14151a4f0_0 *)(a1->f0x248_64)), &local_30);
                sub_140522a80(((struct class_14670d520 *)(local_28)), local_30, ((struct s_1400016d0_33 *)(v7)), 0, 0);
            }
        }
    }
    return;
}

void sub_14308e380(struct class_1463c0920 *a1)
{
    uint64_t v1;
    uint8_t local_30[16];
    uint32_t local_1c;

    if ((uint8_t)sub_14308eba0(a1) != 0) {
        sub_14308edd0(a1);
        sub_14308ee20(a1, 10); return;
    }
    sub_140073530(((struct class_14670d520 *)(local_30)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) {
        v1 = 10;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454c57a0)(local_30, 10)   == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_30))) == 0), 0)) {
            return;
        }
        sub_14308f170(a1);
        sub_140e26350(((struct class_14670d520 *)(local_30)));
        sub_143160b90(((struct class_1463cdd30 *)(local_30)), &local_1c);
        a1->f0x250_32 = local_1c;
        sub_14308f300(a1);
        sub_14308eea0(a1);
        v1 = 7;
    }
    sub_14308ee20(a1, v1);
    return;
}

void sub_14308e450(struct class_1463c0920 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v10, v12;
    struct s_14308e450_32 *v3;
    void *v6;
    uint8_t v7, v9;
    struct s_14308e450_33 *v8;
    struct s_142562110_0 *v11;
    uint8_t local_40[16];
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint8_t)sub_14308eba0(a1) != 0) {
        sub_14308edd0(a1);
        sub_14308ee20(a1, 10); return;
    }
    sub_140073530(((struct class_14670d520 *)(local_40)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) == 0) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_40))) != 0), 0)) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    sub_14308ef80(a1);
    sub_14308f050(a1);
    v2 = a1->f0x240_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = a1->f0x130_8;
                    v8 = (struct s_14308e450_33 *)sub_1411bc470(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)));
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        v9 = v8->f0x130_8;
                        if ((v9 & 0x20) != 0 && (v7 & 0x60) == 96 && (v9 & 0x40) != 0) {
                            if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_40))) != 0) {
                                sub_143160b90(((struct class_1463cdd30 *)(local_40)), &local_24);
                                v10 = local_24;
                                if (a1->f0x250_32 != v10) {
                                    if (__builtin_expect(!!(v10 == *(uint32_u *)a1->f0x260_64), 0)) {
                                        v1 = 8;
                                        sub_14308ee20(a1, v1);
                                        return;
                                    }
                                    a1->f0x250_32 = v10;
                                    v11 = (struct s_142562110_0 *)a1->f0x248_64;
                                    sub_14308ee70(((struct s_1400668b0_32 *)(v11)), &local_28);
                                    sub_14308ee90(v11, &local_2c);
                                    sub_1416e2820(((struct class_14670d520 *)(local_40)), local_2c, local_28, 0);
                                    v12 = *(uint32_u *)a1->f0x260_64;
                                    sub_142562110(((struct s_14151a4f0_0 *)(a1->f0x248_64)), &local_30);
                                    sub_1416e2820(((struct class_14670d520 *)(local_40)), local_30, v12, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x26c_32 < 5001), 0)) {
        return;
    }
    v1 = 10;
    sub_14308ee20(a1, v1);
    return;
}

void sub_14308e630(struct class_1463c0920 *a1)
{
    sub_14308eb80(a1);
    a1->f0x130_8 = a1->f0x130_8 & 0xe0;
    return;
}

void sub_14308e650(struct class_1463c0920 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_20[16];

    if ((uint8_t)sub_14308eba0(a1) != 0) {
        sub_14308edd0(a1);
        sub_14308ee20(a1, 10); return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x134_32, a1->f0x138_32);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0), 0)) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    if ((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_20))) != 0) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    v2 = a1->f0x130_8;
    if ((v2 & 1) != 0) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    if ((v2 & 6) == 0) {
        if (__builtin_expect(!!((v2 & 0x18) == 0), 0)) {
            return;
        }
        sub_14308eea0(a1);
        return;
    }
    v3 = 9;
    sub_14308ee20(a1, v3);
    return;
}

void sub_14308e6f0(struct class_1463c0920 *a1)
{
    uint8_t v1;
    int32_t v2;
    struct s_142562110_0 *v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_14308eb90(a1);
    a1->f0x26c_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x130_8;
    if ((v1 & 6) == 0) {
        return;
    }
    v2 = (uint32_t)sub_14308ee60(a1->f0x248_64, a1->f0x25c_32);
    if (v2 >= 1) {
        a1->f0x270_32 = (int32_t)(((uint32_t)-(int32_t)((v1 & 2) == 0) | 1) + a1->f0x270_32 + v2) % v2;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    sub_143160b90(((struct class_1463cdd30 *)(local_28)), &local_2c);
    a1->f0x250_32 = local_2c;
    v3 = (struct s_142562110_0 *)a1->f0x248_64;
    if ((a1->f0x130_8 & 2) != 0) {
        sub_14308ee70(((struct s_1400668b0_32 *)(v3)), &local_38);
    } else {
        sub_14308ee80(((struct s_140060340_1 *)(v3)), &local_38);
    }
    sub_14308ee90(v3, &local_30);
    sub_1416e2820(((struct class_14670d520 *)(local_28)), local_30, local_38, 0);
    v4 = *(uint32_u *)(a1->f0x260_64 + ((uint64_t)a1->f0x270_32 << 2));
    sub_142562110(((struct s_14151a4f0_0 *)(a1->f0x248_64)), &local_34);
    sub_1416e2820(((struct class_14670d520 *)(local_28)), local_34, v4, 0);
    return;
}

void sub_14308e820(struct class_1463c0920 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    if ((uint8_t)sub_14308eba0(a1) != 0) {
        sub_14308edd0(a1);
        sub_14308ee20(a1, 10); return;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e21d70(((struct s_140014c20_0 *)(local_28))) != 0), 1)) {
        v1 = 10;
        sub_14308ee20(a1, v1);
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    sub_143160b90(((struct class_1463cdd30 *)(local_28)), &local_2c);
    v3 = local_2c;
    if (a1->f0x250_32 != v3 && v3 == *(uint32_u *)(a1->f0x260_64 + ((uint64_t)a1->f0x270_32 << 2))) {
        if (v2 - a1->f0x26c_32 > 249) {
            v1 = 8;
            sub_14308ee20(a1, v1);
            return;
        }
    }
    if (v2 - a1->f0x26c_32 < 2001) {
        return;
    }
    v1 = 10;
    sub_14308ee20(a1, v1);
    return;
}

void sub_14308e900(struct class_1463c0920 *a1)
{
    a1->f0x130_8 = a1->f0x130_8 & 0xf9;
    return;
}

void sub_14308e910(struct class_1463c0920 *a1)
{
    uint8_t local_20[16];

    if (a1->f0x3d0_8 != 1) {
        sub_14308db20(a1, 0); return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        sub_14308eb90(a1);
        a1->f0x268_32 = *(uint32_u *)&g_14abbef40;
        sub_140e27f70(((struct class_14670d520 *)(local_20)), 0, 0, 0, 0);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->vf0();
        sub_1405222d0(((struct class_14670d520 *)(local_20)));
    }
    sub_14308d7e0(a1, 0, 2);
    return;
}

int32_t sub_14308e9b0(struct class_1463c0920 *a1)
{
    int32_t v1, v3, v6, v15, v17, v20;
    uint64_t v2, v4, v7, v8, v16, v18, v21, v22;
    struct s_14308e9b0_32 *v5;
    uint32_t v9, v11, v12, v23;
    struct s_14308e9b0_33 *v10;
    void *v13;
    struct s_14308e9b0_34 *v14;
    struct s_14308e9b0_35 *v19;
    uint8_t local_138[296];

    if (a1->f0x3d0_8 != 1) {
        return 1;
    }
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3d1_8) == 0) {
        return 1;
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
            if ((v5->f0xd0_32 & 0x7ff) == 1) {
                return 0;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    v9 = a1->f0x240_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = (struct s_14308e9b0_34 *)sub_1411bc470(((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32)));
                    if (v14 != NULL) {
                        v15 = v14->f0x68_32;
                        if (v15 >= 1) {
                            v16 = (int64_t)v15 + 1;
                            v17 = 0;
                            do {
                                v18 = *(uint64_u *)(((char *)((void *)v14)) + (v16 << 3) + 16);
                                if (__builtin_expect(!!(v18 != 0), 0)) {
                                    *(uint64_u *)(local_138 + ((int64_t)v17 << 3) + 32) = v18;
                                    v17 = v17 + 1;
                                }
                                v16 = v16 - 1;
                            } while (v16 > 1);
                            while (v17 != 0) {
                                v19 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v17 << 3) + 24)));
                                if ((v19->f0xd0_32 & 0x7ff) == 1) {
                                    return 0;
                                }
                                v20 = v19->f0x68_32;
                                v17 = v17 - 1;
                                if (v20 < 1) continue;
                                v21 = (int64_t)v20 + 1;
                                do {
                                    v22 = *(uint64_u *)(((char *)((void *)v19)) + (v21 << 3) + 16);
                                    if (v22 != 0) {
                                        *(uint64_u *)(local_138 + ((int64_t)v17 << 3) + 32) = v22;
                                        v17 = v17 + 1;
                                    }
                                    v21 = v21 - 1;
                                } while (v21 > 1);
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x268_32 < 500), 0)) {
        v23 = 0;
    } else {
        sub_14308eb80(a1);
        v23 = 1;
    }
    return v23;
}

void sub_14308eb80(struct class_1463c0920 *a1)
{
    a1->f0x3d1_8 = 0;
    return;
}

void sub_14308eb90(struct class_1463c0920 *a1)
{
    a1->f0x3d1_8 = 1;
    return;
}

int32_t sub_14308eba0(struct class_1463c0920 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    struct s_14308eba0_32 *v3;
    void *v6, *v7;
    struct s_14308eba0_33 *v8;
    uint64_t v9;
    uint8_t local_1a0[56];
    uint8_t local_168[321];

    v1 = a1->f0x240_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (sub_140a6c470(((struct s_1400016d0_33 *)(v7))) == 0) {
        return v2;
    }
    if (a1->f0x3d0_8 != 1) {
        return 0;
    }
    *(uint8_t *)&local_1a0[32] = 0;
    *(uint32_u *)&local_1a0[16] = 0;
    *(uint64_u *)&local_1a0[48] = 0;
    v8 = (struct s_14308eba0_33 *)a1->f0x10_64;
    *(ptr_u *)local_1a0 = v8;
    *(ptr_u *)&local_1a0[8] = v7;
    *(uint64_u *)&local_1a0[24] = a1->f0x248_64;
    *(ptr_u *)&local_1a0[40] = ((char *)((void *)a1)) + 320;
    v9 = ((uint64_t)(sub_144f3e9a0(v8->f0x9c_32, 0, 0xffffffff)));
    if (v9 != 0) {
        *(uint64_u *)&local_1a0[48] = v9 + 2808;
    }
    *(uint64_u *)&local_168[24] = 0;
    *(uint8_t *)&local_168[32] = 0;
    *(uint64_u *)&local_168[64] = 0;
    *(uint128_t *)local_168 = 0;
    *(uint32_u *)&local_168[16] = 0;
    *(uint128_u *)&local_168[40] = 0;
    *(uint32_u *)&local_168[56] = 0;
    *(uint64_u *)&local_168[88] = 0x3f800000;
    *(uint64_u *)&local_168[80] = 0;
    *(uint128_t *)&local_168[96] = 0;
    *(uint64_u *)&local_168[116] = 0x1ffffffffffff;
    *(uint32_u *)&local_168[112] = 0;
    *(uint16_u *)&local_168[124] = 0;
    *(uint8_t *)&local_168[126] = 0;
    *(uint64_u *)&local_168[128] = 0;
    *(uint64_u *)&local_168[136] = 0x3f800000;
    *(uint128_t *)&local_168[144] = 0;
    *(uint32_u *)&local_168[160] = 0;
    *(uint64_u *)&local_168[164] = 0x1ffffffffffff;
    *(uint16_u *)&local_168[172] = 0;
    *(uint8_t *)&local_168[174] = 0;
    *(uint64_u *)&local_168[176] = 0;
    *(uint64_u *)&local_168[184] = 0x3f800000;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint64_u *)&local_168[212] = 0x1ffffffffffff;
    *(uint16_u *)&local_168[220] = 0;
    *(uint8_t *)&local_168[222] = 0;
    *(uint64_u *)&local_168[224] = 0;
    *(uint64_u *)&local_168[232] = 0x3f800000;
    *(uint128_t *)&local_168[240] = 0;
    *(uint32_u *)&local_168[256] = 0;
    *(uint64_u *)&local_168[260] = 0x1ffffffffffff;
    *(uint16_u *)&local_168[268] = 0;
    *(uint8_t *)&local_168[270] = 0;
    *(uint64_u *)&local_168[272] = 0;
    *(uint64_u *)&local_168[280] = 0x3f800000;
    *(uint128_t *)&local_168[288] = 0;
    *(uint32_u *)&local_168[304] = 0;
    *(uint64_u *)&local_168[308] = 0x1ffffffffffff;
    *(uint16_u *)&local_168[316] = 0;
    *(uint8_t *)&local_168[318] = 0;
    *(uint8_t *)&local_168[320] = 0;
    if ((uint8_t)sub_143077650(((struct s_143077650_0 *)(local_1a0)), ((struct s_143077650_1 *)(local_168))) == 0) {
        memcpy(((char *)((void *)a1)) + 640, local_168, 336);
        return v2;
    }
    return 0;
}

void sub_14308edd0(struct class_1463c0920 *a1)
{
    struct s_14573c3b0_0 *v1;

    if (__builtin_expect(!!(a1->f0x3d0_8 == 1 && a1->f0x2b8_32 != 3), 0)) {
        v1 = (struct s_14573c3b0_0 *)sub_140d6b730(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0);
        if (v1 != NULL) {
            sub_14573c3b0(v1, 28); return;
        }
    }
    return;
}

__regs_t sub_14308ee20(struct class_1463c0920 *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;

    a1->f0xca_8 = a1->f0xca_8 | 2;
    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, a2,   &v1,   &v2);
    if (a2 != 10) {
        return __regs(  v2,   v1);
    }
    return __tailcall(sub_14308eb90(a1));
}

int32_t sub_14308ee60(uint64_t a1, uint32_t a2)
{
    return a1 != 0 ? a2 : 0;
}

void sub_14308ee70(struct s_14308ee70_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x34_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14308ee80(struct s_14308ee80_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x38_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14308ee90(struct s_14308ee90_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x1c_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14308eea0(struct class_1463c0920 *a1)
{
    struct s_14308ef60_0 *v1;
    uint32_t v2;
    int32_t v3, v5;
    uint8_t v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        v1 = (struct s_14308ef60_0 *)a1->f0x248_64;
        sub_14308ef60(v1, &local_2c);
        v2 = local_2c;
        if (v2 != 0) {
            v3 = (uint32_t)sub_14308ef70(((struct s_140006c10_32 *)(v1)));
            if (v3 >= 1) {
                v4 = a1->f0x130_8;
                v5 = (int32_t)((int8_t)((v4 & 8) == 0 ? (uint32_t)(uint8_t)((int8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v4) << 3) >> 7) : 1) + a1->f0x274_32 + v3) % v3;
                a1->f0x274_32 = v5;
                sub_14315e000(((struct class_14670d520 *)(local_28)), v2, (uint32_t)(v5 + 1), 0);
                a1->f0x130_8 = a1->f0x130_8 & 0xe7;
            }
        }
    }
    return;
}

void sub_14308ef60(struct s_14308ef60_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x24_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_14308ef70(struct s_14308ef70_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc_32;
}

void sub_14308ef80(struct class_1463c0920 *a1)
{
    int32_t v1, v3, v8;
    uint64_t v2, v4, v9, v10;
    struct s_14308ef80_32 *v5;
    uint32_t v6;
    uint128_t v7;
    uint8_t local_138[304];

    if ((a1->f0x130_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct class_1466cb1e0 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32)));
        v6 = v5->f0xd0_32;
        if ((v6 & 0x7ff) == 1) {
            if ((v6 & 0x1fc0000) != 0x40000) break;
            ((void (*)(FD_ANYARGS))sub_1452cb800)(v5,   &v7);
            if (!(as_f32((uint32_t)v7) > 0.0f)) break;
            a1->f0x130_8 = a1->f0x130_8 | 0x20;
            break;
        }
        v8 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v8 < 1) continue;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v5)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v10;
                v3 = v3 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    }
    return;
}

void sub_14308f050(struct class_1463c0920 *a1)
{
    uint64_t rbp;
    int8_t v1;
    uint32_t v2, v5;
    uint8_t v3, v4;
    struct s_14308f050_33 *v6;
    void *v7;
    uint128_t v8;

    v1 = a1->f0x130_8;
    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)v1;
    if ((v1 & 0x40) != 0) {
        return;
    }
    v3 = v1 | 0x40;
    v4 = v3;
    a1->f0x130_8 = v3;
    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    v6 = (struct s_14308f050_33 *)sub_1451cc460(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6->f0xb8_64;
    if (v7 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1451d3220)(v7, 0,   &v8);
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        return;
    }
    if (1.0f > as_f32((uint32_t)v8)) {
        if (v1 >= 0) {
            ((void (*)(FD_ANYARGS))sub_14308f0e0)(v5, 0);
            v4 = a1->f0x130_8 | 0x80;
        }
        a1->f0x130_8 = v4 & 0xbf;
    }
    return;
}

void sub_14308f0e0(uint32_t a1)
{
    struct s_14308f0e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint64_t local_30;
    uint8_t local_28;

    v1 = (struct s_14308f0e0_32 *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x42c_32 = *(uint32_u *)&g_14abbef44;
    v2 = v1->f0x430_32;
    v3 = *(uint32_u *)&g_14ab5d014;
    local_28 = 2;
    local_30 = v2 != v3;
    v4 = v1->f0x190_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)v1)) + (v5 << 2) + 446) & 1) != 0) {
            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v1)) + (v5 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}

void sub_14308f170(struct class_1463c0920 *a1)
{
    struct s_14308f170_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10;
    v256_t v9;
    struct s_14308f170_35 *v11;
    struct s_140e2d750_1 *v12;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[64];

    sub_140073530(((struct class_14670d520 *)(local_d8)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) == 0) {
        return;
    }
    v1 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
    if (v1 != NULL) {
        local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v2 = *(uint128_t *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 48);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), local_98);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_b8 = u128(0x3f800000, 0x0);
        local_c8 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        sub_1412443f0(local_88, &local_b8, &local_c8);
        v9 = *(v256_u *)&local_88[16];
        v10 = local_98;
        *(uint128_t *)local_58 = *(uint128_t *)local_88;
        *(v256_u *)&local_58[16] = v9;
        *(uint128_t *)&local_58[48] = v10;
        sub_140e2c600(((struct class_14670d520 *)(local_d8)), ((struct s_140118050_0 *)(local_58)));
    }
    v11 = (struct s_14308f170_35 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v11 != NULL) {
        v12 = (struct s_140e2d750_1 *)sub_1450021b0(v11->f0x688_64);
        if (v12 != NULL) {
            sub_140e2d750(((struct s_140014c20_0 *)(local_d8)), v12, 0xffffffff);
        }
    }
    return;
}

void sub_14308f300(struct class_1463c0920 *a1)
{
    struct s_14308ee90_0 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x134_32, a1->f0x138_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        v1 = (struct s_14308ee90_0 *)a1->f0x248_64;
        sub_14308f390(((struct s_1400ca9a0_35 *)(v1)), &local_2c);
        v2 = local_2c;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_14308f3a0(((struct s_140052c00_37 *)(v1)), &local_30);
            v4 = local_30;
            if (v4 == 0) {
                return;
            }
            v3 = v4;
        }
        sub_14308ee90(v1, &local_34);
        sub_1416e2820(((struct class_14670d520 *)(local_28)), local_34, v3, 0);
    }
    return;
}

void sub_14308f390(struct s_14308f390_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x28_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14308f3a0(struct s_14308f3a0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x30_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_14308f3b0(uint32_t a1)
{
    struct s_140a6c470_0 *v1;
    struct s_14308f3b0_32 *v2;
    uint32_t v3, v4, v6;
    struct s_14308f3b0_33 *v5;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_140a6c470_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = (struct s_14308f3b0_33 *)sub_140a6c470(v1);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = (int32_t)(v5->f0xd0_32 << 7) >> 25;
    }
    return v6;
}

void sub_14308f420(struct class_1463c0920 *a1)
{
    struct s_14308f420_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_14308f420_32 *)a1->f0x10_64;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_28);
    v2 = atan2f(v1->f0x44_32, v1->f0x54_32);
    sub_140681030(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 256)), v1, local_28, v2, 0, 23, a1->f0xd8_32, *(uint32_u *)a1->f0x248_64);
    return;
}

void sub_14308f4b0(struct class_1463c0920 *a1)
{
    void *r8;
    void *r9;
    struct s_14308fbf0_3 *v1;
    uint32_t v2, v5, v6, v7, v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v23, v40, v43, v44,
        v49, v52, v53, v55, v56, v58, v60, v64, v66, v68, v72, v74, v77, v78;
    uint64_t v3, v13, v27, v28, v29, v31, v32, v51, v54, v57, v75, v79, v80, v81;
    struct s_14308f4b0_33 *v4;
    void *v9, *v11, *v22, *v24, *v41, *v42, *v45, *v46, *v59, *v62, *v63, *v67, *v70, *v71, *v76;
    v256_t v25, v26, v30, v33, v34, v35, v36, v37, v39;
    uint128_t v38;
    struct s_14308f4b0_34 *v47;
    struct s_14308fbf0_3 *v48;
    struct s_14308f4b0_35 *v50;
    bool v61, v65, v69, v73;
    uint8_t local_e8[20];
    uint8_t local_d4[20];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = (struct s_14308fbf0_3 *)sub_1450a16e0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = a1->f0x240_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = ~v6 & v4->f0x30_32;
        if (!(v7 != 0)) {
            v8 = v6 & 0x7fe0000;
            if (v8 != (v2 & 0xfffe0000)) {
                r8 = (void *)(uint64_t)v8;
                r9 = (void *)(uint64_t)v7;
                v3 = 0;
            } else {
                v9 = (void *)v4->f0x0_64;
                if (v9 == NULL) {
                    r8 = (void *)(uint64_t)v8;
                    r9 = (void *)(uint64_t)v7;
                    v3 = 0;
                } else {
                    v3 = ((uint64_t)(sub_1450a16e0(*(uint32_u *)(((char *)(v9)) + v5 * v4->f0x8_32 + 156))));
                    r8 = (void *)(uint64_t)v8;
                    r9 = (void *)(uint64_t)v7;
                }
            }
        } else {
            r8 = (void *)(uint64_t)v6;
            r9 = (void *)(uint64_t)v7;
            v3 = 0;
        }
    }
    *(uint64_u *)&local_d4[12] = v3;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_b8 = 0;
    sub_140438820(local_e8);
    v10 = *(uint32_u *)(a1->f0x248_64 + 68);
    if (a1->f0x258_32 < v10) {
        v11 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v12 = a1->f0x25c_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v11, ((void *)(a1->f0x260_64)), (uint64_t)v12 << 2);
            r8 = (void *)__clobbered_r8;
        } else {
            r8 = (void *)(uint64_t)v12;
        }
        v13 = a1->f0x260_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
            r8 = (void *)__clobbered_r8;
        }
        a1->f0x260_64 = (uint64_t)v11;
        a1->f0x258_32 = v10;
        r9 = (void *)__clobbered_r9;
    }
    v14 = *(uint32_u *)&local_e8[8];
    v15 = v10 * 100 / 75 - 1;
    v16 = (v15 >> 1) | v15;
    v17 = (v16 >> 2) | v16;
    v18 = (v17 >> 4) | v17;
    v19 = (v18 >> 8) | v18;
    v20 = (v19 >> 16) | v19;
    v21 = v20 + 1;
    if (__builtin_expect(!!(v14 < v21), 1)) {
        v22 = *(ptr_u *)local_e8;
        v23 = v20 < 31 ? 32 : v21;
        *(uint32_u *)&local_e8[16] = *(uint32_u *)&local_e8[12];
        v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v26 = v_eq32x8(v25, v25);
        *(ptr_u *)local_e8 = v24;
        v27 = (uint64_t)v23 + 0x3fffffffffffffff;
        v28 = v27 & 0x3fffffffffffffff;
        v29 = v28 - ((uint32_t)v27 & 7) + 8;
        v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        do {
            r8 = ((char *)(v24)) + 4;
            r9 = ((char *)(v24)) + 8;
            v32 = v31 + 8;
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)r9, (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)r8, 0, 2)), v256(0, 0, 0, 0))));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v26);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v26);
            v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v24,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
            v24 = ((char *)(v24)) + 32;
            v31 = v32;
        } while (v29 != v31);
        v40 = *(uint32_u *)&local_e8[16];
        *(uint32_u *)&local_e8[12] = 0;
        *(uint32_u *)&local_e8[8] = v23;
        if (__builtin_expect(!!(v40 != 0 && v14 != 0), 1)) {
            v41 = ((char *)(v22)) + ((uint64_t)v14 << 2);
            v42 = v22;
            do {
                v43 = *(uint32_u *)v42;
                if (v43 == 0) goto continue_b21;
                v44 = *(uint32_u *)&local_e8[8];
                r8 = *(ptr_u *)local_e8;
                r9 = ((char *)(r8)) + ((uint64_t)((v44 - 1) & v43) << 2);
                v45 = ((char *)(r8)) + ((uint64_t)v44 << 2);
                while (*(uint32_u *)r9 != 0) {
                    v46 = ((char *)(r9)) + 4;
                    r9 = v46 == v45 ? r8 : v46;
                }
                *(uint32_u *)r9 = v43;
                *(uint32_u *)&local_e8[12] = *(uint32_u *)&local_e8[12] + 1;
            continue_b21:
                v42 = ((char *)(v42)) + 4;
            } while (v42 != v41);
        }
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
            r8 = (void *)__clobbered_r8;
            r9 = (void *)__clobbered_r9;
        }
    }
    v47 = (struct s_14308f4b0_34 *)a1->f0x248_64;
    v48 = ((struct s_14048b060_32 *)(*(ptr_u *)&local_d4[12]));
    v49 = v47->f0x44_32;
    if (v49 != 0) {
        *(ptr_u *)&local_d4[4] = v1;
        v50 = (struct s_14308f4b0_35 *)v47->f0x48_64;
        v51 = (uint64_t)v49 * 56 + (uint64_t)v50;
        do {
            v52 = v50->f0x0_32;
            *(uint32_u *)local_d4 = v52;
            if (v50->f0x4_8 != 0) goto continue_b27;
            v53 = *(uint32_u *)&local_e8[8];
            if (__builtin_expect(!!(v53 == 0), 0)) {
                v54 = (uint64_t)&v50->f0x30_32;
            } else {
                if (v52 == 0) {
                    v55 = v50->f0x30_32;
                    if (v55 == 0) {
                        v54 = (uint64_t)&v50->f0x30_32;
                        goto L_b48;
                    }
                    v56 = v53 - 1;
                    r8 = (void *)(uint64_t)v55;
                    v57 = *(uint64_u *)local_e8;
                    v54 = (uint64_t)&v50->f0x30_32;
                } else {
                    v57 = *(uint64_u *)local_e8;
                    v58 = v53 - 1;
                    r9 = (void *)(uint64_t)(v58 & v52);
                    v59 = (void *)(v57 + ((uint64_t)r9 << 2));
                    v60 = *(uint32_u *)v59;
                    v61 = v60 == 0;
                    r8 = (void *)(((uint64_t)r8 & 0xffffffffffffff00) | (uint8_t)v61);
                    if (!v61 && v60 != v52) {
                        v62 = (void *)(v57 + ((uint64_t)v53 << 2));
                        do {
                            v63 = ((char *)(v59)) + 4;
                            v59 = (void *)(v63 == v62 ? v57 : (uint64_t)v63);
                            v64 = *(uint32_u *)v59;
                            v65 = v64 == 0;
                            r8 = (void *)(((uint64_t)r8 & 0xffffffffffffff00) | (uint8_t)v65);
                        } while (!v65 && v64 != v52);
                        r9 = v59;
                    }
                    if ((uint8_t)(uint64_t)r8 == 0) goto continue_b27;
                    v66 = v50->f0x30_32;
                    if (v66 == 0) {
                        v54 = (uint64_t)&v50->f0x30_32;
                        goto L_b48;
                    }
                    v56 = v58;
                    r8 = (void *)(uint64_t)v66;
                    v54 = (uint64_t)&v50->f0x30_32;
                }
                v67 = (void *)(v57 + ((uint64_t)(v56 & (uint32_t)(uint64_t)r8) << 2));
                v68 = *(uint32_u *)v67;
                v69 = v68 == 0;
                r9 = (void *)(((uint64_t)r9 & 0xffffffffffffff00) | (uint8_t)v69);
                if (__builtin_expect(!!(!v69 && v68 != (uint32_t)(uint64_t)r8), 0)) {
                    v70 = (void *)(v57 + ((uint64_t)v53 << 2));
                    do {
                        v71 = ((char *)(v67)) + 4;
                        v67 = (void *)(v71 == v70 ? v57 : (uint64_t)v71);
                        v72 = *(uint32_u *)v67;
                        v73 = v72 == 0;
                        r9 = (void *)(((uint64_t)r9 & 0xffffffffffffff00) | (uint8_t)v73);
                    } while (!v73 && v72 != (uint32_t)(uint64_t)r8);
                }
                if ((uint8_t)(uint64_t)r9 == 0) goto continue_b27;
            }
        L_b48:
            if ((uint8_t)sub_14308fbf0(v50->f0xc_32, ((void *)(v50->f0x10_64)), ((struct s_14308fbf0_2 *)(local_a8)), v1, v50->f0x28_8) != 0) {
                r8 = (void *)__clobbered_r8;
                r9 = (void *)__clobbered_r9;
                goto continue_b27;
            }
            if ((uint8_t)sub_14308fbf0(v50->f0x1c_32, ((void *)(v50->f0x20_64)), ((struct s_14308fbf0_2 *)(local_b8)), v48, v50->f0x29_8) != 0) {
                r8 = (void *)__clobbered_r8;
                r9 = (void *)__clobbered_r9;
                goto continue_b27;
            }
            v74 = a1->f0x25c_32;
            if (v74 != a1->f0x258_32) {
                v75 = v74;
                v76 = (void *)a1->f0x260_64;
            } else {
                v77 = (v74 < 2 ? 1 : v74 >> 1) + v74;
                v76 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
                v78 = a1->f0x25c_32;
                if (__builtin_expect(!!(v78 != 0), 0)) {
                    memcpy(v76, ((void *)(a1->f0x260_64)), (uint64_t)v78 << 2);
                }
                v79 = a1->f0x260_64;
                if (__builtin_expect(!!(v79 != 0), 0)) {
                    sub_144d9c130(v79);
                }
                a1->f0x260_64 = (uint64_t)v76;
                a1->f0x258_32 = v77;
                v75 = a1->f0x25c_32;
                v48 = ((struct s_14048b060_32 *)(*(ptr_u *)&local_d4[12]));
            }
            a1->f0x25c_32 = v75 + 1;
            *(uint32_u *)(((char *)(v76)) + ((uint64_t)(uint32_t)v75 << 2)) = v52;
            if (*(uint32_u *)v54 == 0) {
                v54 = (uint64_t)local_d4;
            } else {
                local_c0 = 0;
            }
            sub_140f5e5c0(((struct s_14019a120_0 *)(local_e8)), ((void *)(v54)), &local_c0);
            r8 = (void *)__clobbered_r8;
            r9 = (void *)__clobbered_r9;
            v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&local_d4[4]));
        continue_b27:
            v50 = ((struct s_14308f4b0_35 *)(((char *)((void *)v50)) + 56));
        } while ((uint64_t)v50 != v51);
    }
    sub_14019a120(((struct s_14019a120_0 *)(local_e8)));
    v80 = *(uint64_u *)&local_b8[8];
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    v81 = *(uint64_u *)&local_a8[8];
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    return;
}

void sub_14308fad0(struct class_1463c0920 *a1)
{
    uint64_t v1, v5, v13;
    struct s_14308a4e0_0 *v2;
    struct s_144fc0770_0 *v3;
    uint32_t v4, v6, v8, v9, v12;
    struct s_14308fad0_33 *v7;
    void *v10;
    struct s_144fc0770_0 *v11;
    uint8_t local_88[48];
    uint8_t local_58[56];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14308a4e0_0 *)sub_140d6b730(*(uint32_u *)v1, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_14308a6e0(v2);
    v3 = (struct s_144fc0770_0 *)sub_140890620(*(uint32_u *)v1);
    if (v3 != NULL) {
        v4 = (uint32_t)sub_14522d140(v3, local_58, 6, 1, 1);
        if (v4 != 0) {
            v5 = 0;
            do {
                sub_14308a4e0(v2, ((struct s_14003d350_38 *)(*(uint64_u *)(local_88 + (v5 << 3) + 48))));
                v5 = v5 + 1;
            } while (v4 != v5);
        }
    }
    v6 = a1->f0x240_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_144fc0770_0 *)sub_140890620(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
    if (v11 != NULL) {
        v12 = (uint32_t)sub_14522d140(v11, local_58, 6, 1, 1);
        if (v12 != 0) {
            v13 = 0;
            do {
                sub_14308a4e0(v2, ((struct s_14003d350_38 *)(*(uint64_u *)(local_88 + (v13 << 3) + 48))));
                v13 = v13 + 1;
            } while (v12 != v13);
        }
    }
    return;
}

int32_t sub_14308fbf0(uint64_t a1, void *a2, struct s_14308fbf0_2 *a3, struct s_14308fbf0_3 *a4, uint8_t a5)
{
    uint64_t rbp;
    uint8_t v1;
    uint64_t v2, v8, v9, v12, v16, v19, v21, v24, v27;
    void *v3, *v10, *v25, *v26;
    struct s_14308fbf0_32 *v4, *v7, *v13, *v20;
    uint32_t v5, v6, v11, v14, v15, v17, v18, v22, v23;

    v1 = a5;
    if (a4 == NULL) {
        rbp = 0;
        return rbp;
    }
    if (v1 != 0) {
        v2 = sub_1401e8110(a4->f0x2d0_32, ((void *)(a4->f0x2d8_64)), 0xeb8c1013);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rbp;
        }
        a1 = (uint32_t)a1;
    }
    if ((uint32_t)a1 == 0) {
        rbp = 0;
        return rbp;
    }
    v3 = ((char *)(a2)) + ((uint64_t)(uint32_t)a1 << 2);
    do {
        v4 = (struct s_14308fbf0_32 *)a3->f0x8_64;
        v5 = *(uint32_u *)a2;
        v6 = a3->f0x4_32;
        if (v6 == 0) {
            v7 = v4;
        } else {
            v8 = v6;
            v7 = v4;
            do {
                v9 = v8 >> 1;
                v10 = ((char *)((void *)v7)) + (v9 << 3);
                v11 = *(uint32_u *)v10;
                v8 = v11 >= v5 ? v9 : ~v9 + v8;
                v7 = (struct s_14308fbf0_32 *)(v11 < v5 ? (uint64_t)v10 + 8 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v4 + ((uint64_t)v6 << 3) || v7->f0x0_32 != v5) {
            v12 = sub_1402255d0(a4, v5);
            rbp = (uint32_t)v12;
            v13 = (struct s_14308fbf0_32 *)a3->f0x8_64;
            v14 = a3->f0x4_32;
            v15 = a3->f0x0_32;
            if ((uint64_t)v13 + ((uint64_t)v14 << 3) == (uint64_t)v7) {
                if (__builtin_expect(!!(v14 != v15), 0)) {
                    v16 = v14;
                } else {
                    v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v13 = (struct s_14308fbf0_32 *)sub_144d9c140(4, (uint64_t)v17 << 3);
                    v18 = a3->f0x4_32;
                    if (v18 != 0) {
                        memcpy(v13, ((void *)(a3->f0x8_64)), (uint64_t)v18 << 3);
                    }
                    v19 = a3->f0x8_64;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    a3->f0x8_64 = (uint64_t)v13;
                    a3->f0x0_32 = v17;
                    v16 = a3->f0x4_32;
                }
                a3->f0x4_32 = (uint32_t)v16 + 1;
                *(uint64_u *)(((char *)((void *)v13)) + (v16 << 3)) = ((uint8_t)v12 != 0 ? (uint64_t)0x100000000 : 0) | v5;
            } else {
                if (v14 != v15) {
                    v20 = v13;
                    v21 = v14;
                } else {
                    v22 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v20 = (struct s_14308fbf0_32 *)sub_144d9c140(4, (uint64_t)v22 << 3);
                    v23 = a3->f0x4_32;
                    if (v23 != 0) {
                        memcpy(v20, ((void *)(a3->f0x8_64)), (uint64_t)v23 << 3);
                    }
                    v24 = a3->f0x8_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    a3->f0x8_64 = (uint64_t)v20;
                    a3->f0x0_32 = v22;
                    v21 = a3->f0x4_32;
                }
                v25 = ((char *)((void *)v20)) + (v21 << 3);
                v26 = ((char *)((void *)v20)) + (((uint64_t)v7 - (uint64_t)v13) & 0x7fffffff8);
                v27 = (uint64_t)v25 - (uint64_t)v26 - 8;
                *(uint64_u *)v25 = *(uint64_u *)(((char *)((void *)v20)) + ((uint64_t)((uint32_t)v21 - 1) << 3));
                memmove(((char *)(v25)) - v27, v26, v27);
                a3->f0x4_32 = a3->f0x4_32 + 1;
                *(uint64_u *)v26 = ((uint8_t)v12 != 0 ? (uint64_t)0x100000000 : 0) | v5;
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | v7->f0x4_8;
        }
        if ((uint8_t)rbp != 0) {
            return rbp;
        }
        a2 = ((char *)(a2)) + 4;
    } while (a2 != v3);
    return rbp;
}
