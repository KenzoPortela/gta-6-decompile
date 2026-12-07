#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a321f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/system/system_141937840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49000.h"
#include "americas/src/sub_story/game/task/ai_143c6c620.h"
#include "americas/src/sub_story/game/task/ai_143c6c740.h"
#include "americas/src/sub_story/game/task/ai_143c6c790.h"
#include "americas/src/sub_story/game/task/ai_143c6e900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"

int32_t class_14653b5d0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140ba85b0_1 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 6) {
            return 1;
        }
        v1 = (struct s_140ba85b0_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141098060(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141096240(v1);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1410960f0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141097e90(this, v1);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_141096260(this, v1);
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141098340(this, v1);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141096360(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_141098010(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_141098220(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143c6c740(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6c620(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143c6c8e0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c6c790(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_1410960f0(struct class_14653b5d0 *a1, struct s_1410960f0_1 *a2)
{
    uint32_t v1, v4, v8;
    struct s_1410960f0_32 *v2;
    uint64_t v3;
    uint16_t v5;
    struct s_1410960f0_33 *v6;
    uint8_t v7;

    v1 = a1->f0x180_32;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0x180_32 = v1 & 0xfffffffd;
    }
    v2 = (struct s_1410960f0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x3e_8 = v2->f0x3e_8 | 2;
    }
    if ((a1->f0xc0_8 & 8) != 0) {
        v3 = 6;
    } else {
        v3 = sub_141096210(a1, a2);
    }
    v4 = a1->f0xd0_32;
    if ((uint32_t)v3 == (uint32_t)((int32_t)(v4 << 7) >> 25)) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)(v3 - 2) <= 1 || (uint32_t)v3 == 5), 0)) {
        if (v4 >= 0x2000000) {
            if (*(float_u *)&g_14a943cdc > a1->f0xd4_f32) {
                return;
            }
        }
    }
    v5 = a1->f0xca_16;
    if (__builtin_expect(!!(((uint8_t)v5 & 1) != 0), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
    }
    v6 = (struct s_1410960f0_33 *)a1->f0x20_64;
    v7 = (v6 == NULL) | (a1->f0x68_32 == 0);
    if (v7 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
    }
    v8 = v6->f0xd0_32 & 0x7ff;
    if (v8 != 191) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
    }
    if ((uint32_t)v3 != 3 && (uint32_t)v3 != 5) {
        VCALL(v6, 11)(v6, v5, v8, v7); return;
    }
    a1->f0xca_16 = v5 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
}

int32_t sub_141096210(struct class_14653b5d0 *a1, struct s_1410968e0_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1410968e0(a1, a2);
    a1->f0x1d0_32 = v1;
    return *(uint32_u *)(g_14653b9f0 + ((uint64_t)v1 << 2));
}

void sub_141096240(struct s_140ba85b0_1 *a1)
{
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), a1); return;
}

void sub_141096260(struct class_14653b5d0 *a1, struct s_141096260_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141096260_32 *v3;
    struct s_141096260_33 *v4;
    struct s_141096260_34 *v5;
    struct s_141096260_35 *v6;
    uint8_t v7;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 190) != 0) {
        v1 = 1;
    } else {
        v2 = (uint32_t)sub_141096210(a1, a2);
        if (v2 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
            v3 = (struct s_141096260_32 *)sub_144dd7510(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_141096260_33 *)sub_144fe39f0(v3->f0x9c_32);
                if (v4 != NULL) {
                    v5 = (struct s_141096260_34 *)sub_1451a56d0(((struct class_146628a10 *)(v4->f0x78_64)));
                    if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 483) {
                        return;
                    }
                }
            }
            if (a1->f0x68_32 == 0) {
                return;
            }
            v6 = (struct s_141096260_35 *)a1->f0x20_64;
            if (v6 == NULL) {
                return;
            }
            v7 = a1->f0x180_32;
            if ((v7 & 0x24) != 0) {
                return;
            }
            if (__builtin_expect(!!((v7 & 1) == 0), 1)) {
                if ((uint8_t)sub_141097490(a1, a2) != 0) {
                    if (v6->f0x1d0_32 == 3) {
                        return;
                    }
                    v6->f0x1d0_32 = 3;
                    return;
                }
            }
            if (v6->f0x1d0_32 == 2) {
                return;
            }
            v6->f0x1d0_32 = 2;
            return;
        }
        v1 = v2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_141096360(struct class_14653b5d0 *a1, struct s_141096360_1 *a2)
{
    uint64_t v1, v2, v4;
    uint8_t v3, v5, v8;
    uint32_t v6;
    struct s_141096360_32 *v7;
    void *v9, *v10;
    uint8_t local_2c[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else if (a1->f0x68_32 == 0) {
        v1 = 1;
    } else if (a1->f0x20_64 == 0) {
        v1 = 1;
    } else {
        sub_1410965f0(((struct class_1463ca1c0 *)(a1)));
        if (__builtin_expect(!!((a1->f0xc0_8 & 8) != 0), 0)) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
                a1->f0x19c_32 = 0;
                sub_141096540(a1);
                sub_144ecf9b0();
                return;
            }
            v2 = 6;
        } else {
            v2 = sub_141096210(a1, a2);
            if ((uint32_t)v2 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                a1->f0x19c_32 = 0;
                sub_141096540(a1);
                sub_144ecf9b0();
                return;
            }
            if ((uint32_t)v2 == 5) {
                v1 = 5;
                goto L_b26;
            }
        }
        if (__builtin_expect(!!((a1->f0x180_8 & 8) != 0), 0)) {
            v3 = 0;
        } else {
            v4 = sub_140fc7da0(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 0, 0, 0);
            v3 = (uint8_t)v4 ^ 1;
        }
        if ((uint32_t)v2 == 1 && v3 == 0) {
            if ((uint8_t)sub_141096530(a1->f0x1d0_32) == 0) {
                v5 = 1;
            } else {
                v6 = a1->f0x19c_32;
                if (v6 == 0) {
                    a1->f0x19c_32 = *(uint32_u *)&g_14abbef40;
                    v5 = 0;
                } else {
                    v5 = v6 + 2000 <= *(uint32_u *)&g_14abbef40;
                }
            }
            v7 = (struct s_141096360_32 *)sub_144dd7540(a2->f0x9c_32);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else {
                v8 = (v7->f0x14_8 & 0x20) >> 5;
            }
            if ((((uint8_t)sub_1410976a0(((struct s_1400016d0_33 *)(a2))) | v8) & v5) == 1) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v1 = 1;
                goto L_b26;
            }
            if (v5 == 0) {
                sub_141096540(a1);
                sub_144ecf9b0();
                return;
            }
        }
        v9 = (void *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9)   != 0) {
            sub_141096540(a1);
            sub_144ecf9b0();
            return;
        }
        v10 = (void *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10, 0, 0, local_2c)   == 0) {
            sub_141096540(a1);
            sub_144ecf9b0();
            return;
        }
        v1 = (uint32_t)v2;
    }
