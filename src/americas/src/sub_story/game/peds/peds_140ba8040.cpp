#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/network/network_1416ded50.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/camera/camera_142533560.h"
#include "americas/src/sub_story/game/camera/camera_1425335c0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_14339dd40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t class_1463445a0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf27((uint32_t)a2, a3);
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_140ba8310(this);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_140ba8210(this);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t sub_140ba80d0(uint32_t a1)
{
    return (a1 == 3) | ((a1 & 0xfffffffd) == 0);
}

int32_t class_146342a00::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140ba80d0((uint32_t)a2) == 0), 1)) {
        return 0;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a3 == 1) {
                this->sub_140ba81b0();
                return 0;
            }
            if (a3 == 0) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                this->sub_140ba8250();
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        }
        if (a2 != 3) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 1), 0)) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    }
    return v1;
}

void class_146342a00::sub_140ba81b0()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->vt->vf162(this);
    sub_1404e8620(this);
    if ((uint8_t)this->sub_142c32640() == 0) {
        this->vt->vf163(this);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 3);
    }
    sub_144ecf9b0(); return;
}

void sub_140ba8210(struct class_1463445a0 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x278_32 == 1) {
        v1 = a1->f0x130_32 + *(uint32_u *)&g_14a955174;
        if (a1->f0x118_32 != v1) {
            a1->f0x118_32 = v1;
        }
    }
    sub_144ecf9b0(); return;
}

void class_146342a00::sub_140ba8250()
{
    uint32_t v1;
    struct s_140ba8250_33 *v2;
    struct s_140ba8250_34 *v3;
    struct s_140ba8250_35 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf143__purecall)(this)   == 0) {
        v1 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_140ba8250_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 == NULL) {
        v1 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
        sub_144ecf9b0(); return;
    }
    if (v2->f0x1eb0_64 == 0) {
        sub_144ecf9b0(); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf161)(this)   == 0) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)this->sub_142c32770() == 0) {
        v1 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_140ba8250_34 *)sub_1404e8910(this, 0);
    if (v3 != NULL) {
        v3->f0x11cb_8 = v3->f0x11cb_8 & 0xef;
    }
    v4 = (struct s_140ba8250_35 *)sub_1404e8910(this, 1);
    if (v4 == NULL) {
        v1 = 1;
    } else {
        v4->f0x11cb_8 = v4->f0x11cb_8 & 0xef;
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
    sub_144ecf9b0(); return;
}

int32_t sub_140ba8310(struct class_1463445a0 *a1)
{
    uint8_t v1;
    struct s_140ba8310_32 *v2;
    uint64_t v3;
    struct s_140ba8310_33 *v4;
    bool v5;
    void *v6, *v9, *v12;
    struct s_140ba8310_34 *v7;
    struct class_1461fb740 *v8;
    struct s_140ba8310_35 *v10;
    uint32_t v11;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79[1];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];

    sub_140ba8670(a1, local_79, &local_7b, &local_7a);
    v1 = local_7a;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
    } else {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_144ecf9b0();
    }
    v2 = (struct s_140ba8310_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
    sub_1400f2130(((char *)((void *)a1)) + 648, v2);
    v4 = (struct s_140ba8310_33 *)sub_144d9f7c0(v2->f0x9c_32);
    v5 = v4 == NULL;
    if (!v5) {
        v6 = (void *)v4->f0x1e68_64;
        if (v6 != NULL) {
            *(uint8_t *)(((char *)(v6)) + 19) = 0;
            *(uint8_t *)(((char *)(v6)) + 18) = (uint8_t)sub_140ba8750(((struct class_1462e6510 *)(a1->f0x10_64)));
        }
    }
    if (v3 != 0) {
        v7 = (struct s_140ba8310_34 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v3 + 5136)), 0);
        if (v7 != NULL) {
            v8 = (struct class_1461fb740 *)sub_145050850(v7->f0x754_32, ((void *)(v7->f0x758_64)), 0x2fd10230);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = (void *)v7->f0x348_64;
                if (v9 != NULL) {
                    VCALL(v9, 11)(v9);
                }
                ((struct class_1461fb740 *)(v8))->vf5();
            }
        }
    }
    v10 = (struct s_140ba8310_35 *)sub_140ba8560(a1);
    if (__builtin_expect(!!(v10 != NULL && (*(uint8_t *)(v10->f0x10_64 + 844) & 0x40) != 0), 0)) {
        v11 = a1->f0x1e0_32;
        if (!((v11 >> 8) & 1)) {
            a1->f0x1e0_32 = v11 | 0x100;
        }
    }
    v12 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v12) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144ff9ef0(((struct class_1464029b0 *)(v12)), local_78, 0) != 0), 0)) {
            if (__builtin_expect(!!(!v5 && local_7b != 0), 0)) {
                local_58 = *(uint128_t *)local_78;
                sub_141710870(((struct s_140007210_32 *)(v4)), &local_58, 1);
            }
            if (v1 != 0) {
                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_68, local_48);
                ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf48(atan2f(*(float_u *)local_48 - *(float_u *)local_78, *(float_u *)&local_78[4] - *(float_u *)&local_48[4]));
            }
        }
    }
    if ((uint8_t)sub_145440dc0(v2->f0x9c_32) == 0) {
        sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v2);
    }
    sub_1416dedf0(a1);
    ((struct class_1466c6240 *)((struct class_1466c6240 *)a1))->vf141();
    return 0;
}

