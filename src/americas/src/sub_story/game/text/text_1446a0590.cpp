#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404ed5b0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/network/network_1414ed020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/peds/peds_144ae1100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1454347c0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572a310.h"

void class_146661580::vf1(uint8_t a2, struct s_1400016d0_33 *a3)
{
    sub_140d00420(((struct class_146661070 *)(this)), a2, a3);
    sub_1446a23b0(this, a3); return;
}

void class_146661580::vf2(struct s_1446a05c0_1 *a2)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf2(((struct class_14638e010 *)(a2)));
    a2->f0x2a21_8 = 1;
    this->f0x6b0_32 = *(uint32_u *)&g_149e405fc;
    this->f0x6b4_32 = 2;
    sub_1446a2790(this, a2); return;
}

void class_146661580::vf3(uint64_t a2, struct s_1400016d0_33 *a3)
{
    sub_140cfe950(this);
    sub_1446a23b0(this, a3); return;
}

uint64_t class_146661580::vf4(uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_1446a0630_32 *v2;
    uint64_t v3, v4;

    sub_140a21bd0(this);
    v1 = this->f0x698_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (struct s_1446a0630_32 *)this->f0x690_64;
    v3 = (uint32_t)v1 << 5;
    while (v2->f0x8_64 != a3) {
        v4 = v3 - 32;
        if (v3 == 32) {
            return v4;
        }
        v2 = ((struct s_1446a0630_32 *)(((char *)((void *)v2)) + 32));
        v3 = v4;
    }
    return sub_1446a2310(((struct s_140040120_33 *)(((char *)((void *)this)) + 1680)), ((struct s_14014ede0_33 *)(v2)));
}

uint64_t class_146661580::vf5(uint8_t a2, struct s_140001440_32 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_1446a0690_32 *v4;

    sub_140a23290(__noarg, a2, a3);
    v1 = this->f0x698_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x690_64;
        v3 = (uint32_t)v1 << 5;
        for (;;) {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v2)) + 8)));
            if ((void *)v4 == a3) break;
            if (v3 == 32) goto L_b7;
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 32;
        }
        v5 = sub_14526f780(v4->f0x9c_32);
        if (v5 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v5))), ((char *)(v2)) + 24, 0, 0);
        }
    }
L_b7:
    v6 = sub_144e6ea40(a3->f0x9c_32);
    if (v6 == 0) {
        return v6;
    }
    return sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x29dbfab9);
}

void class_146661580::vf6(struct s_1418a4180_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1446a0730_32 *v2;
    void *v5;
    struct s_1446a0730_33 *v6;

    if (a2->f0x1c98_32 != 0) {
        v1 = a2->f0x14d8_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (struct s_1446a0730_33 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                        if (v6 != NULL && v6->f0x2b58_32 == 1) {
                            v6->f0xb242_8 = v6->f0xb242_8 & 0xbf;
                        }
                    }
                }
            }
        }
    }
    sub_1418a4180(this, a2);
    a2->f0x2a21_8 = 0;
    return;
}

void class_146661580::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    void *v1, *v2, *v9;
    uint32_t v3, v5, v7, v8, v11;
    struct s_1446a07d0_34 *v4;
    struct s_1446a07d0_32 *v6;
    struct s_1446a07d0_33 *v10;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    sub_1446a11f0(this, a2);
    v1 = ((char *)((void *)this)) + 32;
    sub_1453085b0(((struct s_14012eab0_0 *)(v1)), a3);
    if (this->f0x28_32 == 0) {
        v2 = ((char *)((void *)a2)) + 7600;
        v3 = 0;
        for (;;) {
            if ((int32_t)v3 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v2)))) break;
            v4 = (struct s_1446a07d0_34 *)sub_1451c86c0(v2, v3);
            sub_144ae1100(v4->f0x80_32, local_5c);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_5c, *(uint16_u *)&local_5c[2]) != 0) {
                sub_1451c86b0(v4, local_58);
                sub_14572a310(((struct s_14012eab0_0 *)(v1)), *(uint32_u *)local_5c, local_58);
                break;
            }
            v3 = v3 + 1;
        }
    }
    if (a2->f0x1c98_32 != 0) {
        v5 = a2->f0x14d8_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = (struct s_1446a07d0_33 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)));
                        if (v10 != NULL && v10->f0x2b58_32 == 1) {
                            v10->f0xb242_8 = v10->f0xb242_8 | 0x40;
                        }
                    }
                }
            }
        }
    }
    v11 = this->f0x6a0_32;
    if (__builtin_expect(!!(v11 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v11) {
    case 0:
        sub_1446a13a0(this, a2); return;
    case 1:
        sub_1446a1960(this, a2); return;
    case 2:
        sub_1446a19c0(this, a2); return;
    case 3:
        sub_1446a1bc0(this, a2); return;
    default:
        __unreachable();
    }
}

void class_146661580::vf9(uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_68[32];

    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xd107397c, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x37859fd5, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x993561f0, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x3ca084db, 20.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x769b543, 25.0f, 2000, 0, 1, 0, 0);
    if (this->f0x28_32 == 3) {
        *(uint32_u *)&local_68[16] = 0x1ffff;
        *(uint32_u *)&local_68[28] = 0;
        if (this->f0x3e0_32 != 0) {
            v1 = ((char *)((void *)this)) + 96;
            v2 = 0;
            do {
                *(uint128_t *)local_68 = *(uint128_t *)v1;
                *(uint64_u *)&local_68[20] = 0x540400000;
                sub_14101ec80(a3, 0x401b7ef3, 25.0f, 5000, 1, 1, ((uint64_t)(local_68)), (uint32_t)(v2 + 1000));
                v2 = v2 + 1;
                v1 = ((char *)(v1)) + 16;
            } while (v2 < this->f0x3e0_32);
        }
    }
    return;
}

void *class_146661580__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x173f7395;
    return a2;
}