L_b26:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}

int8_t sub_141096530(uint32_t a1)
{
    return a1 != 17;
}

void sub_141096540(struct class_14653b5d0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = sub_141097790(a1);
    v3 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v2 != 0) {
        a1->f0x1a0_32 = v3;
    } else {
        v4 = sub_144dc06d0(a1->f0x1a0_32, v3);
        if ((uint32_t)v4 >= *(uint32_u *)&g_14a943cc0) {
            v5 = a1->f0x1cc_8;
            if ((v5 & 8) != 0) {
                a1->f0x1cc_8 = v5 & 0xf7;
                sub_1417a0020(((void *)(v1 + 1232)), 2); return;
            }
            return;
        }
    }
    a1->f0x1cc_8 = a1->f0x1cc_8 | 8;
    sub_1457c2130(((void *)(v1 + 1232)), 2, 0); return;
}

void sub_1410965f0(struct s_1410965f0_0 *a1)
{
    uint32_t v1;
    struct s_143c6e900_0 *v2;
    uint32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_1410965f0_32 *v7;
    uint8_t local_108[264];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 == 2) {
            v2 = (struct s_143c6e900_0 *)a1->f0x20_64;
            if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                sub_143c6e900(v2, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304))); return;
            }
        }
    } else {
        v3 = a1->f0x68_32;
        if (v3 < 1) {
            return;
        }
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v5 << 3)) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 == 0) {
            return;
        }
        do {
            v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v5 << 3) - 8)));
            if ((v7->f0xd0_32 & 0x7ff) == 191) {
                ((void (*)(FD_ANYARGS))sub_1410966e0)(v7, ((char *)((void *)a1)) + 304, 255); return;
            }
            v8 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_108 + ((int64_t)v5 << 3)) = v10;
                    v5 = v5 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        } while (v5 != 0);
    }
    return;
}

void sub_1410966e0(struct s_1410966e0_0 *a1, struct s_1410966e0_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 304;
    if (__builtin_expect(!!((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) == 0), 0)) {
        a1->f0x13d_64 = a2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
        a1->f0x160_64 = a2->f0x30_64;
    }
    sub_141096750(((struct s_141096750_0 *)(a1))); return;
}

void sub_141096750(struct s_141096750_0 *a1)
{
    struct s_141096750_32 *v1;
    uint8_t local_98[128];

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_141096750_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 18) {
                sub_1410975e0(((struct class_1464029b0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
                *(uint128_t *)&local_98[112] = 0;
                sub_1410967b0(v1, ((struct s_140792d60_1 *)(local_98)));
            }
        }
    }
    return;
}

uint64_t sub_1410967b0(struct s_141096840_0 *a1, struct s_140792d60_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 1168;
    if (__builtin_expect(!!((uint8_t)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(v1))) == 0), 0)) {
        sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
        *(uint128_t *)(((char *)((void *)a1)) + 1280) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    }
    return ((uint64_t)(sub_141096840(a1)));
}

int8_t sub_141096800(struct s_141096800_0 *a1, struct s_141096800_1 *a2)
{
    uint64_t v1;

    v1 = sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 32)), 1.1920929e-7f);
    return (uint8_t)v1 & (a1->f0x16_16 == a2->f0x16_16);
}

void *sub_141096840(struct s_141096840_0 *a1)
{
    void *v1;

    v1 = (void *)sub_141096880(((struct s_1402a1a50_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 133)(v1, ((char *)((void *)a1)) + 1168)));
}

uint64_t sub_141096880(struct s_14516b740_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14516b710(a1, a2)));
}

uint64_t class_146342a00::vf133(struct s_140792d60_1 *a2)
{
    void *v1;
    struct s_140792d60_0 *v2;

    v1 = ((char *)((void *)this)) + 336;
    v2 = (struct s_140792d60_0 *)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(v1)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
        v2 = (struct s_140792d60_0 *)sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
        *(uint128_t *)(((char *)((void *)this)) + 448) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    }
    return (uint64_t)v2;
}

