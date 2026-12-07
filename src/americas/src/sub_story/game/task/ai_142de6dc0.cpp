#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/task/ai_14173c420.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1418c7190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/network/network_141a784b0.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/scene/scene_141d2a530.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"
#include "americas/src/sub_story/game/scene/scene_14244eb30.h"
#include "americas/src/sub_story/game/system/system_14270ce20.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/task/ai_142ddd100.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14637cc70::vf33(struct s_1400016d0_33 *a2, uint64_t a3)
{
    struct s_142de6dc0_32 *v1;
    uint64_t v2;

    if ((int32_t)a3 < 857747343) {
        if (__builtin_expect(!!((int32_t)a3 < -1302153441), 1)) {
            if ((uint32_t)a3 != 0x8583ad9d) {
                if ((uint32_t)a3 != 0x9c51e8d3) {
                    return;
                }
                sub_142de7280(this);
                v1 = (struct s_142de6dc0_32 *)this->f0x18_64;
                if (v1 == NULL) goto L_b24;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 7)   == 0 || v1->f0x85_8 != 1) goto L_b24;
                this->sub_142de74d0();
                goto L_b24;
            }
            this->sub_142de7550();
        } else {
            if ((uint32_t)a3 == 0xb262b71f) {
                this->sub_142de76b0(a2);
                goto L_b31;
            }
            if ((uint32_t)a3 != 0xc307714c) {
                if ((uint32_t)a3 != 0xde83e501) {
                    return;
                }
                sub_142de7830(((struct s_1404f6530_35 *)(this->f0x10_64)), this->f0xdc_32, a2);
                goto L_b31;
            }
            this->sub_142de74d0();
        }
        sub_142de75e0(this->f0xa0_64, a2);
    } else {
        if ((int32_t)a3 > 1730849160) {
            if ((uint32_t)a3 == 0x672aa989) {
                this->sub_142de77d0(a2);
                goto L_b31;
            }
            if ((uint32_t)a3 == 0x6ce5d854) {
                v2 = (a3 & 0xffffffffffffff00) | 1;
            } else {
                if ((uint32_t)a3 != 0x776b20ca) {
                    return;
                }
                v2 = 0;
            }
            this->sub_142de7620(a2, v2);
            goto L_b31;
        }
        if ((uint32_t)a3 == 0x33202f8f) {
            sub_141857b00(((struct class_14637e0e0 *)(this)));
            goto L_b33;
        }
        if ((uint32_t)a3 == 0x3c7036d9) {
            this->sub_142de7750(a2);
            goto L_b31;
        }
        if ((uint32_t)a3 != 0x3fb3dde1) {
            return;
        }
        sub_142de7060(this);
    }
L_b24:
    sub_1412482a0(((struct class_14637e0e0 *)(this)));
L_b31:
    if (this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
L_b33:
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3); return;
}