void class_146661580::vf16(struct s_1400016d0_33 *a2, uint16_t a3)
{
    struct s_1446a0c70_1 *v1;
    struct s_1446a0ba0_32 *v2;
    uint64_t v3;

    v1 = (struct s_1446a0c70_1 *)sub_1446a0c50(((void *)(this->f0x690_64)), this->f0x698_16, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446a0ba0_32 *)sub_1452da260(a2);
    if (v2 == NULL) {
        return;
    }
    if ((int8_t)a3 < 0) {
        v3 = 0;
        if (v2->f0x1888_64 == 0) {
            return;
        }
        sub_1446a0c70(this, v1, v3); return;
    }
    if ((a3 >> 8) & 1) {
        v3 = 1;
        if (v2->f0x1888_64 == 0) {
            return;
        }
        sub_1446a0c70(this, v1, v3); return;
    }
    if ((a3 >> 9) & 1) {
        v3 = 2;
    } else if ((a3 >> 10) & 1) {
        v3 = 3;
    } else if ((a3 >> 11) & 1) {
        v3 = 4;
    } else {
        v3 = ((uint32_t)((a3 >> 12) & 1) - 1) | 5;
    }
    if (v2->f0x1888_64 != 0) {
        sub_1446a0c70(this, v1, v3); return;
    }
    return;
}

void *sub_1446a0c50(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint64_u *)(((char *)(a1)) + 8) == (uint64_t)a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void sub_1446a0c70(struct class_146661580 *a1, struct s_1446a0c70_1 *a2, uint32_t a3)
{
    struct s_1446a0c70_32 *v1, *v11, *v15;
    uint32_t v2, v5, v9;
    uint64_t v3, v13, v16, v17;
    bool v4;
    struct s_1446a0c70_33 *v6;
    struct s_140876f40_0 *v7;
    void *v8;
    int64_t v10;
    struct s_1446a0c70_34 *v12;
    struct s_140264ac0_0 *v14;
    uint32_t local_48;
    uint8_t local_39;

    v1 = (struct s_1446a0c70_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x10_32 != a3) {
        a2->f0x14_32 = *(uint32_u *)&g_14abbef40;
    }
    a2->f0x10_32 = a3;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    v4 = v3 == 0;
    if (v4) {
        v5 = v2;
    } else {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x29dbfab9);
        v5 = *(uint32_u *)(a2->f0x8_64 + 156);
    }
    v6 = (struct s_1446a0c70_33 *)sub_14526f780(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140876f40_0 *)sub_145451dc0(v6);
    v8 = ((char *)((void *)a2)) + 24;
    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v7, v8, 0, 0);
    v6->f0x1520_8 = v6->f0x1520_8 & 0xfe;
    v9 = a3 + 1;
    if (v9 <= 6) {
        switch ((uint64_t)v9) {
        case 0: case 5:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 51);
            local_48 = 5;
            v10 = 37;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        case 1:
            v11 = (struct s_1446a0c70_32 *)a2->f0x8_64;
            v12 = (struct s_1446a0c70_34 *)sub_1409ebe80(v11->f0x9c_32);
            if (v12 != NULL && v12->f0xfa_8 == 0) {
                sub_140d00480(v11, 48);
                v11 = (struct s_1446a0c70_32 *)a2->f0x8_64;
            }
            if ((uint8_t)sub_1446a0fb0(a1->f0x6a0_32, v11) == 0) {
                return;
            }
            local_48 = 5;
            v10 = 49;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        case 2:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 51);
            local_48 = 5;
            v10 = 40;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        case 3:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 37);
            if ((uint8_t)sub_1446a0f30(((struct s_1400016d0_33 *)(a2->f0x8_64))) != 0) {
                v13 = sub_14526f780(*(uint32_u *)(a2->f0x8_64 + 156));
                if (v13 != 0) {
                    sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v13))))), 38, v8, 2000, 21);
                }
            }
            if (v4) {
                return;
            }
            v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_39 = 1;
            sub_140264ac0(v14, 0x29dbfab9, &local_39, 0x8000);
            return;
        case 4:
            break;
        case 6:
            sub_140d00480(((struct s_1400016d0_33 *)(a2->f0x8_64)), 51);
            local_48 = 5;
            v10 = 36;
            sub_14109b1c0(v7, v10, v8, 0, local_48);
            return;
        default:
            __unreachable();
        }
    }
    v15 = (struct s_1446a0c70_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(a1->f0x6bc_8 != 0), 0)) {
        a1->f0x6b8_32 = a1->f0x6b8_32 + 1;
        sub_140d00480(v15, 52); return;
    }
    v16 = ((uint64_t)(sub_1450ab0d0(v15->f0x9c_32)));
    if (v16 != 0) {
        v17 = sub_1412007d0(((struct class_146396d00 *)(v16 + 400)), 0x19cce48b);
        v15 = (struct s_1446a0c70_32 *)a2->f0x8_64;
        if ((uint8_t)v17 != 0) {
            if (sub_14526f780(v15->f0x9c_32) != 0) {
                sub_14109b1c0(v7, 97, v8, 5000, 5);
                a1->f0x6bc_8 = 1;
                v15 = (struct s_1446a0c70_32 *)a2->f0x8_64;
            }
        }
    }
    a1->f0x6b8_32 = a1->f0x6b8_32 + 1;
    sub_140d00480(v15, 52); return;
}