int32_t sub_1410968e0(struct class_14653b5d0 *a1, struct s_1410968e0_1 *a2)
{
    uint32_t v1, v2, v5, v10, v12, v17, v20, v22, v25, v26, v32, v35, v49, v58, v84, v85, v86, v88, v89,
        v92, v94, v96, v97, v99, v100, v102, v106, v107;
    struct s_1410968e0_32 *v3;
    bool v4, v38, v83, v95;
    uint8_t v6, v18, v21, v28, v39, v40, v57, v82, v87;
    void *v7, *v11, *v27, *v31, *v42;
    uint64_t v8, v9, v16, v19, v23, v29, v30, v36, v41, v43, v56, v90, v91, v93, v98, v101, v103, v104,
        v105;
    struct s_1410968e0_39 *v13;
    struct s_140fc7da0_0 *v14;
    struct s_140fc7da0_1 *v15;
    struct s_1410968e0_33 *v24;
    struct s_1410968e0_43 *v33;
    struct s_1410968e0_44 *v34;
    struct s_1410968e0_45 *v37;
    struct s_1410968e0_34 *v44;
    float v45;
    uint128_t v46, v47, v48, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81;
    struct s_1410968e0_35 *v50;
    struct s_1410968e0_36 *v51;
    struct s_1410968e0_37 *v52;
    struct s_1410968e0_38 *v53;
    struct s_1410968e0_40 *v54;
    struct s_1410968e0_41 *v55;
    struct class_1462e6510 *v59;
    uint8_t local_12f;
    uint8_t local_12e;
    uint8_t local_12d[21];
    uint128_t local_118;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((a1->f0x180_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_1410968e0_32 *)sub_144dd7510(v2);
        v4 = v3 == NULL;
        if (v4) {
            v5 = v2;
            v6 = 0;
        } else {
            if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) != 0) {
                return 17;
            }
            if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
                return 17;
            }
            v7 = (void *)(sub_144eb3780(v3->f0x9c_32) + 64);
            v8 = sub_1450e1d80(((struct s_1404e0980_0 *)(v7)), a2);
            if (__builtin_expect(!!((uint32_t)v8 == -1), 1)) {
                return 1;
            }
            v9 = sub_1411f9eb0(((struct s_1404e0980_0 *)(v7)), 0, 0, 0, 0);
            v10 = v3->f0x9c_32;
            v6 = (int32_t)v9 > 0;
            v11 = (void *)sub_14518cf10(v10);
            if (v11 != NULL) {
                if ((uint8_t)sub_1409713f0(v11, (uint32_t)v8) != 0) goto L_141096e25;
            }
            if (sub_140fe0260(v10, a2) == 0) {
                v5 = a2->f0x9c_32;
                goto L_b9;
            }
        L_141096e25:
            v12 = a2->f0x9c_32;
            v13 = (struct s_1410968e0_39 *)sub_144f3a1d0(v12);
            if (v13 == NULL) {
                v5 = v12;
            } else {
                if (v13->f0x14c0_32 != -1) {
                    return 2;
                }
                v5 = v12;
            }
        }
    L_b9:
        v14 = (struct s_140fc7da0_0 *)sub_144fa1860(v5);
        v15 = (struct s_140fc7da0_1 *)sub_144f200a0(a1->f0x158_32);
        *(uint8_t *)local_12d = 0;
        local_12e = 0;
        v16 = sub_140fc7da0(v14, v15, local_12d, &local_12e);
        v17 = a1->f0x180_32 & 8;
        v18 = (uint8_t)(v17 >> 3) | (uint8_t)v16;
        local_12f = (uint8_t)sub_144edb730(v14, 125);
        v19 = ((int32_t (*)(FD_ANYARGS))sub_144ef6160)(a2, 125);
        *(ptr_u *)&local_12d[5] = v15;
        *(ptr_u *)&local_12d[13] = v14;
        if (__builtin_expect(!!((uint8_t)v19 == 0 || (a2->f0xe8_32 & 0x380000) == 0x180000), 0)) {
            if ((local_12f | v18) != 1) {
                return 3;
            }
            v20 = 3;
            v21 = v18 ^ 1;
        } else {
            v22 = a1->f0x158_32;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (v23 != 0x1ffff) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 != NULL) {
                    v25 = v24->f0x30_32;
                    v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    v27 = (void *)((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0);
                    if (!v4 && v27 != NULL) {
                        v28 = v3->f0xfa_8;
                        v29 = ((uint64_t)v15 & 0xffffffffffffff00) | v28;
                        if (__builtin_expect(!!(v28 > 6), 1)) {
                            if ((uint8_t)(v29 - 9) > 2) goto L_b18;
                            if ((uint8_t)sub_1402eab70(*(uint32_u *)(v3->f0x20_64 + 92)) != 0) goto L_b22;
                        }
                        v30 = sub_144eb3750(v3->f0x9c_32);
                        if (__builtin_expect(!!((v6 | (local_12f ^ 1)) == 1 && v30 == (uint64_t)a2), 0)) {
                            return 15;
                        }
                    L_b18:
                        if (v28 <= 8 && *(uint8_t *)(((char *)(v27)) + 48) == 3) {
                            v31 = ((char *)(v27)) + 156;
                            v32 = *(uint32_u *)v31;
                            if (__builtin_expect(!!((uint8_t)(v28 - 5) > 1), 1)) {
                                if ((uint8_t)sub_141097410(v32, 2) != 0) goto L_b22;
                                if ((uint8_t)sub_141097410(v32, 23) != 0) {
                                    if (*(uint8_t *)local_12d != 0) goto L_b22;
                                    if ((uint8_t)v16 != 0) {
                                        if ((uint8_t)sub_140fc8540(((struct s_1403497a0_43 *)(*(uint64_u *)&local_12d[13])), ((struct s_1400016d0_33 *)(v27)), v3) != 0) {
                                            v20 = 3;
                                            v21 = 0;
                                            goto L_b24;
                                        }
                                    }
                                }
                                if (local_12e == 1) {
                                    if ((int32_t)sub_14075afb0(*(uint32_u *)v31, 0, 0) >= 1) {
                                        v33 = (struct s_1410968e0_43 *)sub_144edb7b0(a2->f0x9c_32);
                                        if (v33 != NULL) {
                                            v34 = (struct s_1410968e0_44 *)v33->f0x1888_64;
                                            if (v34 != NULL && (int32_t)v34->f0x2b70_32 > 2) goto L_b22;
                                        }
                                        if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v27))) > 2) goto L_b22;
                                    }
                                }
                            } else if ((uint8_t)sub_141097410(v32, 19) != 0) goto L_b22;
                            if (sub_144eb3750(v3->f0x9c_32) == (uint64_t)a2) {
                                if ((local_12f | v18) != 1) {
                                    return 16;
                                }
                                if ((uint8_t)(v3->f0xfa_8 - 7) >= 2) {
                                    return 16;
                                }
                            } else if ((local_12f | v18) != 1) {
                                return 16;
                            }
                            v35 = *(uint32_u *)v31;
                            v36 = sub_141097410(v35, 14);
                            v21 = 1;
                            if ((uint8_t)v36 == 0) {
                                if ((uint8_t)sub_141097410(v35, 18) == 0) {
                                    v37 = (struct s_1410968e0_45 *)sub_144dd7510(v35);
                                    v38 = v37 == NULL;
                                    if (v38) {
                                        v39 = 0;
                                    } else if ((uint8_t)sub_1451bb750(v37->f0x9c_32) == 0) {
                                        v39 = 0;
                                    } else {
                                        v39 = (uint8_t)sub_141097410(v35, 21);
                                    }
                                    if ((uint8_t)(v3->f0xfa_8 - 7) > 1) {
                                        v40 = 0;
                                    } else {
                                        v41 = sub_141097410(v35, 22);
                                        if (v38 || (uint8_t)v41 == 0) {
                                            v40 = 0;
                                        } else {
                                            v40 = v37->f0xfa_8 < 7;
                                        }
                                    }
                                    local_12f = 1;
                                    if ((v39 | v40) != 0) {
                                        v20 = 16;
                                        goto L_b24;
                                    }
                                    return 16;
                                }
                            }
                            local_12f = 1;
                            v20 = 16;
                            goto L_b24;
                        }
                    }
                }
            }
        L_b22:
            if ((local_12f | v18) == 0) {
                return 3;
            }
            v20 = 3;
            v21 = v18 ^ 1;
        }
    L_b24:
        v42 = ((char *)((void *)a1)) + 304;
        v43 = sub_141097490(a1, a2);
        v44 = (struct s_1410968e0_34 *)sub_144edb7b0(a2->f0x9c_32);
        if (v44 != NULL) {
            if (__builtin_expect(!!((uint8_t)v43 == 0), 0)) {
                if (__builtin_expect(!!((v44->f0x15cb_8 & 0x10) == 0), 0)) {
                    return 13;
                }
            }
            if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v42)), ((uint64_t)(local_108))) != 0) {
                v45 = v44->f0x1750_f32;
                if (v45 >= 0.0f) {
                    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_c8, &local_118);
                    v46 = v_fsub32x4(local_118, *(uint128_u *)local_108);
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v45 * v45), 0)) {
                        return 6;
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)v43 == 0), 1)) {
            return 13;
        }
        if (*(uint32_u *)&g_14abbef40 < a1->f0x18c_32) {
            if (__builtin_expect(!!((a1->f0x180_8 & 0x10) == 0), 0)) {
                return 4;
            }
        }
        v49 = a2->f0x9c_32;
        v50 = (struct s_1410968e0_35 *)sub_1450e1520(v49);
        if (v50 == NULL) {
            v1 = 12;
        } else {
            v51 = (struct s_1410968e0_36 *)v50->f0x88_64;
            if (v51 != NULL) {
                v52 = (struct s_1410968e0_37 *)v51->f0x20_64;
                if (v52 != NULL) {
                    v53 = (struct s_1410968e0_38 *)v52->f0x28_64;
                    if (v53 != NULL && *(int8_t *)(v53->f0x10_64 + 849) >= 0) goto L_b36;
                }
            }
            v54 = (struct s_1410968e0_40 *)v50->f0x90_64;
            if (v54 == NULL) {
                return 11;
            }
            v55 = (struct s_1410968e0_41 *)v54->f0x20_64;
            if (v55 == NULL) {
                return 11;
            }
            v53 = (struct s_1410968e0_38 *)v55->f0x28_64;
            if (v53 == NULL) {
                return 11;
            }
        L_b36:
            *(uint32_u *)&local_12d[1] = v20;
            v56 = sub_14179f7e0(((struct class_146396d00 *)(((char *)(sub_1450ab0d0(v49))) + 400)), v53);
            v57 = *(uint8_t *)&g_14a9ae058;
            if ((uint8_t)sub_141097480(v53, a2) == 0) {
                return 10;
            }
            if (((((uint8_t)v56 ^ 1) | v57) & 1) == 0) {
                return 10;
            }
            v58 = *(uint32_u *)&local_12d[1];
            if (*(int8_t *)(v53->f0x10_64 + 849) < 0) {
                if (__builtin_expect(!!((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(*(uint64_u *)&local_12d[13])), 29) == 0), 1)) {
                    return 10;
                }
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(v42)), &local_118);
            v59 = (struct class_1462e6510 *)sub_144dd7510(a2->f0x9c_32);
            if (v59 != NULL) {
                if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(*(uint64_u *)&local_12d[13])), 93) != 0) {
                    class_1462e6510__vf70(v59, local_108);
                    v60 = *(uint128_t *)(((char *)((void *)v59)) + 64);
                    v61 = *(uint128_t *)(((char *)((void *)v59)) + 112);
                    v62 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    v58 = *(uint32_u *)&local_12d[1];
                    v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v64 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_108, *(uint128_u *)&local_108[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v65 = (uint32_t)v64;
                    v66 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v59)) + 96), v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v59)) + 80), v_fmuladd32x4(v60, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v61)));
                    local_d8 = v62;
                    v67 = v_shuffle32x4(v66, v61, 0, 1, 2, 7);
                    v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), v67));
                    v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
                    v70 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v61), 0, 1, 2, 7);
                    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_144dc3790(&local_d8, &local_a8);
                    v72 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v71, v71, 1, 3)), 0x4200000042000000, v_fneg32x4(v70)), local_a8);
                    local_e8 = v62;
                    v73 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = rsqrtps(v75);
                    v77 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76);
                    v78 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v77, v60), v72), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    sub_144dc3790(&local_e8, &local_b8);
                    v80 = v_shuffle32x4(v_fmul32x4(v77, v_fmul32x4(v_fsub32x4(local_118, local_b8), v60)), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    if (!(((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0))) {
                        return 5;
                    }
                }
            }
            v82 = v21 & local_12f;
            if (((uint8_t)v56 | (*(int8_t *)(v53->f0x10_64 + 842) > -1)) == 0) {
                v83 = v82 == 0;
                v84 = 7;
            } else {
                if ((uint8_t)sub_141097bf0(a1) != 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                    v85 = *(uint32_u *)&g_14abbef40;
                    v86 = *(uint32_u *)g_1492dc9cc;
                    if (v86 == -1) {
                        v87 = 0;
                        v88 = 0;
                        v89 = *(uint64_u *)g_1492dc9c0 == *(uint64_u *)&local_12d[5];
                    } else {
                        v87 = 1;
                        if (v86 != 0) {
                            if (v86 <= v85) {
                                *(uint32_u *)g_1492dc9cc = 0;
                                *(uint64_u *)g_1492dc9c0 = 0;
                                v88 = 0;
                                v89 = 0;
                            } else {
                                v87 = 0;
                                v88 = 0;
                                v89 = *(uint64_u *)g_1492dc9c0 == *(uint64_u *)&local_12d[5];
                            }
                        } else {
                            v88 = v86;
                            v89 = v86;
                        }
                    }
                    v90 = *(uint64_u *)&local_12d[5];
                    v91 = 36;
                    v92 = 1;
                    do {
                        v93 = v91 + (uint64_t)g_1492dc9c0;
                        v94 = *(uint32_u *)v93;
                        if (!(v94 == -1)) {
                            if (v94 != 0) {
                                if (v94 > v85) {
                                    v89 = v89 + (*(uint64_u *)(g_1492dc9b4 + v91) == v90);
                                    goto continue_b115;
                                }
                                *(uint32_u *)v93 = 0;
                                *(uint64_u *)(g_1492dc9b4 + v91) = 0;
                            }
                            v95 = (v87 & 1) == 0;
                            v87 = v95 ? 1 : (uint32_t)v87;
                            v88 = v95 ? v92 : v88;
                        } else {
                            v89 = v89 + (*(uint64_u *)(g_1492dc9b4 + v91) == v90);
                        }
                    continue_b115:
                        v91 = v91 + 24;
                        v92 = v92 + 1;
                    } while (v91 != 780);
                    if ((v87 & 1) == 0 || v89 != 0) {
                        v96 = 0;
                    } else {
                        v97 = *(uint32_u *)&g_1492dccc0;
                        v98 = *(uint64_u *)&local_12d[5];
                        v99 = v97 + 1 + (v97 == -1);
                        *(uint32_u *)&g_1492dccc0 = v99;
                        v100 = (v99 << 22) | v88;
                        v101 = (uint64_t)v88 * 24;
                        *(uint32_u *)(g_1492dc9cc + v101) = 0xffffffff;
                        *(uint64_u *)(g_1492dc9c0 + v101) = v98;
                        *(uint32_u *)(g_1492dc9c8 + v101) = v100;
                        v96 = v100;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                    a1->f0x1d4_32 = v96;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                    v102 = v96 & 0x3fffff;
                    if (v102 > 31) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                        return v82 != 0 ? *(uint32_u *)&local_12d[1] : 9;
                    }
                    v103 = (uint64_t)v102 * 24;
                    v104 = v103 + (uint64_t)g_1492dc9c0;
                    v105 = v103 + (uint64_t)g_1492dc9cc;
                    v106 = *(uint32_u *)v105;
                    if (v106 != -1) {
                        if (v106 == 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                            return v82 != 0 ? *(uint32_u *)&local_12d[1] : 9;
                        }
                        if (__builtin_expect(!!(v106 <= *(uint32_u *)&g_14abbef40), 0)) {
                            *(uint32_u *)v105 = 0;
                            *(uint64_u *)v104 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                            return v82 != 0 ? *(uint32_u *)&local_12d[1] : 9;
                        }
                    }
                    v107 = *(uint32_u *)(g_1492dc9c8 + v103);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                    if (__builtin_expect(!!(v107 != v96), 1)) {
                        return v82 != 0 ? *(uint32_u *)&local_12d[1] : 9;
                    }
                    sub_141937840(a1, 1);
                    return 8;
                }
                v83 = v82 == 0;
                v84 = 9;
            }
            v1 = v83 ? v84 : v58;
        }
    }
    return v1;
}