uint64_t class_1466c6240::vf141()
{
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
}

void *sub_140ba8560(void *a1)
{
    struct s_140ba8560_32 *v1;
    void *v2;

    v1 = (struct s_140ba8560_32 *)sub_140ba8580(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

void *sub_140ba8580(void *a1)
{
    return *(ptr_u *)(((char *)(a1)) + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 145))(a1)   << 3) + 816);
}

void sub_140ba85b0(struct s_140ba85b0_0 *a1, struct s_140ba85b0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    uint32_t v4;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145264770(a2->f0x9c_32, 3) == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (v1 < 64 ? v1 : 64) << 4;
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + v3 + 24) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v4 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    if (v4 > 63) {
        v5 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    } else {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + ((int64_t)v4 << 4) + 16)), ((struct s_1400016d0_33 *)(a2)));
        a1->f0x414_8 = 1;
        v6 = sub_144fa1860(a2->f0x9c_32);
        if (v6 != 0) {
            sub_140916c10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1264))), ((void *)(v6))); return;
        }
    }
    return;
}

void sub_140ba8670(struct class_1463445a0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140ba8670_32 *v1;
    struct s_140ba8670_33 *v2;
    uint16_t v3;
    void *v4;
    uint8_t local_38[16];

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (struct s_140ba8670_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((a1->f0x1e2_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_140ba8670_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return;
        }
    }
    v4 = ((char *)((void *)a1)) + 336;
    *(uint8_t *)a2 = 1;
    if ((uint8_t)sub_145311e60(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144ff9ef0(((struct class_1464029b0 *)(v4)), local_38, 0) != 0) {
        if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))) + 780) == 0) {
            *(uint8_t *)a4 = 1;
        }
        *(uint8_t *)a3 = 1;
    }
    return;
}