int8_t sub_1446a0f30(struct s_1446a0f30_0 *a1)
{
    struct s_1446a0f30_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_18;

    v1 = (struct s_1446a0f30_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145491cc0(v1->f0x330_32, v1->f0x334_8);
    if (v2 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 317) & 0x20) != 0 || (*(uint8_t *)(v2 + 309) & 0x20) != 0 || (*(uint8_t *)(v2 + 160) & 0x20) != 0) {
        v3 = a1->f0x9c_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = sub_1446a10b0(&local_18, v3);
        if (1.5f > as_f32((uint32_t)v4)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1446a0fb0(uint32_t a1, struct s_1446a0fb0_1 *a2)
{
    struct s_1446a0fb0_32 *v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1446a0fb0_33 *v4;

    if ((a1 & 0xfffffffe) != 2) {
        return 0;
    }
    v1 = (struct s_1446a0fb0_32 *)sub_14526f770(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1888_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1446a1020(v2, a2) != 0) {
            v3 = ((uint64_t)(sub_145311f50(a2->f0x9c_32)));
            if (v3 != 0) {
                v4 = (struct s_1446a0fb0_33 *)sub_145311e70(((void *)(v3)));
                v5 = sub_14079c4f0(v4->f0x10_32, v4->f0x48_32);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1446a1020(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0;
    local_48 = 0;
    sub_1414ed670(((struct class_1466d26b0 *)(((char *)(a1)) + 7600)), &local_38, &local_48);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = v_fsub32x4(local_38, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint128_t sub_1446a10b0(void *a1, uint32_t a2)
{
    uint128_t v1, v5, v6, v7, v8;
    struct s_1446a10b0_32 *v2;
    struct s_1453110b0_0 *v3;
    struct s_1405bc1e0_2 *v4;
    float v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1446a10b0_32 *)sub_145311f50(a2);
    if (v2 == NULL) {
        return 0x461c4000;
    }
    v3 = (struct s_1453110b0_0 *)v2->f0xe0_64;
    if (v3 == NULL) {
        return 0x461c4000;
    }
    local_68 = v1;
    sub_144dc3790(&local_68, &local_88);
    v4 = (struct s_1405bc1e0_2 *)sub_145311e70(v2);
    if ((uint8_t)sub_1405bc1e0(v3, &local_88, v4) == 0) {
        v5 = 0x461c4000;
    } else {
        sub_144ff9ee0(v4, local_48, 0);
        local_58 = local_88;
        if ((uint8_t)sub_1454347c0(&local_78, v3, &local_58, local_48) == 0) {
            v5 = 0x461c4000;
        } else {
            v6 = v_fsub32x4(local_78, local_88);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        }
    }
    return v5;
}

void sub_1446a11f0(struct class_146661580 *a1, void *a2)
{
    uint16_t v1, v20;
    uint32_t v2, v3, v7, v8, v9, v12;
    void *v4, *v11, *v19;
    uint64_t v5, v10, v14, v16, v18;
    struct s_1446a11f0_32 *v6;
    struct s_1446a0c70_1 *v13, *v15;
    struct s_1446a11f0_33 *v17;
    int32_t v21;

    v1 = a1->f0x698_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x690_64;
        v5 = (uint64_t)v2 << 5;
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v4)) + v5 + 8)));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = v3 - 1;
            v8 = v7 & 0xffff;
            a1->f0x698_16 = v7;
            v9 = v2 & 0xffff;
            v10 = (v8 << 5) + (uint64_t)v4;
            v11 = ((char *)(v4)) + (v9 << 5);
            if (__builtin_expect(!!(v9 != v8), 1)) {
                sub_144fdb1c0(((struct s_140c8d450_0 *)(v11)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v10 + 8))));
            }
            *(uint32_u *)(((char *)(v11)) + 24) = *(uint32_u *)(v10 + 24);
            *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)(v10 + 16);
            v2 = v2 - 1;
        } else {
            sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(v6->f0x9c_32))));
            v12 = *(uint32_u *)(a1->f0x690_64 + v5 + 16);
            if (__builtin_expect(!!(v12 + 1 < 2), 0)) {
                if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(v6))) == 0) goto continue_b23;
                v13 = (struct s_1446a0c70_1 *)(v5 + a1->f0x690_64);
                v14 = 3;
            } else {
                if (v12 == 3) {
                    if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(v6))) != 0) goto continue_b23;
                    v15 = (struct s_1446a0c70_1 *)(v5 + a1->f0x690_64);
                    v16 = 0;
                    sub_1446a0c70(a1, v15, v16);
                    goto continue_b23;
                }
                if (v12 != 2) goto continue_b23;
                v17 = (struct s_1446a11f0_33 *)sub_1451cada0(v6->f0x9c_32);
                if (v17 != NULL) {
                    v17->f0x44_64 = v17->f0x44_64 | 0x100000008;
                }
                if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(v6))) == 0) goto continue_b23;
                v18 = sub_1446a0360(v6->f0x9c_32);
                v19 = (void *)a1->f0x690_64;
                if ((uint8_t)v18 == 0) {
                    if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v19)) + v5 + 20)) <= 0x2710) {
                        if ((uint8_t)sub_1446a2290(a2) != 0) goto continue_b23;
                        v19 = (void *)a1->f0x690_64;
                    }
                }
                v13 = ((struct s_1446a0630_32 *)(((char *)(v19)) + v5));
                v14 = 3;
            }
            sub_1446a0c70(a1, v13, v14);
        }
    continue_b23:
        v20 = a1->f0x698_16;
        v21 = v2 + 1;
        v2 = v21;
        v3 = v20;
    } while ((int32_t)v2 < v20);
    return;
}