int8_t class_14637cc70::vf38(void *a2, struct s_14003d350_38 *a3)
{
    struct s_142de6f90_32 *v1;
    struct s_1409824a0_0 *v2;
    struct s_142de6f90_33 *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_28;

    if (a3 != NULL && a3->f0x30_8 == 3) {
        return 0;
    }
    v1 = (struct s_142de6f90_32 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409824a0_0 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142de6f90_33 *)sub_140c81e80(this->f0xa0_64);
    if (v3 != NULL) {
        v4 = v3->f0x34_32;
        if ((((v4 & 0x280000) == 0x80000) | (((uint8_t)v4 & 1) == 0)) == 0 && (((v4 & 0x200040) != 64) & ((v4 & 0x200080) != 128)) == 0) {
            local_28 = *(uint128_t *)a2;
            v5 = sub_140dd5d90(v2, &local_28, 0.125f);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142de7060(struct s_142de7060_0 *a1)
{
    struct s_1412191d0_1 *v1;
    uint64_t v2;
    struct s_1412191d0_1 *v3;
    struct s_142de7060_35 *v4;
    struct s_142de7060_38 *v5;
    struct s_142de7060_37 *v6;
    struct s_142de7060_39 *v7;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (struct s_1412191d0_1 *)sub_140c81e80(a1->f0xa0_64);
    v2 = a1->f0xe8_64;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1412191d0_1 *)sub_140c81e80(v2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
        }
    }
    if (v1 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_24 = 1;
            if (v4->f0x8_8 == 0) {
                sub_1455db994();
                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_24[4] = 1;
                if (v5->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_24[4] = 1;
            }
        } else {
            *(uint32_u *)local_24 = 1;
            *(uint32_u *)&local_24[4] = 1;
        }
        *(uint32_u *)&local_24[8] = 0;
        sub_141360120(v1, 4, ((struct s_1401ba120_1 *)(local_24)), 0);
    }
    if (v3 == NULL) {
        a1->f0x10c_64 = 0x100000001;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_30 = 1;
        if (__builtin_expect(!!(v6->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_30[4] = 1;
            if (v7->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_30[4] = 1;
        }
    } else {
        *(uint32_u *)local_30 = 1;
        *(uint32_u *)&local_30[4] = 1;
    }
    *(uint32_u *)&local_30[8] = 0;
    sub_141360120(v3, 4, ((struct s_1401ba120_1 *)(local_30)), 0);
    a1->f0x10c_64 = 0x100000001;
    return;
}

void sub_142de7280(struct s_142de7280_0 *a1)
{
    struct s_142de7280_33 *v1;
    uint64_t v2;
    struct s_1412191d0_1 *v3;
    struct s_142de7280_36 *v4;
    struct s_142de7280_39 *v5;
    uint32_t v6;
    struct s_142de7280_38 *v7;
    struct s_142de7280_40 *v8;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (struct s_142de7280_33 *)sub_140c81e80(a1->f0xa0_64);
    v2 = a1->f0xe8_64;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1412191d0_1 *)sub_140c81e80(v2);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_24 = 1;
            if (v4->f0x8_8 == 0) {
                sub_1455db994();
                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_24[4] = 0;
                if (v5->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_24[4] = 0;
            }
        } else {
            *(uint32_u *)local_24 = 1;
            *(uint32_u *)&local_24[4] = 0;
        }
        *(uint32_u *)&local_24[8] = 0;
        sub_141360120(v1, 4, ((struct s_1401ba120_1 *)(local_24)), 0);
        v6 = v1->f0x34_32;
        a1->f0x10c_32 = 2 - (uint32_t)(((v6 & 0x280000) != 0x80000) & (uint8_t)v6);
    }
    if (v3 == NULL) {
        a1->f0x10c_64 = 0x200000002;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_30 = 1;
        if (v7->f0x8_8 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_30[4] = 0;
            if (v8->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_30[4] = 0;
        }
    } else {
        *(uint32_u *)local_30 = 1;
        *(uint32_u *)&local_30[4] = 0;
    }
    *(uint32_u *)&local_30[8] = 0;
    sub_141360120(v3, 4, ((struct s_1401ba120_1 *)(local_30)), 0);
    a1->f0x10c_64 = 0x200000002;
    return;
}

void class_14637cc70::sub_142de74d0()
{
    struct s_1405e8200_0 *v1;
    uint64_t v2;
    struct s_1405e8200_0 *v3;

    v1 = (struct s_1405e8200_0 *)sub_140c81e80(this->f0xa0_64);
    v2 = this->f0xe8_64;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1405e8200_0 *)sub_140c81e80(v2);
    }
    if (v1 != NULL) {
        sub_1405e8200(v1, 1.0f, 0, 2);
    }
    if (v3 != NULL) {
        sub_1405e8200(v3, 1.0f, 0, 2);
    }
    this->f0x114_8 = 1;
    return;
}

void class_14637cc70::sub_142de7550()
{
    struct s_142de7550_32 *v1;
    uint64_t v2;
    struct s_142de7550_33 *v3;

    v1 = (struct s_142de7550_32 *)sub_140c81e80(this->f0xa0_64);
    v2 = this->f0xe8_64;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142de7550_33 *)sub_140c81e80(v2);
    }
    if (v1 != NULL) {
        sub_14135fea0(v1, 0, (uint8_t)(2 - ((uint16_t)((v1->f0x20_32 - 6) & 0xfffb) == 0)));
    }
    if (v3 != NULL) {
        sub_14135fea0(v3, 0, (uint8_t)(2 - ((uint16_t)((v3->f0x20_32 - 6) & 0xfffb) == 0)));
    }
    this->f0x114_8 = 0;
    return;
}