int32_t sub_140ba8750(struct s_140ba8750_0 *a1)
{
    uint32_t v1, v17;
    struct s_140ba8750_32 *v2;
    void *v3, *v14, *v15;
    uint64_t v4, v10;
    uint8_t v5;
    struct s_140ba8750_35 *v6;
    struct s_140ba8750_36 *v7;
    struct s_140ba8750_33 *v8;
    struct s_140ba8750_34 *v9;
    struct s_140ba8750_37 *v11;
    struct s_140ba8750_38 *v12;
    struct s_140ba8750_39 *v13;
    struct s_140ba8750_41 *v16;
    uint64_t local_30;
    uint64_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140ba8750_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1e68_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)(v3)) + 16) != 0 || *(uint8_t *)(((char *)(v3)) + 20) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451a5a90(((struct s_1400016d0_33 *)(a1))) != 0), 0)) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (__builtin_expect(!!(sub_144e58980(v1) != 0), 0)) {
        v5 = 0;
    } else if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (struct s_140ba8750_35 *)((uint64_t (*)(FD_ANYARGS))sub_1450975b0)(v4 + 5136, 0, 0);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = (struct s_140ba8750_36 *)sub_145050850(v6->f0x754_32, ((void *)(v6->f0x758_64)), 0x2fd10230);
                if (v7 == NULL) {
                    v5 = 0;
                } else {
                    v5 = (uint8_t)sub_140194da0(v7->f0x30_8);
                }
            }
        }
    } else {
        v5 = 0;
    }
    v8 = (struct s_140ba8750_33 *)sub_144da6540(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_140ba8750_34 *)v8->f0x10a8_64;
        if (v9 != NULL) {
            v10 = sub_140ba89c0(((struct s_140001440_32 *)(v9->f0x8_64)), v9->f0xc58_32);
            v5 = (uint8_t)v10 | v5;
        }
    }
    if (v4 == 0 || v5 == 0) {
        return 0;
    }
    v11 = (struct s_140ba8750_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_140ba8750_38 *)v11->f0x28_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_140ba8750_39 *)v12->f0x28_64;
    if (v13 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v13->f0x10_64 + 858) & 8) == 0), 1)) {
        return 0;
    }
    v14 = (void *)v11->f0x348_64;
    if (v14 != NULL) {
        VCALL(v14, 11)(v14);
    }
    if ((int8_t)v11->f0x11c9_8 >= 0) {
        v15 = (void *)v11->f0x348_64;
        if (v15 != NULL) {
            VCALL(v15, 11)(v15);
        }
        if ((v11->f0x11ca_8 & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v11->f0x28_64 + 40) + 16) + 858) & 0x10) != 0) {
            return 0;
        }
    }
    v16 = (struct s_140ba8750_41 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
    if (v16 != NULL) {
        sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_28, v16->f0x2b20_16, v16->f0x2b22_8);
        v17 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v17) == 0) {
            sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_30, v16->f0x2b20_16, v16->f0x2b22_8);
            if ((uint8_t)sub_14501bce0(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v17) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_140ba89c0(struct s_140ba89c0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
            v1 = 0;
        } else {
            v1 = sub_144e58980(a1->f0x9c_32) == 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t class_1461fb740::vf5()
{
    uint64_t v1, v2;
    struct s_140ba8a00_32 *v3;
    uint32_t v4;

    if (this->f0x30_8 != 1) {
        return sub_140ba8a60(this);
    }
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    sub_140ba8f00(v2);
    return sub_140ba8a60(this);
}

uint64_t sub_140ba8a60(struct class_1461fb740 *a1)
{
    void *v1, *v6, *v8, *v11, *v18, *v28, *v30, *v37;
    struct s_140ba8a60_33 *v2;
    uint8_t v3, v4, v5, v27;
    struct s_140ba8a60_35 *v7;
    uint32_t v9, v10, v12, v15, v16, v17, v19, v22, v23, v29, v31, v34, v35, v36, v38, v41, v42;
    uint64_t v13, v14, v20, v21, v24, v32, v33, v39, v40, v43, v46, v47, v48;
    struct s_140ba8a60_32 *v25, *v44;
    struct s_140ba8a60_36 *v26, *v45;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[8];
    uint8_t local_48[24];

    v1 = *(ptr_u *)(a1->f0x20_64 + 840);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140ba8a60_33 *)VCALL(v1, 11)(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
                v3 = 0;
                v4 = 0;
                v5 = 0;
                goto L_b3;
            }
            ((struct class_146300e48 *)((struct class_146300e48 *)local_50))->ctor_30();
            sub_14505b690(((struct class_1465eac40 *)(local_50)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
            if ((uint8_t)sub_140194da0(a1->f0x30_8) == 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v6 = (void *)sub_144f3a1d0(v2->f0x9c_32);
                if (v6 != NULL) {
                    v7 = (struct s_140ba8a60_35 *)sub_144f3a0a0(v6);
                    if (v7 != NULL) {
                        v8 = (void *)v7->f0x28_64;
                        if (v8 != NULL) {
                            v9 = *(uint32_u *)(((char *)(v8)) + 4);
                            if (v9 == 9 || v9 == 5) {
                                v10 = *(uint32_u *)&g_149fefaf8;
                                local_6c = 0x5c66421b;
                                if (v10 != 0) {
                                    v11 = *(ptr_u *)&g_149fefb00;
                                    v12 = v10 - 1;
                                    v13 = v12 & 0x5c66421b;
                                    for (;;) {
                                        v14 = v13 << 3;
                                        v15 = *(uint32_u *)(((char *)(v11)) + v14);
                                        if (v15 == 0) break;
                                        if (v15 != 0x5c66421b) goto continue_140ba8b8a;
                                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_68)), &local_6c);
                                        v16 = *(uint32_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4);
                                        if ((int32_t)v16 < 0) break;
                                        if (!((*(uint32_u *)(((char *)(v8)) + ((uint64_t)(v16 >> 5) << 2) + 24) >> (v16 & 0x1f)) & 1)) break;
                                        v17 = *(uint32_u *)&g_149fefaf8;
                                        local_6c = 0x115632a4;
                                        if (v17 != 0) {
                                            v18 = *(ptr_u *)&g_149fefb00;
                                            v19 = v17 - 1;
                                            v20 = v19 & 0x115632a4;
                                            for (;;) {
                                                v21 = v20 << 3;
                                                v22 = *(uint32_u *)(((char *)(v18)) + v21);
                                                if (v22 == 0) break;
                                                if (v22 != 0x115632a4) goto continue_140ba8c4a;
                                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_68)), &local_6c);
                                                v23 = *(uint32_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4);
                                                if ((int32_t)v23 < 0 || !((*(uint32_u *)(((char *)(v8)) + ((uint64_t)(v23 >> 5) << 2) + 24) >> (v23 & 0x1f)) & 1)) break;
                                                goto L_b28;
                                            continue_140ba8c4a:
                                                v20 = (uint32_t)((v21 + 8) >> 3) & v19;
                                            }
                                        }
                                        v24 = ((uint64_t)(sub_1404e8ac0(v7->f0x4_32)));
                                        v25 = (struct s_140ba8a60_32 *)a1->f0x20_64;
                                        if (v24 != (uint64_t)v25) break;
                                        v26 = (struct s_140ba8a60_36 *)v25->f0x28_64;
                                        if (v26 == NULL) break;
                                        if ((uint8_t)sub_1450e1330(v26, 203) == 0) {
                                            if ((uint8_t)sub_1450e1330(v26, 201) == 0) break;
                                        }
                                    L_b28:
                                        v4 = (uint8_t)sub_1450aae20(v7->f0xc4_32);
                                        v27 = 1;
                                        goto L_b31;
                                    continue_140ba8b8a:
                                        v13 = (uint32_t)((v14 + 8) >> 3) & v12;
                                    }
                                }
                            }
                        }
                        v27 = 0;
                        v4 = 0;
                    L_b31:
                        v28 = (void *)v7->f0x10_64;
                        if (v28 != NULL) {
                            if (*(uint32_u *)(((char *)(v28)) + 4) == 9) {
                                v29 = *(uint32_u *)&g_149fefaf8;
                                local_6c = 0x5c66421b;
                                if (v29 != 0) {
                                    v30 = *(ptr_u *)&g_149fefb00;
                                    v31 = v29 - 1;
                                    v32 = v31 & 0x5c66421b;
                                    for (;;) {
                                        v33 = v32 << 3;
                                        v34 = *(uint32_u *)(((char *)(v30)) + v33);
                                        if (v34 == 0) break;
                                        if (v34 != 0x5c66421b) goto continue_140ba8d13;
                                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_68)), &local_6c);
                                        v35 = *(uint32_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4);
                                        if ((int32_t)v35 < 0) break;
                                        if (!((*(uint32_u *)(((char *)(v28)) + ((uint64_t)(v35 >> 5) << 2) + 24) >> (v35 & 0x1f)) & 1)) break;
                                        v36 = *(uint32_u *)&g_149fefaf8;
                                        local_6c = 0x115632a4;
                                        if (v36 != 0) {
                                            v37 = *(ptr_u *)&g_149fefb00;
                                            v38 = v36 - 1;
                                            v39 = v38 & 0x115632a4;
                                            for (;;) {
                                                v40 = v39 << 3;
                                                v41 = *(uint32_u *)(((char *)(v37)) + v40);
                                                if (v41 == 0) break;
                                                if (v41 != 0x115632a4) goto continue_140ba8da2;
                                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_68)), &local_6c);
                                                v42 = *(uint32_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4);
                                                if ((int32_t)v42 < 0 || !((*(uint32_u *)(((char *)(v28)) + ((uint64_t)(v42 >> 5) << 2) + 24) >> (v42 & 0x1f)) & 1)) break;
                                                goto L_b51;
                                            continue_140ba8da2:
                                                v39 = (uint32_t)((v40 + 8) >> 3) & v38;
                                            }
                                        }
                                        v43 = ((uint64_t)(sub_1404e8ac0(v7->f0x4_32)));
                                        v44 = (struct s_140ba8a60_32 *)a1->f0x20_64;
                                        if (v43 != (uint64_t)v44) break;
                                        v45 = (struct s_140ba8a60_36 *)v44->f0x28_64;
                                        if (v45 == NULL) break;
                                        if ((uint8_t)sub_1450e1330(v45, 203) == 0) {
                                            if ((uint8_t)sub_1450e1330(v45, 201) == 0) break;
                                        }
                                    L_b51:
                                        v5 = (uint8_t)sub_1450aae20(v7->f0xc4_32);
                                        goto L_b54;
                                    continue_140ba8d13:
                                        v32 = (uint32_t)((v33 + 8) >> 3) & v31;
                                    }
                                }
                            }
                        }
                        v5 = 0;
                    L_b54:
                        if (v27 == 0) goto L_b17;
                        v46 = (uint64_t)local_48;
                        v3 = 1;
                        v47 = 56;
                        goto L_b18;
                    }
                }
                v4 = 0;
                v5 = 0;
            }
        L_b17:
            v46 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 16;
            v3 = 0;
            v47 = 568;
        L_b18:
            a1->f0x2c_32 = *(uint32_u *)(*(uint64_u *)v46 + v47);
            sub_1425335c0(a1, v4, v3);
            goto L_b3;
        }
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
L_b3:
    v48 = sub_140ba8e90(a1, v3);
    a1->f0x32_8 = v4;
    a1->f0x33_8 = v5;
    a1->f0x31_8 = v3;
    return v48;
}