void sub_1446a13a0(struct class_146661580 *a1, struct s_1446a13a0_1 *a2)
{
    uint64_t v1, v6, v7, v11, v14, v17, v19, v20, v21, v22, v23, v24, v27, v28, v30, v31, v32, v46, v48,
        v50, v57, v58, v59, v61, v66, v67, v69, v70;
    uint16_t v2, v47, v49;
    uint32_t v3, v4, v5, v16, v18, v26, v33, v54, v55, v56;
    struct s_1446a13a0_32 *v8;
    uint32_t v9, v29, v35, v37, v38, v39, v42, v45, v53, v71;
    uint128_t v10;
    float v12, v15;
    struct s_1446a13a0_33 *v13;
    void *v25, *v51;
    struct s_1446a13a0_35 *v34;
    struct s_1446a13a0_34 *v36;
    struct s_1446a13a0_37 *v40;
    struct s_1446a13a0_38 *v41;
    uint8_t v43;
    struct s_1446a13a0_39 *v44;
    struct s_1446a13a0_40 *v52;
    int64_t v60, v62, v63, v64, v65, v68;
    uint8_t local_428[32];
    uint128_t local_408;
    uint8_t local_3f8[8];
    uint8_t local_3f0[404];
    uint8_t local_258[228];
    uint8_t local_138[20];

    *(uint32_u *)&local_3f0[400] = 0;
    a1->f0x6b8_32 = 0;
    a1->f0x6bc_8 = 0;
    v1 = sub_1446a2290(a2);
    v2 = a1->f0x698_16;
    if ((uint8_t)v1 == 0) {
        v3 = 1;
    } else {
        v3 = (uint16_t)((uint32_t)v2 >> 1) < 3 ? (uint32_t)v2 >> 1 : 3;
    }
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v7 = v6 << 5;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x690_64 + v7 + 8)));
            if (v8 == NULL) goto continue_b10;
            if ((uint8_t)sub_1446a0f30(v8) == 0) {
                if (*(uint32_u *)(a1->f0x690_64 + v7 + 16) != 1) {
                    v9 = v8->f0x9c_32;
                    if (sub_14526f780(v9) == 0) goto continue_b10;
                    local_408 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                    v10 = sub_1446a10b0(&local_408, v9);
                    v11 = ((uint64_t)(sub_145311f50(v8->f0x9c_32)));
                    if (v11 == 0) {
                        v12 = 5.0f - as_f32((uint32_t)v10);
                    } else {
                        v13 = (struct s_1446a13a0_33 *)sub_145311e70(((void *)(v11)));
                        if ((uint8_t)sub_14079c3e0(v13->f0x10_32, v13->f0x48_32) == 0) {
                            v12 = 5.0f - as_f32((uint32_t)v10);
                        } else {
                            v12 = as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        }
                    }
                    v14 = sub_144f47310(v8->f0x9c_32, 0);
                    v15 = 2.0f + v12;
                    if ((uint8_t)v14 == 0) {
                        v12 = v15;
                    }
                    v16 = *(uint32_u *)&local_3f0[400];
                    v17 = (uint64_t)local_428 + ((int64_t)v16 << 3);
                    *(uint32_u *)&local_3f0[400] = v16 + 1;
                    *(uint32_u *)(v17 + 56) = v6;
                    *(float_u *)(v17 + 60) = v12;
                    v18 = *(uint32_u *)&local_3f0[400];
                    if (v18 < 2) goto continue_b10;
                    v19 = *(uint64_u *)(local_428 + ((int64_t)v18 << 3) + 48);
                    v20 = (int64_t)v18 - 2;
                    v21 = (int64_t)v18 - 1;
                    for (;;) {
                        v22 = v20 >> 1;
                        v23 = (uint64_t)local_428 + (v22 << 3);
                        if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 1, 1, 7, 7)) > *(float_u *)(v23 + 60))) break;
                        *(uint64_u *)(local_428 + (v21 << 3) + 56) = *(uint64_u *)(v23 + 56);
                        if (v20 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v20 = v22 - 1;
                        v21 = v22;
                    }
                    *(uint64_u *)(local_428 + (v21 << 3) + 56) = v19;
                    goto continue_b10;
                }
            }
            v4 = v4 + 1;
            if ((uint8_t)sub_1446a0360(v8->f0x9c_32) == 0) {
                v24 = sub_144dc06c0(*(uint32_u *)(a1->f0x690_64 + v7 + 20));
                if ((uint32_t)v24 <= *(uint32_u *)&g_149e405f8) goto continue_b10;
            }
            v5 = v5 + 1;
        continue_b10:
            v6 = v6 + 1;
        } while (v6 < a1->f0x698_16);
    }
    if (v4 >= v3) {
        if (v3 > v5) {
            return;
        }
        v25 = ((char *)((void *)a2)) + 7600;
        if ((int32_t)sub_145211700(((struct class_1466d26b0 *)(v25))) >= 1) {
            v26 = a2->f0x1c98_32;
            if (v26 >= 1) {
                v27 = *(uint64_u *)&g_146df5b88;
                v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                *(uint64_u *)&g_146df5b88 = v28;
                v29 = f32_to_i32_trunc((float)v26 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v28 & 0x7fff));
                v30 = ((int32_t (*)(FD_ANYARGS))sub_145211700)(v25, (uint8_t)v28);
                v31 = *(uint64_u *)&g_146df5b88;
                v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                *(uint64_u *)&g_146df5b88 = v32;
                v33 = f32_to_i32_trunc((float)(int32_t)v30 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v32 & 0x7fff));
                if (a2->f0x1c98_32 <= v29) {
                    v34 = NULL;
                } else {
                    v35 = *(uint32_u *)(((char *)((void *)a2)) + (uint64_t)v29 * 40 + 5336);
                    if (v35 == 0x1ffff) {
                        v34 = NULL;
                    } else {
                        v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v37 = v35 & 0x1ffff;
                        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                        if ((~v38 & v36->f0x30_32) != 0) {
                            v34 = NULL;
                        } else if ((v38 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                            v34 = NULL;
                        } else {
                            v34 = (struct s_1446a13a0_35 *)(v37 * v36->f0x8_32 + v36->f0x0_64);
                        }
                    }
                }
                v39 = *(uint32_u *)(((char *)(sub_1451c86c0(v25, (uint32_t)v33))) + 104);
                v40 = (struct s_1446a13a0_37 *)sub_144f200a0(v39);
                if (v34 != NULL) {
                    v41 = (struct s_1446a13a0_38 *)sub_144dd30d0(v34->f0x9c_32);
                    if (v41 != NULL) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
                        if (v40 == NULL) {
                            v42 = 0x1ffff;
                        } else {
                            v43 = v40->f0x30_8;
                            v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                            v45 = (uint32_t)(((uint64_t)v40 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                            v42 = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
                        }
                        *(uint32_u *)&local_258[56] = v42;
                        *(uint32_u *)&local_138[16] = 0x460f7013;
                        sub_141799750(v41->f0x8_64, ((struct s_1400010f0_32 *)(local_258)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
                        if (*(uint16_u *)&local_258[226] != 0) {
                            v46 = *(uint64_u *)&local_258[216];
                            if (v46 != 0) {
                                sub_144d9c130(v46);
                            }
                        }
                    }
                }
            }
        }
        v47 = a1->f0x698_16;
        if (v47 != 0) {
            v48 = 0;
            v49 = v47;
            v50 = 0;
            do {
                v51 = (void *)(a1->f0x690_64 + v48);
                v52 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v51)) + 8)));
                if (v52 == NULL) goto continue_b71;
                if ((uint8_t)sub_1446a0360(v52->f0x9c_32) != 0) {
                    sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v51)), 4);
                    v49 = a1->f0x698_16;
                }
            continue_b71:
                v50 = v50 + 1;
                v48 = v48 + 32;
            } while (v50 < v49);
        }
        a1->f0x6a0_32 = 1;
        a1->f0x6ac_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v53 = v3 - v5;
        if (v3 <= v5) {
            return;
        }
        v54 = 0;
        do {
            v55 = *(uint32_u *)&local_3f0[400];
            if (v54 >= v55) {
                return;
            }
            if (v55 < 2) {
                v56 = v55;
                goto continue_b47;
            }
            v57 = (uint64_t)(uint32_t)v55 << 3;
            v58 = (uint64_t)local_428 + v57 + 48;
            v59 = *(uint64_u *)v58;
            v60 = (uint64_t)local_3f8 + v57 - (uint64_t)local_3f0;
            *(uint64_u *)v58 = *(uint64_u *)local_3f0;
            v61 = v60 >> 3;
            v62 = v61 - 1;
            v63 = v62 >> 1;
            if (v63 < 1) {
                v64 = 0;
            } else {
                v65 = 0;
                do {
                    v66 = (uint64_t)local_428 + (v65 << 4);
                    if (*(float_u *)(v66 + 68) > *(float_u *)(v66 + 76)) {
                        v64 = (v65 << 1) + 1;
                    } else {
                        v64 = (v65 << 1) + 2;
                    }
                    *(uint64_u *)(local_428 + (v65 << 3) + 56) = *(uint64_u *)(local_428 + (v64 << 3) + 56);
                    v65 = v64;
                } while (v65 < v63);
            }
            if (((uint8_t)v60 & 8) == 0 && v64 == v63) {
                *(uint64_u *)(local_428 + (v63 << 3) + 56) = *(uint64_u *)(local_428 + (v61 << 3) + 48);
                v64 = v62;
            }
            if (v64 >= 1) {
                for (;;) {
                    v67 = v64 - 1;
                    v68 = v67 >> 1;
                    v69 = (uint64_t)local_428 + (v68 << 3);
                    if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v59, (uint128_t)v59, 1, 1, 7, 7)) > *(float_u *)(v69 + 60))) break;
                    *(uint64_u *)(local_428 + (v64 << 3) + 56) = *(uint64_u *)(v69 + 56);
                    if (v67 <= 1) {
                        v64 = 0;
                        break;
                    }
                    v64 = v68;
                }
            }
            *(uint64_u *)(local_428 + (v64 << 3) + 56) = v59;
            v56 = *(uint32_u *)&local_3f0[400];
        continue_b47:
            v70 = *(uint32_u *)(local_428 + ((int64_t)v56 << 3) + 48);
            *(uint32_u *)&local_3f0[400] = v56 - 1;
            sub_1446a0c70(a1, ((struct s_1446a0630_32 *)((v70 << 5) + a1->f0x690_64)), 1);
            v71 = v54 + 1;
            v54 = v71;
        } while ((uint32_t)v54 != v53);
    }
    return;
}

