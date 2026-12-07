#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14431c5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/camera/camera_1420012e0.h"
#include "americas/src/sub_story/game/camera/camera_142001340.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7040.h"
#include "americas/src/sub_story/game/peds/peds_144312200.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/peds/peds_14431c5a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t class_1465d3580::vf1(void *a2)
{
    struct s_14431c5d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            ((struct class_1465c5920 *)((struct class_1465c5920 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465d3580__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x4a1109a8);
}

void *class_1465d3580__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4a1109a8;
    return a2;
}

struct class_1465c5920 *class_1465c5920::ctor(struct class_1465d3580 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5920_vtbl *)((void *)&g_1465c5920));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x48_8 = this->f0x48_8 & 0xfe;
    return this;
}

int8_t class_1465c5920__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8d9ec348) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5920__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8d9ec348;
    return a2;
}

struct class_1465c5920 *class_1465c5920::vf3(uint32_t a2)
{
    struct s_14431c730_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_1400535c0_34 *class_1465c5920::vf8()
{
    struct s_14431c800_16 *v1;
    struct s_14431c800_32 *v2;
    struct s_142dae140_0 *v3;

    v1 = (struct s_14431c800_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x8d9ec348)   == 0) {
        return v1;
    }
    v2 = (struct s_14431c800_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v2 != NULL) {
        v3 = (struct s_142dae140_0 *)sub_14520f7a0(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_142dae140(v3, 1) != 0) {
                sub_14431c8c0(((struct class_1465c5920 *)(v1)));
            }
        }
    }
    return v1;
}

void class_1465c5920::vf12()
{
    struct s_14431c870_32 *v1;
    struct s_142dae140_0 *v2;

    v1 = (struct s_14431c870_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_142dae140_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_142dae140(v2, 1) != 0) {
                sub_14431c8c0(this); return;
            }
        }
    }
    return;
}

void sub_14431c8c0(struct s_14431c8c0_0 *a1)
{
    struct s_14431c8c0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (struct s_14431c8c0_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
    *(ptr_u *)local_78 = (void *)sub_14431c970;
    *(uint32_u *)&local_78[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, local_78, 16);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_40;
    v3 = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[24] = v3;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
    *(uint128_u *)local_68 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0x39958261, local_68, 0, 0);
    return;
}

void sub_14431c970(struct s_14431c980_0 *a1, struct s_14431c970_1 *a2)
{
    sub_14431c980(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_14431c980(struct s_14431c980_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_14431c980_34 *v1;
    struct s_14431c980_35 *v2;
    uint32_t v3, v5, v6, v10;
    struct s_14431c980_36 *v4;
    void *v7, *v11;
    struct s_14431c980_32 *v8;
    struct s_14431c980_37 *v9;
    uint64_t v12, v13;
    struct s_14431c980_38 *v14;
    struct s_14431c980_33 *v15;
    struct s_142dae140_0 *v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[32];

    if (a2 != 0x39958261) {
        return;
    }
    if ((uint8_t)sub_1420012e0(a3) == 0) {
        if ((uint8_t)sub_142001340(a3) == 0) {
            return;
        }
        v1 = (struct s_14431c980_34 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_14431c980_35 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x3fc_32;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            return;
        }
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        sub_144312510(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), v1);
        v8 = (struct s_14431c980_32 *)a1->f0x10_64;
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_14431c980_37 *)v8->f0x20_64;
        do {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b21;
            v11 = (void *)v9->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v14 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if (v14 == NULL) goto continue_b20;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x9515e90a)   != 0) {
                    v14->f0x20_8 = v14->f0x20_8 | 0x40;
                    return;
                }
            continue_b20:
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b21:
            v9 = (struct s_14431c980_37 *)v9->f0x28_64;
        } while (v9 != NULL);
    } else {
        if ((a1->f0x48_8 & 1) != 0) {
            return;
        }
        v15 = (struct s_14431c980_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = (struct s_142dae140_0 *)sub_14520f7a0(v15->f0x9c_32);
            if (v16 != NULL) {
                if ((uint8_t)sub_142dae140(v16, 1) != 0) {
                    sub_1431a7040(a3, local_50);
                    local_58 = (uint64_t)v15;
                    *(ptr_u *)local_48 = &local_58;
                    *(ptr_u *)&local_48[8] = (void *)sub_14431cb40;
                    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                    a1->f0x48_8 = a1->f0x48_8 | 1;
                }
            }
        }
    }
    return;
}

int32_t sub_14431cb40(struct s_14431cb40_0 *a1)
{
    uint32_t v1;
    uint8_t local_48[64];

    v1 = a1->f0x8_32;
    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[40] = 0x3f800000;
    *(uint128_t *)&local_48[48] = 0;
    return sub_144312200(((struct s_1400016d0_33 *)(a1->f0x0_64)), local_48, v1);
}

void class_1465c5920::ctor_2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1465c5920_vtbl *)((void *)&g_1465c5920));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_145402560(((struct s_1401bd0b0_0 *)(v1)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v1)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