uint64_t sub_140ba8e90(struct class_1461fb740 *a1, uint8_t a2)
{
    struct s_140ba8e90_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_140ba8e90_32 *)a1->f0x20_64;
    v2 = (void *)v1->f0x348_64;
    if (v2 == NULL) {
        if (a1->f0x34_8 != 1) {
        L_b10:
            return (uint64_t)v1;
        }
        v3 = 0;
    L_b8:
        return sub_142533560(a1, v3);
    }
    v1 = (struct s_140ba8e90_32 *)VCALL(v2, 11)(v2);
    if (v1 == NULL) {
        if (a1->f0x34_8 != 1) {
            return (uint64_t)v1;
        }
        v3 = 0;
        return sub_142533560(a1, v3);
    }
    v1 = (struct s_140ba8e90_32 *)sub_144da28f0(*(uint32_u *)(((char *)((void *)v1)) + 156));
    if ((uint8_t)(uint64_t)v1 != 0) {
        v4 = a1->f0x31_8;
        v1 = (struct s_140ba8e90_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        if (a2 == 0) {
            if (v4 != 0) {
                v3 = 0;
                return sub_142533560(a1, v3);
            }
            return (uint64_t)v1;
        }
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            goto L_b8;
        }
        goto L_b10;
    }
    if (__builtin_expect(!!(a1->f0x34_8 != 1), 1)) {
        return (uint64_t)v1;
    }
    v3 = 0;
    return sub_142533560(a1, v3);
}

