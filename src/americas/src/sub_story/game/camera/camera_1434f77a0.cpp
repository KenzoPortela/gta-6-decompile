#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434f77a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_1412d64b0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_14203cc50.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/task/ai_14345f270.h"
#include "americas/src/sub_story/game/task/ai_1434f8350.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

int32_t class_146417720::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 6), 0)) {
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
                sub_14345fa50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434f7df0(((struct s_1400d0610_34 *)(this->f0x10_64)));
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1434f7e00(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434f7f50(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1434f7f30(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434f8020(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1434f7f70(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434f8160(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434f80d0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434f8230(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1434f81a0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return sub_1434f8280(this);
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146417720::vf28()
{
    if ((this->f0xd0_32 & 0x1fc0000) == 0x180000 || this->f0x1fe_8 == 1) {
        this->f0x1fc_8 = 0;
    }
    sub_1434f7b40(this);
    sub_1434f7bb0(this);
    sub_1434f7bc0(this);
    return 0;
}

int32_t class_146417720::vf29()
{
    sub_1434f79f0(this);
    return 0;
}

void class_146417720::vf31()
{
    struct s_1434f7940_32 *v1;
    uint32_t v2;
    struct s_140e0dae0_0 *v3;

    v1 = (struct s_1434f7940_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (this->f0x180_64 != 0) {
            sub_1434f79e0(this);
            v2 = v1->f0x9c_32;
            if ((uint8_t)sub_1450712c0(v2) != 0) {
                v3 = (struct s_140e0dae0_0 *)sub_1454e2570(v2);
                sub_140e0dae0(v3, ((void *)(this->f0x180_64)), 0.0, 0); return;
            }
        }
    }
    return;
}

int8_t class_146417720::vf106()
{
    struct s_1434f79a0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1434f79a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f99da0(v1->f0x9c_32)));
        v2 = v3 == 0;
    }
    return v2;
}

int32_t class_146417720::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void sub_1434f79e0(struct class_146417720 *a1)
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 280))); return;
}

void sub_1434f79f0(struct class_146417720 *a1)
{
    struct s_1434f79f0_32 *v1;
    uint64_t v2, v3;
    void *v4, *v12, *v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_1434f79f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 != NULL) {
        v13 = ((char *)(v12)) + 168;
        sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x2deefadde111a8f0, a1->f0x1b4_32, 2);
        sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x2deefadda7cd9ed7, a1->f0x1b8_32, 2);
        sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x2deefadda99c12d2, a1->f0x1bc_32, 2);
        sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x2deefadd43d87780, a1->f0x1c0_32, 2);
        sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x2deefaddf1dfe05c, a1->f0x1c4_32, 2); return;
    }
    return;
}

void sub_1434f7b40(struct class_146417720 *a1)
{
    uint64_t v1;

    sub_1408e2260(((char *)((void *)a1)) + 304, ((void *)(&g_146417b40)));
    v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 416)), 0x3211c5bb, 7, v1, 0xffff);
    sub_1402d8d00(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 400)), 0xa3cc2528, 7, v1, 0xffff);
    return;
}

void sub_1434f7bb0(struct class_146417720 *a1)
{
    if (a1->f0x10_64 != 0) {
        sub_1434f7cb0(a1); return;
    }
    return;
}

void sub_1434f7bc0(struct class_146417720 *a1)
{
    struct class_14633aab0 *v1;

    v1 = (struct class_14633aab0 *)a1->f0x180_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x22c_8 & 2) == 0), 1)) {
        return;
    }
    sub_14042fa70(v1, 0xb57f83b2, a1->f0x1d8_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0xbd35f97f, a1->f0x1dc_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0x7ec6cc8d, a1->f0x1e0_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0xa2048626, a1->f0x1e4_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0x7e40964, a1->f0x1ec_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0xf91694d5, a1->f0x1f0_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0xeb9c71d, a1->f0x1f4_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0xc502d63e, a1->f0x1f8_32); return;
}

void sub_1434f7cb0(struct class_146417720 *a1)
{
    struct s_1437d1110_0 *v1;
    uint8_t v2, v3, v5;
    uint64_t v4;
    struct s_1434f7cb0_32 *v6;
    uint32_t v7;
    uint32_t local_34;
    uint8_t local_30[32];

    if (a1->f0x1fd_8 != 1) {
        return;
    }
    v1 = (struct s_1437d1110_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1fc_8;
    if (v2 != 1) {
        v3 = v2;
    } else {
        v4 = sub_144f4e390(((uint64_t)(v1)), 2);
        v5 = a1->f0x1fc_8;
        if (v5 != (uint8_t)v4) {
            a1->f0x1fd_8 = 0;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            local_34 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            *(ptr_u *)local_30 = &local_34;
            *(ptr_u *)&local_30[8] = (void *)sub_1434f7d90;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            return;
        }
        v3 = v5;
    }
    if (v3 == 0) {
        if (sub_1437d10c0(v1) != 0) {
            a1->f0x1fd_8 = 0;
        }
    }
    return;
}

void sub_1434f7d90(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1434f7d90_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        v5 = v4 & 0x7fe0000;
        if (v5 == (v1 & 0xfffe0000)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v6 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(2, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 0); return;
            }
        }
    }
    return;
}

void sub_1434f7df0(struct s_1434f7df0_0 *a1)
{
    a1->f0xe8_8 = a1->f0xe8_8 | 4;
    return;
}