int32_t sub_1446a1960(struct class_146661580 *a1, struct s_1446a1cf0_0 *a2)
{
    uint32_t v1;

    if ((uint32_t)sub_1446a1cf0(a2) == 0) {
        v1 = 500;
    } else {
        v1 = (int32_t)sub_1446a2240(((void *)(a1->f0x690_64)), a1->f0x698_16) > 0 ? (uint32_t)0x2710 : 2000;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x6ac_32 > v1) {
        a1->f0x6a0_32 = 2;
    }
    return v1;
}

int32_t sub_1446a19c0(struct class_146661580 *a1, struct s_1446a1e70_0 *a2)
{
    int16_t v1, v20, v23;
    void *v2, *v14, *v15, *v24;
    uint32_t v3, v5, v10, v11;
    uint64_t v4, v6, v7, v8, v13, v16, v17, v18, v21, v22;
    struct s_1446a0f30_0 *v9;
    uint8_t v12;
    struct s_1446a0f30_0 *v19;

    v1 = a1->f0x698_16;
    v2 = (void *)a1->f0x690_64;
    v3 = *(uint32_u *)&g_149e405f0;
    v4 = sub_1446a1cc0(v2, v1, 2);
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 - a1->f0x6a4_32 <= ((int32_t)v4 > 1 ? v3 : 500)) {
        return v4;
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_1446a1e00)(v2, v1, 2);
    if ((int32_t)v4 > 1) {
        return v4;
    }
    a1->f0x6a4_32 = v5;
    if (v1 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = a1->f0x690_64 + v6;
            if ((*(uint32_u *)(v8 + 16) & 0xfffffffe) != 4) goto continue_b8;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 + 8)));
            if (v9 == NULL) goto continue_b8;
            if ((uint8_t)sub_1446a0f30(v9) == 0) {
                sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(a1->f0x690_64 + v6)), 0);
            }
        continue_b8:
            v7 = v7 + 1;
            v6 = v6 + 32;
        } while (v7 < a1->f0x698_16);
    }
    v10 = (uint32_t)sub_1446a1e70(a2) == 0;
    v11 = (int32_t)a1->f0x6b8_32 > 2 ? v10 : 0;
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        v12 = v11;
    } else {
        v13 = sub_1446a1f10(a1);
        v14 = (void *)a1->f0x690_64;
        if ((int32_t)v13 < 0) {
            v12 = (uint32_t)sub_1446a1cc0(v14, a1->f0x698_16, 2) == 0 ? v10 : v11;
        } else {
            v15 = ((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 5);
            if (*(uint64_u *)(((char *)(v15)) + 8) != 0) {
                sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v15)), 2);
            }
            if (a1->f0x698_16 == 0) {
                v12 = v11;
            } else {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = a1->f0x690_64 + v16;
                    if (*(uint32_u *)(v18 + 16) != 0) goto continue_b16;
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v18 + 8)));
                    if (v19 == NULL) goto continue_b16;
                    if ((uint8_t)sub_1446a0f30(v19) != 0) {
                        sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(a1->f0x690_64 + v16)), 5);
                    }
                continue_b16:
                    v17 = v17 + 1;
                    v16 = v16 + 32;
                } while (v17 < a1->f0x698_16);
                v12 = v11;
            }
        }
    }
    if (v12 == 0) {
        v4 = 3;
        a1->f0x6a0_32 = v4;
        return v4;
    }
    v20 = a1->f0x698_16;
    if (v20 == 0) {
        v4 = 0;
        a1->f0x6a0_32 = v4;
        return v4;
    }
    v21 = 0;
    v22 = 0;
    v23 = v20;
    do {
        v24 = (void *)(a1->f0x690_64 + v21);
        if (*(uint64_u *)(((char *)(v24)) + 8) != 0) {
            sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v24)), 0);
            v23 = a1->f0x698_16;
        }
        v22 = v22 + 1;
        v21 = v21 + 32;
    } while (v22 < v23);
    v4 = 0;
    a1->f0x6a0_32 = v4;
    return v4;
}