void sub_140ba8f00(uint32_t a1)
{
    struct s_140ba8f00_32 *v1;
    uint32_t v2, v3, v4, v10, v13, v15, v16;
    void *v5, *v6, *v8, *v17, *v18, *v50;
    uint8_t v7;
    struct s_140ba8f00_33 *v9;
    struct s_140ba8f00_34 *v11;
    struct s_140ba8f00_35 *v12;
    struct s_140ba8f00_36 *v14;
    uint64_t v19, v51;
    struct s_1452cd0d0_0 *v20;
    v256_t v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v39, v40, v41, v42, v43, v44, v46,
        v47;
    float v33, v34, v35, v36, v38, v45, v48, v49;
    bool v37;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[32];

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14a95e641 != 1) {
        return;
    }
    v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_88))->ctor_30();
    if ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(v6)), ((struct s_140050480_35 *)(local_88))) == 0) {
        return;
    }
    v7 = *(uint8_t *)(((char *)(v6)) + 4184);
    if (v7 != 3 && v7 != 0) {
        return;
    }
    v8 = *(ptr_u *)(((char *)(v6)) + 840);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140ba8f00_33 *)VCALL(v8, 11)(v8);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v9->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144edd090(v9, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
        return;
    }
    v10 = v9->f0x9c_32;
    v11 = (struct s_140ba8f00_34 *)sub_1450e1520(v10);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_140ba8f00_35 *)v11->f0x88_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x18_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0) {
        return;
    }
    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        return;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
    if (((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v18)) + 156)))) != (uint64_t)v6) {
        return;
    }
    v19 = *(uint64_u *)&g_14ab56e38;
    if (v19 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v10) != 0) {
        return;
    }
    v20 = (struct s_1452cd0d0_0 *)sub_145311e50(v10);
    if (v20 == NULL) {
        return;
    }
    if (((uint64_t)(sub_1404c2c70(v20))) != v19) {
        return;
    }
    v21 = *(v256_u *)(((char *)(v18)) + 64);
    *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)(v18)) + 80);
    *(v256_u *)local_c8 = v21;
    v22 = *(uint128_t *)(((char *)(v18)) + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22);
    sub_1412ca110(((struct s_1400b3550_1 *)(v6)), local_c8, &local_d8, &local_e8);
    v24 = *(uint128_t *)(v19 + 112);
    v25 = local_d8;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v24), v25);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
    v33 = *(float_u *)&g_14a95e650;
    v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)) & as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30)));
    v35 = (v34 - v33) / (*(float_u *)&g_14a95e654 - v33);
    v36 = f32_min_x86(1.0f, v35);
    v37 = v35 < 0.0f;
    if (!(*(float_u *)&g_14a95e658 > v34)) {
        v38 = 1.0f;
    } else {
        v39 = v_fsub32x4(local_e8, v25);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_shuffle32x4(v_fmul32x4(v32, v_fmul32x4(v_fmul32x4(v39, v27), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43))), 0, 0, 1, 2, 7);
        v45 = *(float_u *)&g_14a95e648;
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = (as_f32((uint32_t)v47) - v45) / (*(float_u *)&g_14a95e64c - v45);
        v38 = as_f32((uint32_t)(~insert128(v47, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32)));
    }
    v49 = as_f32((uint32_t)~(int32_t)-(int32_t)v37 & as_u32(v36));
    if (1.1920929e-7f > v38 * v49) {
        return;
    }
    v50 = ((char *)(v6)) + 832;
    v51 = sub_1405fb4b0(((void *)(*(uint64_u *)v50)), 0x15ff9669);
    if (__builtin_expect(!!((uint32_t)v51 == -1), 0)) {
        v51 = sub_1405fb4b0(((void *)(*(uint64_u *)v50)), 0x6469858d);
        if ((uint32_t)v51 == -1) {
            v51 = sub_1405fb4b0(((void *)(*(uint64_u *)v50)), 0xbb85931);
            if ((uint32_t)v51 == -1) {
                return;
            }
        }
    }
    *(uint64_u *)local_c8 = 0x1ffff;
    *(ptr_u *)&local_c8[8] = v6;
    *(uint64_u *)&local_c8[16] = 38;
    *(uint32_u *)&local_c8[24] = 0xd278e49f;
    *(uint32_u *)&local_c8[40] = v51;
    *(uint64_u *)&local_c8[32] = *(uint64_u *)v50;
    *(float_u *)&local_c8[48] = v38;
    *(float_u *)&local_c8[44] = v49;
    sub_14339dd40(((struct s_143392c10_0 *)(local_c8)));
    return;
}