void sub_142de75e0(uint64_t a1, struct s_14270cf40_0 *a2)
{
    struct s_142de75e0_32 *v1;
    struct s_14270cf40_1 *v2;

    v1 = (struct s_142de75e0_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        v2 = (struct s_14270cf40_1 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            sub_14270cf40(a2, v2); return;
        }
    }
    return;
}

void class_14637cc70::sub_142de7620(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_1419cec70_0 *v1;

    v1 = (struct s_1419cec70_0 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x118_8 = 1;
        return;
    }
    if (a3 == 0 || (this->f0xcc_8 & 6) == 0) {
        if (a2 == NULL) {
            this->f0x118_8 = 1;
            return;
        }
    } else {
        if (a2 == NULL) {
            sub_142dda950(v1, 0, 0);
            this->f0x118_8 = 1;
            return;
        }
        sub_1419ceba0(v1, a2, 1, 0);
        sub_142dda950(v1, a2, 0);
    }
    sub_1419ceba0(v1, a2, 14, 1);
    this->f0x118_8 = 1;
    return;
}

void class_14637cc70::sub_142de76b0(struct s_1400016d0_33 *a2)
{
    struct s_1419cec70_0 *v1;
    bool v2, v3;
    uint32_t v4;

    v1 = (struct s_1419cec70_0 *)this->f0x10_64;
    v2 = v1 == NULL;
    v3 = a2 == NULL;
    if ((v3 | v2) == 0) {
        sub_1419ceba0(v1, a2, 20, 0);
    }
    v4 = this->f0xcc_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        if (v2) {
            this->f0x118_8 = 1;
            return;
        }
    } else if (((v1 != NULL) & (uint8_t)((v4 & 2) >> 1)) == 0) {
        this->f0x118_8 = 1;
        return;
    }
    if (v3) {
        a2 = NULL;
    } else {
        sub_1419ceba0(v1, a2, 1, 0);
    }
    sub_142dda950(v1, a2, 0);
    this->f0x118_8 = 1;
    return;
}

void class_14637cc70::sub_142de7750(struct s_1400016d0_33 *a2)
{
    struct s_1419cec70_0 *v1;

    v1 = (struct s_1419cec70_0 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x118_8 = 1;
        return;
    }
    if ((this->f0xcc_8 & 0x42) == 0) {
        if (a2 == NULL) {
            this->f0x118_8 = 1;
            return;
        }
    } else {
        if (a2 == NULL) {
            sub_142dda950(v1, 0, 0);
            this->f0x118_8 = 1;
            return;
        }
        sub_1419ceba0(v1, a2, 1, 0);
        sub_142dda950(v1, a2, 0);
    }
    sub_1419ceba0(v1, a2, 14, 1);
    this->f0x118_8 = 1;
    return;
}

void class_14637cc70::sub_142de77d0(struct s_1400016d0_33 *a2)
{
    struct s_1419cec70_0 *v1;

    if ((this->f0xcc_8 & 0xa) == 0) {
        this->f0x118_8 = 1;
        return;
    }
    v1 = (struct s_1419cec70_0 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x118_8 = 1;
        return;
    }
    if (a2 != NULL) {
        sub_1419ceba0(v1, a2, 1, 0);
    }
    sub_142dda950(v1, a2, 0);
    this->f0x118_8 = 1;
    return;
}