int32_t sub_141097410(uint32_t a1, uint32_t a2)
{
    struct s_141097410_32 *v1, *v2;

    v1 = (struct s_141097410_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141097410_32 *)sub_141097450(v1->f0xcc84_32, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_141097450(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_140f4bce0(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)v1;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

int32_t sub_141097480(struct s_141466e70_1 *a1, struct s_141466e70_0 *a2)
{
    return sub_141466e70(a2, a1);
}

int32_t sub_141097490(struct class_14653b5d0 *a1, struct s_141097490_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6, v8, v10, v11, v12, v13, v14;
    uint64_t v3;
    struct s_141097490_32 *v4;
    struct s_141097610_0 *v7;
    struct s_141097490_33 *v9;
    struct s_141097490_34 *v15;
    uint8_t local_98[112];

    v1 = a1->f0x158_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return v2;
    }
    sub_1410975e0(((struct class_1464029b0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
    if ((uint8_t)sub_144ffa510(a2, ((struct class_1464029b0 *)(local_98))) != 0) {
        return v2;
    }
    v7 = (struct s_141097610_0 *)sub_145311f50(a2->f0x9c_32);
    if (v7 != NULL) {
        sub_1453b2fa0(v7);
        v8 = a1->f0x158_32;
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        v10 = v8 & 0x1ffff;
        v11 = v9->f0x30_32;
        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v13 = v12 >> 17;
        v14 = (v12 & v11) ^ v11;
        v15 = (struct s_141097490_34 *)((void * (*)(FD_ANYARGS))sub_141097610)(v7, (((v8 >> 22) ^ (v13 & 0x3ff)) | v14) == 0 ? v10 * v9->f0x8_32 + v9->f0x0_64 : 0, (uint8_t)v14, (uint8_t)v13);
        if (v15 != NULL && (v15->f0x8b_8 & 0x40) != 0) {
            return v2;
        }
    }
    return 0;
}

struct s_1410975e0_0 *sub_1410975e0(struct s_1410975e0_0 *a1, struct s_145072400_1 *a2)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 32)), a2);
    a1->f0x60_8 = 0;
    return a1;
}

void *sub_141097610(struct s_141097610_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_141097610_32 *v6;

    v1 = a1->f0x2d8_16;
    if (v1 < 1) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 784;
    v3 = (uint16_t)v1;
    do {
        v4 = *(uint32_u *)(((char *)(v2)) + 24);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_141097691;
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_141097691;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
            return v2;
        }
    continue_141097691:
        v2 = ((char *)(v2)) + 160;
        v3 = v3 - 1;
    } while (v3 != 0);
    return NULL;
}