int32_t sub_1446a1bc0(struct class_146661580 *a1, struct s_1446a1cf0_0 *a2)
{
    uint16_t v1, v4;
    void *v2, *v7;
    int32_t v3, v10, v11, v12, v15;
    uint64_t v5, v6, v9, v13, v14;
    uint32_t v8;

    v1 = a1->f0x698_16;
    v2 = (void *)a1->f0x690_64;
    v3 = (uint32_t)sub_1446a1cc0(v2, v1, 2);
    if (v3 > 0) {
        v4 = v1;
    } else if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        v4 = v1;
        do {
            v7 = (void *)(a1->f0x690_64 + v5);
            if (*(uint64_u *)(((char *)(v7)) + 8) == 0) goto continue_b7;
            v8 = *(uint32_u *)(((char *)(v7)) + 16);
            if (v8 > 3 || v8 == 1) {
                sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(v7)), 0);
                v4 = a1->f0x698_16;
            }
        continue_b7:
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < v4);
        v2 = (void *)a1->f0x690_64;
    }
    v9 = sub_1446a1cc0(v2, v4, 3);
    v11 = (uint32_t)v9 + v3;
    v10 = a1->f0x6b4_32;
    v12 = a1->f0x6b0_32;
    v13 = sub_1446a1cc0(v2, v4, 0);
    v14 = sub_1446a1cf0(a2);
    if (v10 <= v11 || (int32_t)v13 <= 0) {
        v15 = (int32_t)v14 < 2 ? (uint32_t)v14 : 2;
        if (v12 <= v11 || (int32_t)v13 <= v15) {
            return v14;
        }
    }
    a1->f0x6a0_32 = 2;
    return v14;
}

int32_t sub_1446a1cc0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 32;
        v5 = v3 + (*(uint32_u *)(((char *)(a1)) + v2 + 16) == a3);
        v2 = v4;
        v3 = v5;
    } while (v1 != v2);
    return v5;
}

int32_t sub_1446a1cf0(struct s_1446a1cf0_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v6, v8, v9, v12, v13;
    void *v3, *v10, *v11;
    int64_t v4;
    struct s_1446a1cf0_32 *v7;
    uint64_t v14;
    struct s_1446a1cf0_33 *v15;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 5336;
        v2 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0x1ffff) goto continue_b11;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            if ((~*(uint32_u *)(((char *)(v11)) + 164) & 0x7ffe) == 0) goto continue_b11;
            v12 = *(uint32_u *)(((char *)(v11)) + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0) goto continue_b11;
            v13 = *(uint32_u *)(((char *)(v11)) + 156);
            if (sub_14526f770(v13) == 0) goto continue_b11;
            v14 = ((uint64_t)(sub_145311f50(v13)));
            if (__builtin_expect(!!(v14 != 0), 1)) {
                v15 = (struct s_1446a1cf0_33 *)sub_145311e70(((void *)(v14)));
                v2 = v2 + ((uint32_t)sub_1405bb980(v15->f0x10_32, v15->f0x48_32) < 4000);
                v5 = a1->f0x1c98_32;
            }
        continue_b11:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 40;
        } while (v4 < v5);
    }
    return v2;
}

int32_t sub_1446a1e00(void *a1, uint16_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v7;
    void *v4;
    struct s_1446a1e00_32 *v5;
    uint8_t v8;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 5;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((char *)(a1)) + v3;
            if (*(uint32_u *)(((char *)(v4)) + 16) != 2) goto continue_b7;
            v5 = ((struct s_14005feb0_0 *)(*(ptr_u *)(((char *)(v4)) + 8)));
            if (__builtin_expect(!!((~v5->f0xa4_32 & 0x7ffe) != 0), 1)) {
                v6 = v5->f0xa0_32;
                v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
                v8 = (uint8_t)v7 ^ 1;
            } else {
                v8 = 0;
            }
            v1 = v1 + v8;
        continue_b7:
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    return v1;
}

int32_t sub_1446a1e70(struct s_1446a1e70_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v6, v8, v9;
    void *v3, *v10;
    int64_t v4;
    struct s_1446a1e70_32 *v7;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 5336;
        v4 = 0;
        v5 = v1;
        v2 = 0;
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b7;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b7;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v2 = v2 + (uint8_t)sub_1446a21c0(a1, ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)));
                v5 = a1->f0x1c98_32;
            }
        continue_b7:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 40;
        } while (v4 < v5);
    }
    return v2;
}

int32_t sub_1446a1f10(struct class_146661580 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5;
    float v3, v9;
    struct s_1446a1f10_32 *v6;
    uint128_t v8;
    uint128_t local_98;

    if (a1->f0x698_16 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 16;
        v3 = -3.4028235e38f;
        v1 = 0xffffffff;
        v4 = 0;
        do {
            v5 = a1->f0x690_64 + v2;
            if (*(uint32_u *)v5 - 4 > 0xfffffffd) goto continue_b12;
            v6 = ((struct s_140001440_32 *)(*(ptr_u *)(v5 - 8)));
            if (v6 == NULL) goto continue_b12;
            if ((uint8_t)sub_144e52850(v6->f0x9c_32) != 0) goto continue_b12;
            if ((uint8_t)sub_1446a2070(v6) == 0) goto continue_b12;
            if ((uint8_t)sub_1446a2100(v6) != 0) goto continue_b12;
            v7 = v6->f0x9c_32;
            local_98 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            v8 = sub_1446a10b0(&local_98, v7);
            if (!(30.0f > as_f32((uint32_t)v8))) goto continue_b12;
            if ((uint8_t)sub_1446a21a0(v6->f0x9c_32) != 0) {
                v9 = -10.0f - as_f32((uint32_t)v8);
            } else {
                v9 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v1 = v9 > v3 ? (uint32_t)v4 : v1;
            v3 = f32_max_x86(v9, v3);
        continue_b12:
            v4 = v4 + 1;
            v2 = v2 + 32;
        } while (v4 < a1->f0x698_16);
    }
    return v1;
}

int8_t sub_1446a2070(struct s_1446a2070_0 *a1)
{
    struct s_1446a2070_32 *v1;
    struct s_1453110b0_0 *v2;
    uint64_t v3;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1446a2070_32 *)sub_145311f50(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1453110b0_0 *)v1->f0xe0_64;
        if (v2 != NULL) {
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(v1))), local_28, 0);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_48, local_38);
            v3 = sub_1405bb530(v2, local_38, local_28, 2.0f, 0x40000000);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1446a2100(struct s_1446a2100_0 *a1)
{
    struct s_1446a2100_32 *v1;
    struct s_1453110b0_0 *v2;
    uint64_t v3;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1446a2100_32 *)sub_145311f50(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x126_8 == 1) {
            v2 = (struct s_1453110b0_0 *)v1->f0xe0_64;
            if (v2 != NULL) {
                sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(v1))), local_28, 0);
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_48, local_38);
                v3 = sub_1405bb530(v2, local_38, local_28, 2.0f, 0x40000000);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1446a21a0(uint32_t a1)
{
    struct s_1446a21a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446a21a0_32 *)sub_145311f50(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x125_8;
    }
    return v2;
}