void sub_142de7830(struct s_14173c490_0 *a1, float a2, void *a3)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_14173c490(a1) == 0) {
        return;
    }
    if (a1 != NULL) {
        if (a2 > 0.0f) {
            v1 = *(uint64_u *)&g_146df5b88;
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_146df5b88 = v2;
            if (a2 > (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f) {
                sub_142dda950(((struct s_1401b13b0_0 *)(a1)), a3, 0); return;
            }
        }
    }
    return;
}

void sub_142de78c0(struct s_142de78c0_0 *a1)
{
    struct s_142dda950_0 *v1;

    v1 = (struct s_142dda950_0 *)a1->f0x0_64;
    sub_142dda950(v1, ((void *)(a1->f0x8_64)), 0); return;
}

int32_t sub_142de78e0(struct s_142de78e0_0 *a1)
{
    struct s_142de78e0_32 *v1, *v3;
    uint64_t v2;
    uint16_t v4;
    uint128_t v5, v6;

    v1 = (struct s_142de78e0_32 *)sub_140686700(a1->f0xa0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0xe8_64;
        if (v2 != 0) {
            v3 = (struct s_142de78e0_32 *)sub_140686700(v2);
            if (v3 == NULL) {
                v2 = __clobbered_rcx;
            } else {
                v4 = v1->f0xea_16;
                __unknown("unlifted vcvtph2ps",   v4,   &v5);
                if (0.0f > as_f32((uint32_t)v5)) {
                    v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                if (as_f32((uint32_t)v5) >= 0.3f) {
                    return v2;
                }
                v1 = v3;
            }
        }
        __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v6);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v6)), 0)) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v6) >= 0.3f);
    }
    return v2;
}

int32_t sub_142de7990(struct s_142de7990_0 *a1)
{
    struct s_142de7990_32 *v1, *v3;
    uint64_t v2;
    uint16_t v4;
    uint128_t v5, v6, v7, v8, v9, v10;

    v1 = (struct s_142de7990_32 *)sub_140686700(a1->f0xa0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0xe8_64;
        if (v2 != 0) {
            v3 = (struct s_142de7990_32 *)sub_140686700(v2);
            if (v3 == NULL) {
                v2 = __clobbered_rcx;
            } else {
                v4 = v1->f0xe4_16;
                v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                __unknown("unlifted vcvtph2ps",   v4,   &v5);
                __unknown("unlifted vcvtps2ph",   v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v6);
                __unknown("unlifted vcvtph2ps",   v6,   &v7);
                if (as_f32((uint32_t)v7) > 0.3f) {
                    return v2;
                }
                v1 = v3;
            }
        }
        __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v8);
        __unknown("unlifted vcvtps2ph",   v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v9);
        __unknown("unlifted vcvtph2ps",   v9,   &v10);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v10) > 0.3f);
    }
    return v2;
}

int32_t sub_142de7a40(struct s_142de7a40_0 *a1)
{
    uint64_t rsi;
    struct s_140e7c090_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140e7c090_0 *v4;

    v1 = (struct s_140e7c090_0 *)sub_140686700(a1->f0xa0_64);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e7c090(v1) != 0), 0)) {
        return v2;
    }
    v3 = a1->f0xe8_64;
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = (struct s_140e7c090_0 *)sub_140686700(v3);
        if (v4 != NULL) {
            return sub_140e7c090(v4);
        }
    }
    return v2;
}