int8_t sub_1410976a0(struct s_1410976a0_0 *a1)
{
    struct s_1410976a0_34 *v1;
    uint8_t v2;
    uint8_t local_24[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)local_24 = 0;
        *(uint32_u *)&local_24[8] = 0;
        v2 = v1->f0x8_8;
        sub_1453a0550(local_24, 2, 1, 1);
        sub_1453a0550(local_24, 2, 20, 1);
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)local_24 = 0;
        *(uint32_u *)&local_24[8] = 0;
        sub_1453a0550(local_24, 2, 1, 1);
        sub_1453a0550(local_24, 2, 20, 1);
    }
    return sub_1404ecdb0(a1->f0x9c_32, ((struct s_1402150f0_33 *)(local_24)), 0);
}

int8_t sub_141097790(struct class_14653b5d0 *a1)
{
    struct s_141097790_33 *v1;
    struct s_141097790_34 *v2;
    struct s_141097790_32 *v3;
    uint64_t v4, v9;
    uint128_t v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v47, v48, v49, v50;
    void *v7, *v10;
    float v28, v42, v43, v44, v45, v46;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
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
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if ((a1->f0x1cc_8 & 8) == 0) {
        v1 = (struct s_141097790_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL && (v1->f0x756_8 & 4) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141097790_34 *)sub_141097bc0(a1->f0x158_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_141097790_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144dd7510(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    v6 = *(uint128_t *)(v4 + 64);
    v7 = (void *)(v4 + 112);
    local_128 = v6;
    v8 = *(uint128_t *)v7;
    local_118 = v5;
    local_138 = v8;
    v9 = sub_142e49000(&local_118, &local_128, &local_138);
    v10 = ((char *)((void *)v2)) + 112;
    local_158 = v6;
    v11 = *(uint128_t *)v10;
    local_148 = v11;
    local_168 = v8;
    if ((uint8_t)v9 != (uint8_t)sub_142e49000(&local_148, &local_158, &local_168)) {
        return 0;
    }
    local_178 = v8;
    sub_144dc3790(&local_178, &local_a8);
    local_188 = v11;
    sub_144dc3790(&local_188, &local_b8);
    v12 = v_fsub32x4(local_b8, local_a8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = *(uint128_t *)(v4 + 80);
    v17 = *(uint32_u *)&g_14a943cd8;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(rsqrtps(v15), v12), v16), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_c8);
    v24 = local_c8;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = *(float_u *)&g_14a943cd0;
    v29 = (uint128_t)as_u32(v28 * v28);
    if ((v_fcmp_uge32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v30 = rsqrtps(v27);
    v31 = *(uint128_t *)v7;
    v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v30, v24);
    local_198 = v31;
    sub_144dc3790(&local_198, &local_d8);
    v33 = *(uint128_t *)v10;
    local_1a8 = v33;
    sub_144dc3790(&local_1a8, &local_e8);
    v34 = v_fsub32x4(local_d8, local_e8);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = *(uint32_u *)&g_14a943ccc;
    v39 = v_shuffle32x4(v_fmul32x4(v32, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37) & v_fmul32x4(rsqrtps(v37), v34)), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v41 = *(uint128_u *)&g_14a943ccc;
    v42 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
    v43 = *(float_u *)&g_14a943cc4;
    v44 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)) & as_u32(as_f32((uint32_t)v27) * f32_fma(f32_fma(as_f32((uint32_t)v27) * (as_f32((uint32_t)v30) * as_f32((uint32_t)v30)), -0.5f, 0.5f), as_f32((uint32_t)v30), as_f32((uint32_t)v30)))) - v42) / (as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) - v42);
    v45 = *(float_u *)&g_14a943cc8;
    local_1b8 = v31;
    v46 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), v45 - v43, v43);
    sub_144dc3790(&local_1b8, &local_f8);
    local_1c8 = v33;
    sub_144dc3790(&local_1c8, &local_108);
    v47 = v_fsub32x4(local_108, local_f8);
    v48 = (uint128_t)as_u32(v46 * v46);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