int32_t sub_1446a21c0(void *a1, struct s_1446a21c0_1 *a2)
{
    uint64_t r14;
    void *v1;
    int32_t v2, v6;
    uint64_t v3;
    uint32_t v4, v5;
    uint16_t local_34;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = (r14 & 0xffffffffffffff00) | 1;
        do {
            v5 = *(uint32_u *)(((char *)(sub_1451c86c0(v1, v4))) + 128);
            sub_144ae1100(v5, &local_34);
            if (a2->f0xa0_16 == local_34) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v6 < v2);
            v4 = v6;
        } while (v4 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1446a2240(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1446a2240_32 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 5;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + v3 + 8)));
            if (v4 != NULL) {
                v1 = v1 + (uint8_t)sub_1446a21a0(v4->f0x9c_32);
            }
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    return v1;
}

int32_t sub_1446a2290(void *a1)
{
    uint64_t rbp;
    void *v1;
    int32_t v2, v8;
    uint64_t v3, v4, v7;
    uint32_t v5, v6;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        v4 = sub_144fd53c0();
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(sub_1451c86c0(v1, v5))) + 128);
            v7 = sub_140fab7f0(v6);
            if ((uint32_t)sub_144dc06d0((uint32_t)v7, (uint32_t)v4) < 5000) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v8 = v5 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v8 < v2);
            v5 = v8;
        } while (v5 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_1446a2310(struct s_1446a2320_0 *a1, struct s_1446a2320_1 *a2)
{
    return ((uint64_t)(sub_1446a2320(a1, a2, ((struct s_1446a2320_2 *)(((char *)((void *)a2)) + 32)))));
}

struct s_1446a2320_1 *sub_1446a2320(struct s_1446a2320_0 *a1, struct s_1446a2320_1 *a2, struct s_1446a2320_2 *a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1446a2320_2 *v4, *v6;
    struct s_1446a2320_1 *v5;

    if ((void *)a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 5) + a1->f0x0_64;
    if (v2 == (uint64_t)a3) {
        v3 = v1;
        a1->f0x8_16 = v3 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 5);
        return a2;
    }
    v4 = a3;
    v5 = a2;
    do {
        if ((void *)v4 != v5) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v5)), ((struct s_1400016d0_33 *)(v4->f0x8_64)));
        }
        v5->f0x18_32 = v4->f0x18_32;
        v6 = ((struct s_1446a2320_2 *)(((char *)((void *)v4)) + 32));
        v5->f0x10_64 = v4->f0x10_64;
        v4 = v6;
        v5 = ((struct s_14014ede0_33 *)(((char *)((void *)v5)) + 32));
    } while ((uint64_t)v4 != v2);
    v3 = a1->f0x8_16;
    a1->f0x8_16 = v3 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 5);
    return a2;
}