void sub_142de7aa0(uint64_t a1)
{
    struct s_142de7aa0_32 *v1;
    uint64_t v2, v5;
    struct s_142de7aa0_33 *v3;
    struct s_142de7aa0_34 *v4;

    v1 = (struct s_142de7aa0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14036d6c0(5);
    v3 = (struct s_142de7aa0_33 *)sub_1454aa3e0(v1->f0x2c_32);
    if (v3 != NULL) {
        v4 = (struct s_142de7aa0_34 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            if (as_f32((uint32_t)sub_140686df0(v4->f0x8_64)) > 1.8f) {
                v5 = sub_141a784b0(0x76344606);
                v2 = ((uint64_t)(sub_140686520((uint8_t)v5)));
            }
        }
    }
    if (v2 != 0) {
        sub_14173ca00(v1, v2, 3); return;
    }
    return;
}

int32_t sub_142de7b30(struct class_1462e68f0 *a1)
{
    uint64_t v1, v4, v10, v11, v13;
    uint16_t v2, v8;
    void *v3, *v5, *v9;
    struct s_142de7b30_34 *v6;
    struct s_142de7b30_35 *v7;
    uint32_t v12;
    uint64_t local_288;
    uint8_t local_280[20];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    if (a1 == NULL) {
        return 0;
    }
    if (sub_14110fe00(a1) == 0) {
        return 0;
    }
    local_258 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_258, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7749c;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[44] = 0x20000000;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_280[8] = 0;
    *(uint32_u *)&local_280[16] = 0;
    *(ptr_u *)local_280 = (void *)&g_1466630b0;
    *(uint64_u *)&local_218[64] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_238)), local_280);
    if (*(uint16_u *)&local_280[16] != 0) {
        ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_248)));
        local_268 = local_248;
        sub_145335670(&local_268, &local_288);
        v2 = *(uint16_u *)&local_280[16];
        if (v2 != 0) {
            v3 = *(ptr_u *)&local_280[8];
            v4 = local_288;
            v5 = ((char *)(v3)) + ((uint64_t)v2 << 3);
            do {
                v6 = ((struct s_14000bb80_33 *)(*(ptr_u *)v3));
                if (v6 == NULL) goto continue_b13;
                v7 = (struct s_142de7b30_35 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 157);
                if (v7 == NULL) goto continue_b13;
                v8 = v7->f0x10_16;
                if (v8 == 0) goto continue_b13;
                v9 = (void *)v7->f0x8_64;
                v10 = (uint32_t)v8 << 3;
                v11 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v9)) + v11) == v4) {
                        v12 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        goto L_b17;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            continue_b13:
                v3 = ((char *)(v3)) + 8;
            } while (v3 != v5);
        }
    }
    v12 = 0;
L_b17:
    if (*(uint16_u *)&local_280[18] == 0) {
        return v12;
    }
    v13 = *(uint64_u *)&local_280[8];
    if (v13 == 0) {
        return v12;
    }
    sub_144d9c130(v13);
    return v12;
}

int8_t class_14637cee0::vf4()
{
    uint64_t v1;

    v1 = sub_142de85a0(((void *)(this->f0xe8_64)), this->f0xf0_16);
    return (uint8_t)v1 & (this->f0xe0_32 == 0);
}

void class_14637cee0::vf7()
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint8_t local_e8[128];
    uint8_t local_68[72];

    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_e8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(local_e8)));
    this->f0x104_32 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(local_e8)), this->f0x104_32);
    v1 = this->vt->vf75(this);
    v2 = this->f0x108_32;
    if ((uint8_t)v1 == 0) {
        if (v2 != 0) {
            sub_140ae5d10(((char *)((void *)this)) + 264);
        }
    } else if (v2 == 0) {
        sub_1411174c0(((struct s_1402e1a80_40 *)(local_138)));
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), ((struct s_1404e9720_34 *)(local_68)));
        *(uint32_u *)&local_138[8] = 2;
        this->f0x108_32 = (uint32_t)sub_140ae5f50(((struct s_140ae5f50_0 *)(local_138)));
    }
    return;
}

void *class_14637cee0::vf23(void *a2)
{
    uint32_t local_1c;

    sub_142ddd100(((struct class_14637bdf0 *)(this)), &local_1c);
    if (local_1c == 0) {
        *(uint32_u *)a2 = 0xd3ad2f21;
    } else {
        sub_142ddd100(((struct class_14637bdf0 *)(this)), a2);
    }
    return a2;
}

int32_t class_14637cee0::vf26()
{
    return this->f0x10c_8 != 0 ? (uint32_t)413 : 1;
}