uint64_t sub_141097bc0(uint32_t a1)
{
    struct s_141097bc0_32 *v1;

    v1 = (struct s_141097bc0_32 *)sub_14041e240(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dd7510(v1->f0x9c_32);
}

int32_t sub_141097bf0(struct class_14653b5d0 *a1)
{
    uint32_t v1, v22, v25, v27, v28;
    struct s_141097bf0_32 *v2;
    struct s_141097bf0_33 *v3;
    struct s_141097bf0_34 *v4;
    struct s_141097bf0_35 *v5;
    struct s_141097bf0_36 *v6;
    uint64_t v7, v23, v24, v26;
    float v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x1cc_8 & 0xa) != 2), 1)) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(((v1 < 0x2000000) | ((v1 & 0x1fc0000) != 0x40000)) == 0), 1)) {
        if (*(float_u *)&g_14a943cdc > a1->f0xd4_f32) {
            return 0;
        }
    }
    v2 = (struct s_141097bf0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140a321f0(v2, ((struct class_1463fa7c0 *)(a1))) != 0) {
        return 0;
    }
    v3 = (struct s_141097bf0_33 *)sub_144f200a0(a1->f0x158_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((a1->f0x1cc_8 & 4) != 0) {
        v4 = (struct s_141097bf0_34 *)sub_144dd7510(v2->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_141097bf0_35 *)sub_144fe39f0(v4->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_141097bf0_36 *)sub_1451a56d0(((struct class_146628a10 *)(v5->f0x78_64)));
        if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 497 || v6->f0x8f2_16 != 3) {
            return 0;
        }
        v7 = sub_144dd7510(v3->f0x9c_32);
        if (v7 == 0) {
            return 0;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_68, &local_48);
        v8 = *(float_u *)&g_14a943cbc;
        v9 = (uint128_t)as_u32(v8 * v8);
        v10 = v_fsub32x4(local_38, local_48);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v14 = *(uint128_t *)(v7 + 80);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10), v14), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
        v20 = *(uint32_u *)&g_14a943cb8;
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v22 = *(uint32_u *)&g_14abbef40;
    v23 = 12;
    v24 = 0;
    v25 = 0;
    do {
        v26 = v23 + (uint64_t)g_1492dc9c0;
        v27 = *(uint32_u *)v26;
        if (v27 == -1) {
            v25 = v25 + (*(uint64_u *)(g_1492dc9b4 + v23) == (uint64_t)v3);
        } else {
            if (v27 != 0) {
                if (__builtin_expect(!!(v27 > v22), 0)) {
                    v25 = v25 + (*(uint64_u *)(g_1492dc9b4 + v23) == (uint64_t)v3);
                    goto continue_b14;
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)(g_1492dc9b4 + v23) = 0;
            }
            v24 = ((uint8_t)v24 & 1) == 0 ? 1 : (uint32_t)(uint8_t)v24;
        }
    continue_b14:
        v23 = v23 + 24;
    } while (v23 != 780);
    v28 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & (v25 == 0));
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1492dce20, 192, 1);
    return v28;
}