void sub_1434f7e00(struct class_146417720 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_1434f7e00_32 *v5;
    struct s_1412d64c0_0 *v6;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = ((char *)((void *)a1)) + 304;
    v2 = sub_1402130b0(v1);
    v3 = sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x190_64)));
    v4 = sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x1a0_64)));
    if ((uint8_t)v3 == 0 || (uint8_t)v2 == 0 || (uint8_t)v4 == 0) {
        return;
    }
    v5 = (struct s_1434f7e00_32 *)a1->f0x10_64;
    if (class_1462e6510__vf21((struct class_1462e6510 *)v5) == 0) {
        sub_140ae0b10(v5, 0);
    }
    if ((uint8_t)sub_144f399e0(v5->f0x9c_32) == 0) {
        sub_140e13ed0(v5);
        sub_1401de7d0(v5);
    }
    sub_1402104d0(((struct class_146657060 *)(v1)), v5, ((void *)(&g_146417b40)), 0);
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x1a0_64)), local_24);
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x180_64)), local_24, ((void *)(&g_1466d6148)));
    sub_14013ff40(((struct s_140003c10_0 *)(a1->f0x190_64)), local_28);
    sub_141255a10(((struct class_14633aab0 *)(a1->f0x180_64)), local_28, ((void *)(&g_14647d288)));
    v6 = (struct s_1412d64c0_0 *)sub_1454e2570(v5->f0x9c_32);
    sub_1412d64b0(v6, ((struct s_14020d810_34 *)(a1->f0x180_64)), 0.0);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1434f7f30(struct class_146417720 *a1)
{
    sub_1434f82b0(a1);
    a1->f0x1b0_8 = a1->f0x1b0_8 | 1;
    return;
}

void sub_1434f7f50(struct class_146417720 *a1)
{
    if ((a1->f0x1b0_8 & 2) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    return;
}

void sub_1434f7f70(struct class_146417720 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;

    a1->f0x1b0_8 = a1->f0x1b0_8 & 0xfc;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x180_64)), 0x7e68c088, 1.2f);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x180_64)), 0xc9200261);
    v1 = (struct class_14633aab0 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x170_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_1464176f0)));
            a1->f0x170_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x170_64))); return;
        }
        v2->f0x20_32 = 0x1f9dc4d6;
        v2->f0x24_16 = 0;
    }
    return;
}

void sub_1434f8020(struct class_146417720 *a1)
{
    struct class_14633ab10 *v1;
    uint8_t v2;
    struct class_14633aab0 *v3;
    uint128_t v4;

    v1 = (struct class_14633ab10 *)a1->f0x170_64;
    if (v1 == NULL) {
        if (a1->f0x180_64 == 0) goto L_b9;
    } else if (v1->f0x24_8 == 0) goto L_b9;
    v2 = a1->f0x1b0_8;
    v3 = (struct class_14633aab0 *)a1->f0x180_64;
    if ((v2 & 4) == 0) {
        v4 = sub_1401880c0(v3, 0xa27f482b, 0);
        if (as_f32((uint32_t)v4) >= *(float_u *)&g_1487657e0) {
            a1->f0x1b0_8 = v2 | 4;
        }
    }
    if ((uint8_t)sub_1400be6b0(v3, 0xb4da4e24) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
    }
L_b9:
    if (a1->f0xd4_f32 >= 4.0f) {
        a1->f0x1b0_8 = a1->f0x1b0_8 | 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    return;
}

void sub_1434f80d0(struct class_146417720 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;

    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x180_64)), 0x71c21326);
    v1 = (struct class_14633aab0 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x170_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_1464176f4)));
            a1->f0x170_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x170_64))); return;
        }
        v2->f0x20_32 = 0xca902721;
        v2->f0x24_16 = 0;
    }
    return;
}

void sub_1434f8160(struct class_146417720 *a1)
{
    struct class_14633ab10 *v1;

    v1 = (struct class_14633ab10 *)a1->f0x170_64;
    if (v1 == NULL) {
        if (a1->f0x180_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    if ((a1->f0x1b0_8 & 8) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_1434f81a0(struct class_146417720 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;

    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x180_64)), 0x8415f0e7);
    v1 = (struct class_14633aab0 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x170_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_1464176f8)));
            a1->f0x170_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x170_64))); return;
        }
        v2->f0x20_32 = 0x393e61e7;
        v2->f0x24_16 = 0;
    }
    return;
}

void sub_1434f8230(struct class_146417720 *a1)
{
    struct class_14633ab10 *v1;
    uint8_t v2;

    v1 = (struct class_14633ab10 *)a1->f0x170_64;
    if (v1 == NULL) {
        if (a1->f0x180_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    if (a1->f0x1fc_8 != 0) {
        return;
    }
    v2 = a1->f0x1b0_8;
    if ((v2 & 8) != 0) {
        a1->f0x1b0_8 = v2 & 0xf7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

int8_t sub_1434f8280(struct class_146417720 *a1)
{
    a1->f0x1b0_8 = a1->f0x1b0_8 | 0x10;
    return !(1.0f > a1->f0xd4_f32) | (a1->f0x10_64 == 0);
}

void sub_1434f82b0(struct class_146417720 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    local_60 = (uint64_t)sub_1434f8350;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), a1, 0, &local_60, 8);
    *(ptr_u *)&local_30[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_30;
    v2 = *(uint64_u *)&local_30[24];
    *(uint64_u *)&local_58[24] = v2;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_30[16];
    *(uint128_u *)local_58 = v1;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x180_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 280)), 0xe3d6eb9f, local_58, 1, 0);
    return;
}