uint64_t class_14637cee0::vf30(uint64_t a2, struct s_140005030_32 *a3)
{
    uint32_t v1;
    struct s_142de7e20_32 *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)sub_1452f70d0(a3->f0x0_32, a3->f0x4_32, 0, 0) & 0xfffffffe;
    if (v1 != 4) {
        return v1;
    }
    v2 = (struct s_142de7e20_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v1;
    }
    v3 = VCALL(v2, 1)(v2, 6);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (v2->f0x82_8 != 0) {
        v4 = 0x798dd064;
    } else {
        if (v2->f0x81_8 != 1) {
            return v3;
        }
        if (this->f0xe0_32 == 1) {
            return v3;
        }
        v4 = 0xbeb33e75;
    }
    return this->vt->vf33__purecall(this, a2, v4);
}

void class_14637cee0::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    uint32_t v1, v18, v19;
    uint16_t v2, v4, v8, v20, v22;
    uint64_t v3, v6, v10, v11, v15, v21;
    struct s_142de7eb0_34 *v5;
    struct s_142de7eb0_32 *v7;
    void *v9, *v13;
    struct s_142de7eb0_35 *v12;
    uint8_t v14;
    struct s_142de7eb0_36 *v16;
    struct s_142de7eb0_37 *v17;
    struct s_142de7eb0_33 *v23;
    uint32_t local_3c;

    if (a3 < -1095549323) {
        if (__builtin_expect(!!(a3 > -1409681653), 0)) {
            if (__builtin_expect(!!(a3 == -1409681652), 1)) {
                if (this->f0xe0_32 == 2) {
                    v1 = 0xabf9f70c;
                } else {
                    sub_142de84c0(((struct class_14637e0e0 *)(this)), 0);
                    v2 = this->f0xf0_16;
                    if (v2 == 0) {
                        v1 = 0xabf9f70c;
                    } else {
                        v3 = 0;
                        v4 = v2;
                        do {
                            v5 = ((struct s_14044be70_38 *)(*(ptr_u *)(this->f0xe8_64 + (v3 << 3))));
                            if (v5 == NULL) goto continue_b45;
                            if (this->f0xc0_32 == v5->f0xc4_32) {
                                VCALL(v5, 33)(v5, a2, 0x3fb3dde1);
                                v4 = this->f0xf0_16;
                            }
                        continue_b45:
                            v3 = v3 + 1;
                        } while (v3 < v4);
                        v1 = 0xabf9f70c;
                    }
                }
            } else {
                if (a3 != -1308524460) {
                    return;
                }
                this->f0x10c_8 = 1;
                v1 = 0xb2018054;
            }
        } else if (a3 == -1940860347) {
            this->f0x10c_8 = 0;
            v1 = 0x8c50d245;
        } else {
            if (__builtin_expect(!!(a3 != -1495608822), 0)) {
                return;
            }
            if (this->f0xe0_32 == 2) {
                v1 = 0xa6dad20a;
            } else if (this->f0xf0_16 == 0) {
                v1 = 0xa6dad20a;
            } else {
                v6 = 0;
                do {
                    v7 = ((struct s_14044be70_38 *)(*(ptr_u *)(this->f0xe8_64 + (v6 << 3))));
                    if (v7 == NULL || this->f0xc0_32 != v7->f0xc4_32) goto continue_b21;
                    VCALL(v7, 33)(v7, a2, 0x8583ad9d);
                    if (__builtin_expect(!!(this->f0xd2_8 == 1), 1)) {
                        sub_142de7060(((struct class_14637cc70 *)(v7)));
                    }
                continue_b21:
                    v6 = v6 + 1;
                } while (v6 < this->f0xf0_16);
                v1 = 0xa6dad20a;
            }
        }
    } else {
        if (__builtin_expect(!!(a3 < 395049438), 0)) {
            if (__builtin_expect(!!(a3 != -1095549323), 0)) {
                if (a3 != -753061336 || this->f0xe0_32 != 0) {
                    return;
                }
                sub_142de84c0(((struct class_14637e0e0 *)(this)), 1);
                v8 = this->f0xf0_16;
                if (v8 == 0) {
                    v1 = 0xd31d3228;
                    goto L_b69;
                }
                v9 = (void *)this->f0xe8_64;
                v10 = (uint32_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_14044be70_38 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 != NULL && this->f0xc0_32 == v12->f0xc4_32) {
                        VCALL(v12, 33)(v12, a2, 0x9c51e8d3);
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
                v1 = 0xd31d3228;
                goto L_b69;
            }
        } else {
            if (__builtin_expect(!!(a3 == 2039337060), 0)) {
                if (__builtin_expect(!!(this->f0xe0_32 == 2), 1)) {
                    v1 = 0x798dd064;
                    goto L_b69;
                }
                v13 = (void *)this->vt->vf71(this);
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v14 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 10))(v13);
                }
                if (this->f0xf0_16 == 0) {
                    v1 = 0x798dd064;
                    goto L_b69;
                }
                v15 = 0;
                for (;;) {
                    v16 = ((struct class_14637cc70 *)(*(ptr_u *)(this->f0xe8_64 + (v15 << 3))));
                    if (v16 == NULL || this->f0xc0_32 != v16->f0xc4_32) goto continue_b68;
                    if (v14 == 0) {
                        v17 = (struct s_142de7eb0_37 *)sub_140686700(v16->f0xa0_64);
                        if (v17 != NULL && (v18 = v17->f0x34_32, ((((uint8_t)~v18 & 3) != 0) | ((v18 & 0x280000) == 0x80000)) == 0)) {
                            sub_14244eb30(((struct s_1400016d0_33 *)(VCALL(v16, 71)(v16))), a2);
                            goto continue_b68;
                        }
                    }
                    sub_142de7280(v16);
                    VCALL(v16, 33)(v16, a2, 0xc307714c);
                    sub_142de7aa0(v16->f0xa0_64);
                continue_b68:
                    v15 = v15 + 1;
                    if (v15 >= this->f0xf0_16) {
                        v1 = 0x798dd064;
                        goto L_b69;
                    }
                }
            }
            if (__builtin_expect(!!(a3 == 857747343), 0)) {
                sub_141857b00(((struct class_14637e0e0 *)(this)));
                v1 = 0x33202f8f;
                goto L_b71;
            }
            if (__builtin_expect(!!(a3 != 395049438), 1)) {
                return;
            }
            if ((uint8_t)sub_142de8430(((struct class_146600350 *)(this->f0xc8_64))) == 0) {
                if (this->f0xe0_32 - 1 < 2) {
                    return;
                }
                if (a2 == NULL) {
                    v1 = 0x178bf9de;
                    goto L_b69;
                }
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                    v1 = 0x178bf9de;
                    goto L_b69;
                }
                sub_142de8500(this, &local_3c, a2);
                v19 = local_3c;
                if (v19 == 0) {
                    v1 = 0x178bf9de;
                    goto L_b69;
                }
                sub_142f71b60(v19, 0x2710, 0xfffffff3);
                v1 = 0x178bf9de;
                goto L_b69;
            }
        }
        if (this->f0xe0_32 - 1 < 2) {
            v1 = 0xbeb33e75;
        } else {
            sub_142de84c0(((struct class_14637e0e0 *)(this)), 1);
            v20 = this->f0xf0_16;
            if (v20 == 0) {
                v1 = 0xbeb33e75;
            } else {
                v21 = 0;
                v22 = v20;
                do {
                    v23 = ((struct s_14044be70_38 *)(*(ptr_u *)(this->f0xe8_64 + (v21 << 3))));
                    if (v23 == NULL) goto continue_b36;
                    if (this->f0xc0_32 == v23->f0xc4_32) {
                        VCALL(v23, 33)(v23, a2, 0x9c51e8d3);
                        v22 = this->f0xf0_16;
                    }
                continue_b36:
                    v21 = v21 + 1;
                } while (v21 < v22);
                v1 = 0xbeb33e75;
            }
        }
    }