void sub_141097e90(struct class_14653b5d0 *a1, struct s_141097e90_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141097e90_33 *v5;
    struct s_141097e90_34 *v9;
    uint8_t local_158[56];
    uint64_t local_120;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144edcbf0(((struct s_1400016d0_33 *)(a2))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 64) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 56)));
            if ((v5->f0xd0_32 & 0x7ff) == 191) {
                return;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 64) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    if ((uint8_t)sub_1410976a0(((struct s_1400016d0_33 *)(a2))) == 0) {
        if ((uint8_t)sub_140d15e70(a2->f0x9c_32) == 0) {
            return;
        }
    }
    v9 = (struct s_141097e90_34 *)sub_14130ca10();
    local_120 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_120 = 0;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)v9))->ctor(2 - (a1->f0x180_32 & 1), 0xd31265f2, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_120)));
    v9->f0x1c8_32 = a1->f0x188_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v9)), 0); return;
}

void sub_141098010(struct class_14653b5d0 *a1, struct s_141098010_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != NULL && (a1->f0x1cc_8 & 8) != 0), 0)) {
        v1 = sub_144dd7540(a2->f0x9c_32);
        if (v1 != 0) {
            sub_1417a0020(((void *)(v1 + 1232)), 2);
        }
    }
    a1->f0x1cc_8 = a1->f0x1cc_8 & 0xf7;
    return;
}