void sub_1446a23b0(struct class_146661580 *a1, struct s_1446a23b0_1 *a2)
{
    uint16_t v1, v8, v20;
    struct s_1446a23b0_32 *v2, *v10, *v11;
    uint64_t v3, v4, v6, v9, v14, v16, v19, v21, v22;
    uint32_t v5, v7, v12;
    void *v13, *v17, *v23, *v24, *v26;
    struct s_1446a23b0_33 *v15;
    struct s_1450caf90_0 *v18;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v27;
    uint32_t local_64;
    uint8_t local_60[28];

    v1 = a1->f0x698_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1446a23b0_32 *)a1->f0x690_64;
        v3 = (uint32_t)v1 << 5;
        do {
            if (v2->f0x8_64 != (uint64_t)a2) goto continue_1446a23e6;
            v2->f0x10_32 = 0xffffffff;
            if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
                v4 = 3;
            } else {
                v5 = a2->f0xa0_32;
                v4 = (uint64_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)((uint16_t)v5, v5 >> 16, 3)   * 3;
            }
            sub_1446a0c70(a1, v2, v4); return;
        continue_1446a23e6:
            v2 = ((struct s_1446a0630_32 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[16] = 0xffffffff;
    *(uint32_u *)&local_60[24] = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_60)), a2);
    *(uint32_u *)&local_60[16] = 0xffffffff;
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        v6 = 3;
    } else {
        v7 = a2->f0xa0_32;
        v6 = (uint64_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)((uint16_t)v7, v7 >> 16, 3)   * 3;
    }
    sub_1446a0c70(a1, ((struct s_1446a0630_32 *)(local_60)), v6);
    v8 = a1->f0x698_16;
    if (v8 != a1->f0x69a_16) {
        v9 = v8;
        v10 = (struct s_1446a23b0_32 *)a1->f0x690_64;
    } else {
        v12 = (uint32_t)v8 + 16;
        v11 = (struct s_1446a23b0_32 *)a1->f0x690_64;
        local_64 = v12;
        v10 = (struct s_1446a23b0_32 *)sub_144d9c140(8, v12 << 5);
        if (v8 != 0) {
            v13 = ((char *)((void *)v11)) + 8;
            v14 = (uint32_t)v8 << 5;
            v15 = ((struct s_1446a23b0_33 *)(((char *)((void *)v10)) + 8));
            v16 = 8;
            for (;;) {
                if ((uint64_t)v15 == 8) goto continue_b13;
                v17 = ((char *)(v13)) + v16;
                v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v17)) - 8)));
                v15->f0x0_64 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint16_u *)(((char *)((void *)v15)) - 8) = (uint16_t)sub_1450caf90(v18, v15);
                }
                v15->f0x10_32 = *(uint32_u *)(((char *)(v17)) + 8);
                v15->f0x8_64 = *(uint64_u *)v17;
            continue_b13:
                if (v16 - v14 != -24) {
                    v15 = ((struct s_1446a23b0_33 *)(((char *)((void *)v15)) + 32));
                    v16 = v16 + 32;
                } else {
                    break;
                }
            }
        }
        v19 = ((uint32_t)v8 << 5) + (uint64_t)v10;
        if (v10 != NULL) {
            *(uint64_u *)(v19 + 8) = 0;
            *(uint64_u *)(v19 + 16) = 0xffffffff;
            *(uint32_u *)(v19 + 24) = 0;
        }
        *(uint64_u *)(v19 + 40) = 0;
        *(uint64_u *)(v19 + 48) = 0xffffffff;
        *(uint32_u *)(v19 + 56) = 0;
        *(uint64_u *)(v19 + 72) = 0;
        *(uint64_u *)(v19 + 80) = 0xffffffff;
        *(uint32_u *)(v19 + 88) = 0;
        *(uint64_u *)(v19 + 104) = 0;
        *(uint64_u *)(v19 + 112) = 0xffffffff;
        *(uint32_u *)(v19 + 120) = 0;
        *(uint64_u *)(v19 + 136) = 0;
        *(uint64_u *)(v19 + 144) = 0xffffffff;
        *(uint32_u *)(v19 + 152) = 0;
        *(uint64_u *)(v19 + 168) = 0;
        *(uint64_u *)(v19 + 176) = 0xffffffff;
        *(uint32_u *)(v19 + 184) = 0;
        *(uint64_u *)(v19 + 200) = 0;
        *(uint64_u *)(v19 + 208) = 0xffffffff;
        *(uint32_u *)(v19 + 216) = 0;
        *(uint64_u *)(v19 + 232) = 0;
        *(uint64_u *)(v19 + 240) = 0xffffffff;
        *(uint32_u *)(v19 + 248) = 0;
        *(uint64_u *)(v19 + 264) = 0;
        *(uint64_u *)(v19 + 272) = 0xffffffff;
        *(uint32_u *)(v19 + 280) = 0;
        *(uint64_u *)(v19 + 296) = 0;
        *(uint64_u *)(v19 + 304) = 0xffffffff;
        *(uint32_u *)(v19 + 312) = 0;
        *(uint64_u *)(v19 + 328) = 0;
        *(uint64_u *)(v19 + 336) = 0xffffffff;
        *(uint32_u *)(v19 + 344) = 0;
        *(uint64_u *)(v19 + 360) = 0;
        *(uint64_u *)(v19 + 368) = 0xffffffff;
        *(uint32_u *)(v19 + 376) = 0;
        *(uint64_u *)(v19 + 392) = 0;
        *(uint64_u *)(v19 + 400) = 0xffffffff;
        *(uint32_u *)(v19 + 408) = 0;
        *(uint64_u *)(v19 + 424) = 0;
        *(uint64_u *)(v19 + 432) = 0xffffffff;
        *(uint32_u *)(v19 + 440) = 0;
        *(uint64_u *)(v19 + 456) = 0;
        *(uint64_u *)(v19 + 464) = 0xffffffff;
        *(uint32_u *)(v19 + 472) = 0;
        *(uint64_u *)(v19 + 488) = 0;
        *(uint64_u *)(v19 + 496) = 0xffffffff;
        *(uint32_u *)(v19 + 504) = 0;
        v20 = a1->f0x69a_16;
        if (v20 != 0) {
            v21 = (uint32_t)v20 << 5;
            v22 = 0;
            do {
                v23 = ((char *)((void *)v11)) + v22;
                v24 = ((char *)(v23)) + 8;
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
                if (v25 != NULL) {
                    sub_1452e2b10(v25, *(uint16_u *)v23);
                }
                *(uint64_u *)v24 = 0;
                v22 = v22 + 32;
            } while (v21 != v22);
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x69a_16 = local_64;
        a1->f0x690_64 = (uint64_t)v10;
        v9 = a1->f0x698_16;
    }
    a1->f0x698_16 = v9 + 1;
    v26 = ((char *)((void *)v10)) + ((uint32_t)(uint16_t)v9 << 5);
    if ((void *)v26 != local_60) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v26)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_60[8])));
    }
    *(uint32_u *)(((char *)(v26)) + 24) = *(uint32_u *)&local_60[24];
    *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)&local_60[16];
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[8]));
    if (v27 != NULL) {
        sub_1452e2b10(v27, *(uint16_u *)local_60);
    }
    return;
}

void sub_1446a2790(struct class_146661580 *a1, void *a2)
{
    uint128_t xmm6;
    uint128_t v1, v6, v7;
    uint64_t v2, v3, v8;
    struct s_1446a2790_34 *v4;
    struct s_1446a2790_35 *v5;
    uint8_t local_280[20];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[104];

    local_268 = 0;
    local_258 = 0;
    if ((uint8_t)sub_1414ed670(((struct class_1466d26b0 *)(((char *)(a2)) + 7600)), &local_268, &local_258) == 0) {
        return;
    }
    v1 = local_268;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_248[88] = 0x20000006d;
    v2 = *(uint64_u *)&g_14ab76e6c;
    *(uint128_t *)&local_248[64] = 0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint64_u *)&local_280[8] = 0;
    *(uint32_u *)&local_248[60] = 0x2000000;
    *(uint32_u *)&local_280[16] = 0;
    *(ptr_u *)local_280 = (void *)&g_1466630b0;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_280);
    if (*(uint16_u *)&local_280[16] != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_14000bb80_33 *)(*(ptr_u *)(*(uint64_u *)&local_280[8] + (v3 << 3))));
            v5 = (struct s_1446a2790_35 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 25);
            if (v5 != NULL) {
                v6 = v5->f0x8_64;
                v7 = v_shuffle32x4(v6, v6, 1, 0, 2, 3);
                a1->f0x6b0_64 = v_select32x4(v_eq32x4(v7, v_eq32x4(xmm6, xmm6)), (uint128_t)a1->f0x6b0_64, v7);
            }
            v3 = v3 + 1;
        } while (v3 < *(uint16_u *)&local_280[16]);
    }
    if (*(uint16_u *)&local_280[18] != 0) {
        v8 = *(uint64_u *)&local_280[8];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