L_b69:
    if (__builtin_expect(!!(this->f0x68_32 != 0), 0)) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
L_b71:
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, v1); return;
}

int8_t class_14637cee0::vf60()
{
    struct s_142de8330_32 *v1;
    uint64_t v2;

    if (this->f0xe0_32 == 0) {
        v1 = (struct s_142de8330_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 6);
            if ((uint8_t)v2 != 0) {
                return v1->f0x80_8;
            }
        }
    }
    return 0;
}

void *class_14637cee0::vf73(void *a2)
{
    sub_141d2a530(a2, ((char *)((void *)this)) + 196);
    return a2;
}

int8_t class_14637cee0::vf75()
{
    struct s_142de8390_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_142de83e0(((void *)(this->f0xe8_64)), this->f0xf0_16) == 0), 1)) {
        v1 = (struct s_142de8390_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 6);
            if ((uint8_t)v2 != 0) {
                return v1->f0x82_8;
            }
        }
    }
    return 0;
}

int32_t sub_142de83e0(void *a1, uint16_t a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)a2 << 3) - 8;
        v3 = 0;
        for (;;) {
            v1 = sub_142de7990(((struct s_1418c7190_33 *)(*(uint64_u *)(((char *)(a1)) + v3))));
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int32_t sub_142de8430(struct class_146600350 *a1)
{
    uint64_t rax;
    struct class_146600350 *v1;
    uint8_t local_110[258];

    if (a1 == NULL) {
        v1 = a1;
    } else {
        *(uint16_u *)local_110 = 0;
        *(uint8_t *)&local_110[2] = 1;
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_110[72] = 0;
        *(v256_u *)&local_110[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_110[112] = 0;
        *(v256_u *)&local_110[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[226] = v256(0, 0, 0, 0);
        rax = sub_14519fae0(a1, ((struct s_1400704c0_1 *)(local_110)));
        v1 = (struct class_146600350 *)__clobbered_rcx;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

void sub_142de84c0(struct s_142de84c0_0 *a1, uint32_t a2)
{
    if (a1->f0xe0_32 != a2) {
        a1->f0xe0_32 = a2;
        VCALL(a1, 55)(a1);
        sub_1412482a0(a1); return;
    }
    return;
}

void sub_142de8500(struct class_14637cee0 *a1, void *a2, void *a3)
{
    struct s_142de8500_32 *v1;
    struct s_142de8500_33 *v2;
    uint32_t v3, v4;
    uint32_t local_2c;

    v1 = (struct s_142de8500_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 6)   == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf60)(a1)   == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    a1->vt->vf73(a1, &local_2c);
    if (__builtin_expect(!!((uint8_t)sub_142de6770(local_2c, a3)   != 0), 0)) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_142de8500_33 *)sub_141d40120(local_2c);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x76_8 == 0), 0)) {
        v3 = v2->f0x4c_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = v1->f0x84_32;
        }
        *(uint32_u *)a2 = v4;
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

int8_t sub_142de85a0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a2 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(((char *)(a1)) + v2) != 0;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v3;
}

void sub_142de85d0(struct s_142de84c0_0 *a1, struct s_142de85d0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint8_t v3;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    v2 = v1 != 2 ? v1 : 1;
    v3 = (uint8_t)a3 ^ 1;
    ((void (*)(FD_ANYARGS))sub_142de84c0)(a1, v2 != 1 ? v2 : (uint32_t)v3, (a3 & 0xffffffffffffff00) | v3, v2); return;
}

int32_t sub_142de8600(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a2 << 3) - 8;
        v3 = 0;
        for (;;) {
            v1 = sub_142de78e0(((struct s_1418c7190_33 *)(*(uint64_u *)(((char *)(a1)) + v3))));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_142de8650(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a2 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = sub_14144f0f0(((struct class_14637cc70 *)(*(uint64_u *)(((char *)(a1)) + v3))));
            v5 = (uint32_t)v4 == 2;
            v1 = v5;
            if (v5) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int32_t sub_142de86a0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a2 << 3) - 8;
        v3 = 0;
        for (;;) {
            v1 = sub_142de7a40(((struct s_1418c7190_33 *)(*(uint64_u *)(((char *)(a1)) + v3))));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}