void sub_141098060(struct class_14653b5d0 *a1, struct s_141098060_1 *a2)
{
    uint64_t v1, v4;
    float v2, v3;
    struct s_140fe2110_1 *v5;
    uint8_t v6, v7;

    if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = *(float_u *)&g_14a943ca8;
        v3 = *(float_u *)&g_14a943ca4;
        v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x18c_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    sub_141098180(a1->f0x158_32, ((struct s_1400016d0_33 *)(a2)));
    v5 = (struct s_140fe2110_1 *)sub_144dd7510(a2->f0x9c_32);
    v6 = (uint8_t)sub_145268800(((struct s_1400016d0_33 *)(a2)));
    if (v6 != 0) {
        v7 = 0;
    } else if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a2)), 1, 0)))) != 4) {
        v7 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a2)), 0, 0)))) != 4;
    } else {
        v7 = 0;
    }
    if (v5 != NULL && v7 == 0) {
        sub_140fe2110(((struct s_1400016d0_33 *)(a2)), v5);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)v6 << 1) + 1); return;
}

void sub_141098180(uint32_t a1, struct s_140e5b7d0_0 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141098180_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_140e5b7d0(a2, ((struct s_1400016d0_33 *)(((char *)(v5)) + v1 * v2->f0x8_32)), 0, 0); return;
            }
        }
    }
    return;
}

uint64_t sub_141098200(struct s_141098200_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 10)(a1);
    if ((uint8_t)v1 != 0) {
        a1->f0xc0_8 = a1->f0xc0_8 | 8;
    }
    return v1;
}

void sub_141098220(struct class_14653b5d0 *a1)
{
    struct s_141098220_33 *v1;
    uint32_t v2, v4;
    struct s_141098220_34 *v3;
    uint64_t local_28;

    a1->f0x19c_32 = 0;
    if ((a1->f0xca_8 & 1) == 0) {
        v1 = (struct s_141098220_33 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v1->f0xd0_32 & 0x7ff) == 191) {
                a1->f0x188_32 = 0;
                return;
            }
        }
    }
    v2 = a1->f0x180_32 & 1;
    v3 = (struct s_141098220_34 *)sub_14130ca10();
    local_28 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = 2 - v2;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)v3))->ctor(v4, 0xd31265f2, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_28)));
    v3->f0x1c8_32 = a1->f0x188_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
    a1->f0x188_32 = 0;
    return;
}

void sub_141098340(struct class_14653b5d0 *a1, struct s_141098340_1 *a2)
{
    struct s_141098340_32 *v1;
    void *v2, *v6, *v22, *v23;
    uint64_t v3, v9, v15, v16, v17, v18, v21;
    uint32_t v4, v5, v7, v10, v12, v13, v20;
    uint8_t v8, v11;
    struct s_141098340_33 *v14;
    bool v19;

    v1 = (struct s_141098340_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v1->f0x1420_64)), v1->f0x14c0_32);
        if (v2 != NULL) {
            v3 = VCALL(v2, 28)(v2);
            v4 = a1->f0x180_32;
            if (__builtin_expect(!!((uint8_t)((uint32_t)v3 == 1) != (uint8_t)((v4 & 0x20) >> 5)), 0)) {
                if ((uint32_t)v3 != 1) {
                    v5 = v4;
                    v6 = ((char *)((void *)a1)) + 384;
                    goto L_b17;
                }
                v7 = v4 | 0x20;
                a1->f0x180_32 = v7;
                v8 = v7;
            } else {
                if ((uint32_t)v3 != 1) {
                    v8 = v4;
                    goto L_b18;
                }
                v8 = v4;
            }
            v9 = sub_144fcdf50(((struct s_1400016d0_33 *)(a2)));
            if (v9 != 0) {
                v10 = 1;
                goto L_b5;
            }
            v11 = 1;
            goto L_b19;
        }
    }
    v12 = a1->f0x180_32;
    if (((uint8_t)v12 & 0x20) == 0) {
        v8 = v12;
    } else {
        v5 = v12;
        v6 = ((char *)((void *)a1)) + 384;
    L_b17:
        v13 = v5 & 0xffffffdf;
        *(uint32_u *)v6 = v13;
        v8 = v13;
    }
L_b18:
    v11 = 0;
L_b19:
    if ((v8 & 4) != 0) {
        v10 = 4;
    } else {
        v10 = ((uint32_t)(v11 | v8) & 1) ^ 3;
    }
L_b5:
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_146669e00 *)((struct class_146669e00 *)v23))->ctor(v10, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)), a1->f0x1bc_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0); return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}
