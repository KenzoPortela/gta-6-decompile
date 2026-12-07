#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14004bcd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_1404304a0.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/frontend/frontend_1407a60c0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6180.h"
#include "americas/src/sub_story/game/frontend/frontend_140e1f280.h"
#include "americas/src/sub_story/game/network/network_1412deb40.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_145059ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_145059e90.h"
#include "americas/src/sub_story/game/control/control_145283220.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c3f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c4090.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/text/text_14554ae00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140787e30(struct s_140787e30_0 *a1)
{
    uint32_t v1, v2;
    struct class_146209118 *v3;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[192];

    if (__builtin_expect(!!((a1->f0x78_16 & 0x30) != 16), 0)) {
        v1 = 0;
    } else {
        sub_140787fa0(((struct s_140787fa0_0 *)(local_e8)));
        v2 = *(uint32_u *)(((char *)(sub_140788250(((struct s_140788250_0 *)(local_e8)), ((struct class_14659e650 *)(a1))))) + 8);
        sub_140787ef0(((struct s_140787ef0_0 *)(local_e8)));
        v3 = (struct class_146209118 *)sub_140788340(((struct s_140787ef0_0 *)(local_e8)));
        local_f0 = (uint64_t)v3;
        sub_144e95640(((struct s_144e95640_0 *)(v3)), local_f8, v2);
        v1 = (uint32_t)sub_145059ae0(&local_f0, local_f8);
        sub_140788030(v3);
        sub_140787f00(v3);
        sub_1407880b0(v3);
        v3->vt->vf0_deleting_dtor(v3, 1);
        sub_140787f20(((struct s_140787ef0_0 *)(local_e8)));
    }
    return v1;
}

void sub_140787ef0(struct s_140787ef0_0 *a1)
{
    a1->f0xb8_8 = 0;
    return;
}

void sub_140787f00(struct s_140787f00_0 *a1)
{
    sub_140787f70(((char *)((void *)a1)) + 56);
    a1->f0x4c_16 = 0;
    return;
}

void sub_140787f20(struct s_140788170_0 *a1)
{
    sub_1407892f0(((struct s_140788d70_0 *)(((char *)((void *)a1)) + 32)));
    sub_140788170(a1); return;
}

struct class_146209118 *class_146209118::sub_140787f40(uint32_t a2)
{
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_140787f70(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

struct s_140787fa0_0 *sub_140787fa0(struct s_140787fa0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    sub_140787fe0(((struct s_140787fe0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0xb8_32 = 1;
    a1->f0xbc_16 = 256;
    return a1;
}

struct s_140787fe0_0 *sub_140787fe0(struct s_140787fe0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 31) = 0;
    a1->f0x2c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 55) = 0;
    a1->f0x44_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 79) = 0;
    a1->f0x5c_64 = 0;
    a1->f0x67_64 = 0;
    a1->f0x6c_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    return a1;
}

void sub_140788030(struct class_146209118 *a1)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    if (__builtin_expect(!!(a1->f0x4c_16 != 0), 0)) {
        v1 = 8;
        v2 = 0;
        for (;;) {
            v3 = (void *)a1->f0x38_64;
            v4 = *(uint64_u *)(((char *)(v3)) + v1);
            if (v4 != 0) {
                sub_144d9c130(v4);
                v3 = (void *)a1->f0x38_64;
            }
            *(uint64_u *)(((char *)(v3)) + v1) = 0;
            v2 = v2 + 1;
            v1 = v1 + 16;
            if (v2 >= a1->f0x4c_16) break;
        }
    }
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_64 = 0;
    v6 = a1->f0x50_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x50_64 = 0;
    return;
}

void sub_1407880b0(struct s_1407880b0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0x4a_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            sub_140788140(((void *)(a1->f0x30_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < a1->f0x4a_16);
    }
    sub_140788140(((char *)((void *)a1)) + 48);
    a1->f0x4a_16 = 0;
    if (a1->f0x48_16 != 0) {
        v3 = 16;
        v4 = 0;
        do {
            sub_140788140(((void *)(a1->f0x28_64 + v3)));
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 < a1->f0x48_16);
    }
    sub_140788140(((char *)((void *)a1)) + 40);
    a1->f0x48_16 = 0;
    return;
}

void sub_140788140(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_140788170(struct s_140788170_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    struct s_140788170_32 *v4;
    struct s_140788170_33 *v8;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140788170_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_140788240(v4->f0x28_64, v4->f0x32_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x18_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_140788170_33 *)(*(ptr_u *)(a1->f0x10_64 + (v6 << 3))));
            if (v8 != NULL) {
                sub_140788240(v8->f0x18_64, v8->f0x22_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
                v7 = a1->f0x18_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x1a_16 != 0) {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xa_16 != 0) {
        v10 = a1->f0x0_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void sub_140788240(uint64_t a1, uint16_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == 0), 0)) {
        return;
    }
    sub_144d9c130(a1); return;
}

void *sub_140788250(struct s_140788250_0 *a1, struct s_140788250_1 *a2)
{
    void *v1;
    uint64_t v2, v7;
    struct s_1407a60c0_16 *v3;
    int32_t v4;
    int64_t v5;
    struct s_140788250_32 *v6;
    uint8_t local_168[48];
    uint8_t local_138[268];

    v1 = (void *)sub_141787c50(((void *)(a1->f0x0_64)), a1->f0x8_16, a2->f0x68_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    v2 = sub_14004bcd0(((struct s_14004bcd0_0 *)(a2)));
    v3 = (struct s_1407a60c0_16 *)sub_1407a60c0(a1, a2->f0x68_32, a2->f0x70_32, v2);
    *(uint32_u *)&local_138[128] = 0;
    *(uint32_u *)&local_138[264] = 0;
    sub_14553b9c0(((struct s_143446540_2 *)(local_138)), a2, 0);
    v4 = *(uint32_u *)&local_138[128];
    if (v4 < 1) {
        return sub_140e1f280(a1, v3);
    }
    v5 = v4;
    for (;;) {
        v6 = ((struct s_140080e00_33 *)(*(ptr_u *)(local_168 + (v5 << 3) + 176)));
        if (v6->f0x28_16 == 0) goto continue_b6;
        v7 = 0;
        do {
            sub_144080490(((struct s_140c65c40_0 *)(a1)), v3, ((struct s_144080490_2 *)(*(uint64_u *)(v6->f0x20_64 + (v7 << 3)))), 0, 1);
            v7 = v7 + 1;
        } while (v7 < v6->f0x28_16);
    continue_b6:
        if (v5 > 1) {
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return sub_140e1f280(a1, v3);
}

struct class_146209118 *sub_140788340(struct s_140788340_0 *a1)
{
    struct class_146209118 *v1;
    uint16_t v2, v5;
    uint64_t v3, v4, v6, v7, v9;
    struct s_140788340_32 *v8;
    uint64_t local_28;

    v1 = (struct class_146209118 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_146209118 *)(v1))->ctor_5();
    }
    v2 = a1->f0x18_16;
    v1->f0x4a_16 = v2;
    sub_140788730(((char *)((void *)v1)) + 48, v2);
    if (v1->f0x4a_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_1407886d0(((struct s_1407886d0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))), ((struct s_1407886d0_1 *)(v1->f0x30_64 + v4)));
            v3 = v3 + 1;
            v4 = v4 + 24;
        } while (v3 < v1->f0x4a_16);
    }
    v5 = a1->f0x8_16;
    v1->f0x48_16 = v5;
    sub_140788840(((char *)((void *)v1)) + 40, v5);
    if (v1->f0x48_16 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            sub_140788440(((struct s_140067d10_33 *)(*(uint64_u *)(a1->f0x0_64 + (v6 << 3)))), ((struct s_140788440_1 *)(v1->f0x28_64 + v7)));
            v6 = v6 + 1;
            v7 = v7 + 32;
        } while (v6 < v1->f0x48_16);
    }
    sub_140788d70(((struct s_140788d70_0 *)(((char *)((void *)a1)) + 32)), v1);
    sub_140788490(((char *)((void *)a1)) + 32, v1);
    local_28 = (uint64_t)v1;
    sub_1407887b0(&local_28);
    sub_140788a60(((struct s_14055a6c0_32 *)(a1)), v1);
    v8 = (struct s_140788340_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x18_64;
    } else {
        v9 = 0;
    }
    v1->f0x20_64 = v9;
    return v1;
}

void sub_140788440(struct s_140788440_0 *a1, struct s_140788440_1 *a2)
{
    uint16_t v1;

    *(v256_u *)a2 = *(v256_u *)(((char *)((void *)a1)) + 8);
    v1 = a1->f0x30_16;
    a2->f0x1e_16 = v1;
    sub_1407885c0(((char *)((void *)a2)) + 16, v1);
    memcpy(((void *)(a2->f0x10_64)), ((void *)(a1->f0x28_64)), (uint32_t)a2->f0x1e_16 << 4); return;
}

void sub_140788490(void *a1, struct class_146209118 *a2)
{
    void *v1;
    uint8_t local_28[4];
    uint32_t local_24;

    a2->f0x16_8 = a2->f0x16_8 & 0xfe;
    v1 = ((char *)(a1)) + 8;
    sub_140788630(((struct s_140004ce0_1 *)(v1)), &local_24, local_28);
    sub_1407884e0(((char *)((void *)a2)) + 64, local_24);
    sub_1407888f0(((struct s_140004ce0_1 *)(v1)), ((void *)(a2->f0x40_64))); return;
}

void sub_1407884e0(void *a1, uint64_t a2)
{
    void *v1;

    if (a2 == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        v1 = (void *)sub_144d9c140(1, a2);
        *(ptr_u *)a1 = v1;
        if (a2 != 4) {
            memset(v1, 0, a2); return;
        }
        *(uint32_u *)v1 = 0;
    }
    return;
}

struct class_146209118 *class_146209118::ctor_5()
{
    this->ctor_10();
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x16_16 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x10_32 = 0x50524430;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x14_8 = 122;
    this->f0x20_64 = 0;
    return this;
}

void sub_1407885c0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    if (a2 == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        v1 = a2 << 4;
        v2 = (void *)sub_144d9c140(4, v1);
        *(ptr_u *)a1 = v2;
        memset(v2, 0, v1);
        v3 = *(uint64_u *)a1;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        v5 = a2 - 1;
        for (;;) {
            if (v3 != 0) {
                sub_145283220(((void *)(v3 + v4)));
            }
            v6 = v5 - 1;
            if (v5 == 0) break;
            v3 = *(uint64_u *)a1;
            v4 = v4 + 16;
            v5 = v6;
        }
    }
    return;
}

void sub_140788630(struct s_1453c3f50_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[28];

    sub_144ec6720();
    sub_140788690(((struct s_1404304a0_0 *)(local_40)), a1);
    *(uint32_u *)a2 = *(uint32_u *)&local_40[16] + *(uint32_u *)&local_40[24];
    *(uint32_u *)a3 = *(uint32_u *)&local_40[20];
    if (__builtin_expect(!!(*(uint16_u *)&local_40[10] != 0), 0)) {
        v1 = *(uint64_u *)local_40;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144ec6670(); return;
}

void sub_140788690(struct s_140788690_0 *a1, struct s_1453c3f50_0 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    sub_1453c3f50(a2, a1);
    a1->f0x18_32 = (uint32_t)sub_140430590(a1->f0x8_16);
    return;
}

void sub_1407886d0(struct s_1407886d0_0 *a1, struct s_1407886d0_1 *a2)
{
    uint16_t v1;

    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    v1 = a1->f0x20_16;
    a2->f0x10_16 = v1;
    if (v1 == 0) {
        return;
    }
    sub_1407889e0(((char *)((void *)a2)) + 8, v1);
    memcpy(((void *)(a2->f0x8_64)), ((void *)(a1->f0x18_64)), (uint32_t)a2->f0x10_16 << 4); return;
}

void sub_140788730(void *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v7;
    void *v2, *v3, *v6;

    if (a2 == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        v1 = (a2 << 3) + (a2 << 4);
        v2 = (void *)sub_144d9c140(8, v1);
        *(ptr_u *)a1 = v2;
        memset(v2, 0, v1);
        v3 = *(ptr_u *)a1;
        if (v3 == NULL) {
            return;
        }
        v4 = 0;
        v5 = a2 - 1;
        for (;;) {
            if (v3 != NULL) {
                v6 = ((char *)(v3)) + v4;
                *(uint128_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) + 15) = 0;
            }
            v7 = v5 - 1;
            if (v5 == 0) break;
            v4 = v4 + 24;
            v3 = *(ptr_u *)a1;
            v5 = v7;
        }
    }
    return;
}

void sub_1407887b0(void *a1)
{
    struct s_1407887b0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v7, v8;
    void *v5;
    uint64_t local_30;

    v1 = ((struct s_1407887b0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x4a_16;
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v4 = 0;
        do {
            v5 = (void *)(v1->f0x30_64 + v4);
            *(uint32_u *)(((char *)(v5)) + 4) = (uint32_t)sub_145059e90(((struct s_145059e90_0 *)(v5)));
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v1->f0x48_16 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            local_30 = v1->f0x28_64 + v6;
            v8 = sub_145059ae0(a1, &local_30);
            v1 = ((struct s_1407887b0_32 *)(*(ptr_u *)a1));
            v7 = v7 + 1;
            *(uint32_u *)(v1->f0x28_64 + v6 + 4) = v8;
            v6 = v6 + 32;
        } while (v7 < v1->f0x48_16);
    }
    return;
}

void sub_140788840(void *a1, uint64_t a2)
{
    uint64_t v1, v7, v8, v9, v10;
    void *v2;
    uint128_t v3, v4, v5, v6;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        *(uint64_u *)a1 = 0;
    } else {
        v1 = a2 << 5;
        v2 = (void *)sub_144d9c140(8, v1);
        *(ptr_u *)a1 = v2;
        if (v1 != 32) {
            if (v1 != 64) {
                memset(v2, 0, v1);
            } else {
                *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
                v3 = 0;
                v4 = 0;
                *(v256_u *)v2 = concat256_128(v4, v3);
            }
        } else {
            v5 = 0;
            v6 = 0;
            *(v256_u *)v2 = concat256_128(v6, v5);
        }
        v7 = *(uint64_u *)a1;
        if (v7 == 0) {
            return;
        }
        v8 = 0;
        v9 = a2 - 1;
        for (;;) {
            if (v7 != 0) {
                sub_1407a6180(((struct s_1407a6180_0 *)(v7 + v8)));
            }
            v10 = v9 - 1;
            if (v9 == 0) break;
            v7 = *(uint64_u *)a1;
            v8 = v8 + 32;
            v9 = v10;
        }
    }
    return;
}

int8_t sub_1407888e0(uint32_t a1)
{
    return sub_1404305a0(a1);
}

void sub_1407888f0(struct s_1453c3f50_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[28];

    sub_144ec6720();
    sub_140788690(((struct s_1404304a0_0 *)(local_58)), a1);
    v1 = *(ptr_u *)local_58;
    sub_1407889a0(v1, *(uint16_u *)&local_58[8], a2);
    v2 = *(uint32_u *)&local_58[24];
    v3 = *(uint32_u *)&local_58[16];
    local_64 = v3;
    local_60 = v2 + (uint64_t)a2;
    sub_1453c4090(a1, ((struct s_140040120_33 *)(local_58)), &local_60, &local_64);
    v4 = (void *)local_60;
    v5 = v2 + v3 + (uint64_t)a2;
    v6 = v5 - (uint64_t)v4;
    if (__builtin_expect(!!(v5 != (uint64_t)v4), 0)) {
        memset(v4, 0, v6);
    }
    if (*(uint16_u *)&local_58[10] != 0 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144ec6670(); return;
}

void sub_1407889a0(void *a1, uint16_t a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    *(uint32_u *)a3 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
        v2 = 0;
        for (;;) {
            v3 = ((char *)(a1)) + v2;
            v4 = ((char *)(a3)) + v2;
            *(uint32_u *)(((char *)(v4)) + 4) = *(uint32_u *)v3;
            *(uint32_u *)(((char *)(v4)) + 8) = *(uint32_u *)(((char *)(v3)) + 4);
            v2 = v2 + 8;
            if ((uint64_t)v3 + 8 == (uint64_t)v1) break;
        }
    }
    return;
}

void sub_1407889e0(void *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v7;
    void *v2, *v3, *v6;

    if (a2 == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        v1 = a2 << 4;
        v2 = (void *)sub_144d9c140(8, v1);
        *(ptr_u *)a1 = v2;
        memset(v2, 0, v1);
        v3 = *(ptr_u *)a1;
        if (v3 == NULL) {
            return;
        }
        v4 = 8;
        v5 = a2 - 1;
        for (;;) {
            if (v3 != NULL) {
                v6 = ((char *)(v3)) + v4;
                *(uint64_u *)(((char *)(v6)) - 8) = 0;
                *(uint32_u *)v6 = 0;
            }
            v7 = v5 - 1;
            if (v5 == 0) break;
            v3 = *(ptr_u *)a1;
            v4 = v4 + 16;
            v5 = v7;
        }
    }
    return;
}

void sub_140788a60(struct s_14407f470_0 *a1, struct class_146209118 *a2)
{
    uint64_t v1, v2, v9, v11, v12, v13;
    void *v3;
    uint32_t v4, v5, v6, v7;
    int64_t v8;
    struct s_140788a60_33 *v10;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[24];
    uint64_t local_130;

    sub_140788cb0(((struct s_140059e60_0 *)(&local_130)));
    sub_140788c00(&local_130, ((struct s_140788a60_1 *)(a2)), 0);
    if (__builtin_expect(!!(a2->f0x4c_16 == 0), 1)) {
        sub_140788ba0(((struct s_140059e60_0 *)(&local_130)));
        return;
    }
    v1 = local_130;
    local_170 = 0;
    local_168 = v1;
    for (;;) {
        v2 = local_170 << 4;
        v3 = (void *)(a2->f0x38_64 + v2);
        v4 = *(uint32_u *)v3;
        if (!(v4 > 255)) {
            sub_14407f470(a1, ((struct s_1416ebf90_41 *)(v3)));
        } else {
            sub_144e95640(((struct s_144e95640_0 *)(local_168)), &local_158, v4);
            v5 = *(uint32_u *)(local_158 + 24);
            v6 = *(uint32_u *)(((char *)(v3)) + 4);
            local_160 = (int32_t)v5;
            v7 = v6 / v5;
            if ((int32_t)v7 >= 1) {
                v8 = 0;
                v9 = 0;
                do {
                    if (v8 <= -1) {
                        __trap("bp");
                    }
                    v10 = (struct s_140788a60_33 *)local_130;
                    *(ptr_u *)&local_148[16] = &local_130;
                    v11 = v10->f0x38_64 + v2;
                    sub_144e95640(((struct s_144e95640_0 *)(v10)), &local_150, *(uint32_u *)v11);
                    *(uint64_u *)local_148 = local_150;
                    *(uint64_u *)&local_148[8] = ((uint64_t)v8 & 0xfffffffff) + *(uint64_u *)(v11 + 8);
                    sub_14407f7e0(a1, ((struct s_1400f2190_0 *)(local_148)));
                    v9 = v9 + 1;
                    v8 = v8 + local_160;
                } while (v9 < v7);
            }
        }
        v12 = a2->f0x4c_16;
        v13 = local_170 + 1;
        local_170 = v13;
        if (v13 >= v12) break;
    }
    sub_140788ba0(((struct s_140059e60_0 *)(&local_130)));
    return;
}

void sub_140788ba0(struct s_140788ba0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140788ba0_32 *v3;

    v1 = a1->f0x8_8;
    if ((v1 & 4) == 0) {
        v2 = a1->f0x10_64;
        if (v2 == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 1); return;
    }
    if ((v1 & 8) == 0) {
        sub_1407880b0(((struct class_146209118 *)(a1->f0x0_64)));
        sub_140787f00(((struct class_146209118 *)(a1->f0x0_64)));
    }
    v3 = (struct s_140788ba0_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 1); return;
}

void sub_140788c00(void *a1, struct s_140788c00_1 *a2, uint8_t a3)
{
    void *v1, *v7;
    uint16_t v2, v4;
    uint64_t v3, v5, v9;
    uint32_t v6, v8;

    *(ptr_u *)a1 = a2;
    if (a3 == 0) {
        return;
    }
    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_14407e600(v1);
    }
    v2 = a2->f0x4c_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = a2->f0x38_64 + (v3 << 4);
        v6 = *(uint32_u *)v5;
        if ((v6 & 0xffffff00) != 3328) goto continue_b11;
        v7 = *(ptr_u *)(v5 + 8);
        if (*(uint8_t *)v7 == 0 || *(uint32_u *)(v5 + 4) < 17) goto continue_b11;
        v8 = v6 - 3328;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v8, v7,   &v9);
            sub_14554ae00(v8, (uint32_t)v9, ((uint64_t)(v7)));
            v7 = ((char *)(v7)) + strlen(v7) + 1;
        } while (*(uint8_t *)v7 != 0);
        v4 = a2->f0x4c_16;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

struct s_140788cb0_0 *sub_140788cb0(struct s_140788cb0_0 *a1)
{
    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_8 = 0;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xe0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    return a1;
}

void sub_140788d70(struct s_140788d70_0 *a1, struct class_146209118 *a2)
{
    int32_t v1, v7;
    void *v2, *v8, *v13, *v15;
    uint64_t v3, v4, v6, v9, v10, v14, v16;
    uint32_t v5, v11, v12;
    uint8_t local_50[40];

    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[24] = ((char *)((void *)a1)) + 80;
    v1 = a1->f0x58_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(((char *)(v2)) + (v3 << 3));
            if (v4 != 0) break;
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v4 = 0;
                v5 = v1;
                goto L_b2;
            }
        }
        v5 = v3;
    } else {
        v4 = 0;
        v5 = 0;
    }
L_b2:
    *(uint64_u *)&local_50[16] = v4;
    *(uint32_u *)&local_50[8] = v5;
    *(uint64_u *)&local_50[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_140788f00(((struct s_140788f00_0 *)(local_50))) == 0), 0)) {
        v6 = 0;
        do {
            v6 = (uint32_t)v6 + 1;
            sub_14407fd80(((struct s_14407fd80_0 *)(local_50)));
        } while ((uint8_t)sub_140788f00(((struct s_140788f00_0 *)(local_50))) == 0);
    } else {
        v6 = 0;
    }
    sub_140788f20(((struct s_140788f20_0 *)(a2)), v6);
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[24] = ((char *)((void *)a1)) + 80;
    v7 = a1->f0x58_32;
    if (__builtin_expect(!!(v7 > 0), 0)) {
        v8 = (void *)a1->f0x50_64;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v8)) + (v9 << 3));
            if (v10 != 0) break;
            v9 = v9 + 1;
            if ((uint32_t)v7 == v9) {
                v10 = 0;
                v11 = v7;
                goto L_b5;
            }
        }
        v11 = v9;
    } else {
        v10 = 0;
        v11 = 0;
    }
L_b5:
    *(uint64_u *)&local_50[16] = v10;
    *(uint32_u *)&local_50[8] = v11;
    *(uint64_u *)&local_50[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_140788f00(((struct s_140788f00_0 *)(local_50))) == 0), 0)) {
        v12 = 0;
        for (;;) {
            sub_14407fe50(a1, ((struct s_14407fe50_1 *)(sub_14407fe20(((struct s_1400b64e0_34 *)(local_50))))), v12, a2);
            v12 = v12 + 1;
            sub_14407fd80(((struct s_14407fd80_0 *)(local_50)));
            if ((uint8_t)sub_140788f00(((struct s_140788f00_0 *)(local_50))) != 0) break;
        }
    }
    v13 = (void *)a1->f0x80_64;
    v14 = a1->f0x7c_32;
    sub_140788fb0(v13, ((char *)(v13)) + (v14 << 3), v14, ((uint64_t)(sub_142603480)));
    v15 = (void *)a1->f0x90_64;
    v16 = a1->f0x8c_32;
    sub_140788fb0(v15, ((char *)(v15)) + (v16 << 3), v16, ((uint64_t)(sub_14407fe10))); return;
}

int8_t sub_140788f00(struct s_140788f00_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        return 0;
    }
    return (int32_t)a1->f0x24_32 >= *(uint16_u *)(a1->f0x0_64 + 112);
}

void sub_140788f20(struct s_140788f20_0 *a1, uint64_t a2)
{
    sub_140788f40(((char *)((void *)a1)) + 56, a2);
    a1->f0x4c_16 = a2;
    return;
}

void sub_140788f40(void *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2 << 4;
        v2 = (void *)sub_144d9c140(8, v1);
        *(ptr_u *)a1 = v2;
        memset(v2, 0, v1);
        v3 = 0;
        do {
            v4 = *(ptr_u *)a1;
            if (v4 != NULL) {
                *(uint128_u *)(((char *)(v4)) + v3) = 0;
            }
            v3 = v3 + 16;
            a2 = a2 - 1;
        } while (a2 != 0);
    } else {
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_140788fb0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v9, v17, v18, v20, v26, v31, v32, v35;
    void *v4, *v12, *v14, *v15, *v16, *v25, *v28, *v29, *v30, *v33, *v34, *v36;
    int64_t v7, v8, v10, v11, v13, v19, v21, v22, v23, v24, v27;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        local_70 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_70;
            do {
                sub_1440800b0(((struct s_140095400_0 *)(local_50)), a1, ((void *)(local_70)), ((fn_t)(a4)));
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)), 0)) {
                    sub_140788fb0(v4, ((void *)(local_70)), a3, a4);
                    local_70 = v3;
                    v2 = v3;
                } else {
                    sub_140788fb0(a1, ((void *)(v3)), a3, a4);
                    v2 = local_70;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = (void *)local_70;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(uint64_u *)(((char *)(a1)) + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(*(uint64_u *)(((char *)(v12)) + 16), *(uint64_u *)(((char *)(v12)) + 8))   != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(((char *)(a1)) + (v7 << 3)) = *(uint64_u *)(((char *)(a1)) + (local_58 << 3) - 8);
            }
            if (__builtin_expect(!!(v10 >= v8), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((char *)(a1)) + (v13 << 3);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(*(uint64_u *)v14, v9)   == 0) break;
                    *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = *(uint64_u *)v14;
                    if (v13 < v8) {
                        v10 = v13;
                        goto continue_b32;
                    }
                    v10 = v13;
                }
            }
        continue_b32:
            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v9;
        } while (v8 > 1);
        v15 = (void *)local_70;
        if ((int64_t)((uint64_t)v15 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v16 = ((char *)(v15)) - 8;
            v17 = *(uint64_u *)v16;
            v18 = *(uint64_u *)a1;
            local_70 = (uint64_t)v16;
            v19 = (uint64_t)v16 - (uint64_t)a1;
            v20 = v19 >> 3;
            v21 = v20 - 1;
            *(uint64_u *)v16 = v18;
            local_68 = v21;
            v22 = v21 >> 1;
            if (__builtin_expect(!!(v22 < 1), 1)) {
                v23 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = ((char *)(a1)) + (v24 << 4);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(*(uint64_u *)(((char *)(v25)) + 16), *(uint64_u *)(((char *)(v25)) + 8))   != 0) {
                        v23 = (v24 << 1) + 1;
                    } else {
                        v23 = (v24 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v24 << 3)) = *(uint64_u *)(((char *)(a1)) + (v23 << 3));
                    v24 = v23;
                } while (v24 < v22);
            }
            if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                v23 = local_68;
                *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3) - 8);
            }
            if (v23 < 1) goto continue_b51;
            for (;;) {
                v26 = v23 - 1;
                v27 = v26 >> 1;
                v28 = ((char *)(a1)) + (v27 << 3);
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(*(uint64_u *)v28, v17)   == 0) break;
                *(uint64_u *)(((char *)(a1)) + (v23 << 3)) = *(uint64_u *)v28;
                if (v26 <= 1) {
                    v23 = 0;
                    break;
                }
                v23 = v27;
            }
        continue_b51:
            v15 = (void *)local_70;
            *(uint64_u *)(((char *)(a1)) + (v23 << 3)) = v17;
        } while (v19 > 8);
        return;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v29 = ((char *)(a1)) + 8;
    if (v29 == a2) {
        return;
    }
    v30 = a1;
    do {
        v31 = *(uint64_u *)(((char *)(v30)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v31, *(uint64_u *)a1)   == 0) {
            v32 = ((fn_t)a4)(v31, *(uint64_u *)(((char *)(v29)) - 8));
            v33 = v29;
            v34 = v29;
            while ((uint8_t)v32 != 0) {
                v34 = ((char *)(v33)) - 8;
                v35 = *(uint64_u *)(((char *)(v33)) - 16);
                *(uint64_u *)v33 = *(uint64_u *)v34;
                v32 = ((fn_t)a4)(v31, v35);
                v33 = v34;
            }
        } else {
            sub_140301860(a1, v29, ((char *)(v30)) + 16);
            v34 = a1;
        }
        v36 = ((char *)(v29)) + 8;
        *(uint64_u *)v34 = v31;
        v30 = v29;
        v29 = v36;
    } while (v29 != a2);
    return;
}

void sub_1407892f0(struct s_1407892f0_0 *a1)
{
    int32_t v1, v5, v10;
    void *v2, *v11;
    uint64_t v3, v7, v14, v17, v18, v19, v21, v25, v26, v28, v32, v34, v38, v40, v44;
    struct s_1407892f0_32 *v4;
    uint16_t v6, v8, v13, v15;
    struct s_14407f3e0_0 *v9;
    int64_t v12;
    struct s_14407f3e0_0 *v16;
    uint32_t v20, v22, v27, v29, v33, v35, v39, v41;
    struct s_1407892f0_33 *v23, *v24;
    struct s_1407892f0_34 *v30, *v31;
    struct s_1407892f0_35 *v36, *v37;
    struct s_1407892f0_36 *v42, *v43;

    v1 = a1->f0x58_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1407892f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                v5 = v1;
                for (;;) {
                    v6 = v4->f0x10_16;
                    if (v6 != 0) {
                        v7 = 0;
                        v8 = v6;
                        do {
                            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v4->f0x8_64 + (v7 << 3))));
                            if (v9 != NULL) {
                                sub_14407f3e0(v9);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
                                v8 = v4->f0x10_16;
                            }
                            v7 = v7 + 1;
                        } while (v7 < v8);
                        v5 = a1->f0x58_32;
                    }
                    v4 = (struct s_1407892f0_32 *)v4->f0x18_64;
                    if (v4 == NULL) {
                        v10 = v3 + 1;
                        if (v10 < v5) {
                            v11 = (void *)a1->f0x50_64;
                            v12 = (int64_t)v10 + 1;
                            for (;;) {
                                v4 = ((struct s_1407892f0_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v12 < v5) {
                                    v12 = v12 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v12 - 1;
                        }
                    }
                    if (v4 == NULL) goto break_b1;
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
break_b1:
    v13 = a1->f0x70_16;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = ((struct s_140003fc0_36 *)(*(ptr_u *)(a1->f0x68_64 + (v14 << 3))));
            if (v16 != NULL) {
                sub_14407f3e0(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
                v15 = a1->f0x70_16;
            }
            v14 = v14 + 1;
            if (v14 >= v15) break;
        }
    }
    a1->f0x8c_32 = 0;
    v17 = a1->f0x90_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v18 = a1->f0x80_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    if (a1->f0x72_16 != 0) {
        v19 = a1->f0x68_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    v20 = a1->f0x58_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        for (;;) {
            v23 = ((struct s_1407892f0_33 *)(*(ptr_u *)(a1->f0x50_64 + (v21 << 3))));
            if (v23 != NULL) {
                do {
                    v24 = (struct s_1407892f0_33 *)v23->f0x18_64;
                    if (v23->f0x12_16 == 0) goto continue_b32;
                    v25 = v23->f0x8_64;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                continue_b32:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 32);
                    v23 = v24;
                } while (v23 != NULL);
                v22 = a1->f0x58_32;
            }
            v21 = v21 + 1;
            if (v21 >= v22) break;
        }
    }
    v26 = a1->f0x50_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x58_32 = 0;
    v27 = a1->f0x40_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        for (;;) {
            v30 = ((struct s_1407892f0_34 *)(*(ptr_u *)(a1->f0x38_64 + (v28 << 3))));
            if (v30 != NULL) {
                do {
                    v31 = (struct s_1407892f0_34 *)v30->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 32);
                    v30 = v31;
                } while (v30 != NULL);
                v29 = a1->f0x40_32;
            }
            v28 = v28 + 1;
            if (v28 >= v29) break;
        }
    }
    v32 = a1->f0x38_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x38_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x40_32 = 0;
    v33 = a1->f0x28_32;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        for (;;) {
            v36 = ((struct s_1407892f0_35 *)(*(ptr_u *)(a1->f0x20_64 + (v34 << 3))));
            if (v36 != NULL) {
                do {
                    v37 = (struct s_1407892f0_35 *)v36->f0x20_64;
                    sub_141b9c880(((struct s_14128b5a0_37 *)(((char *)((void *)v36)) + 8)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 40);
                    v36 = v37;
                } while (v36 != NULL);
                v35 = a1->f0x28_32;
            }
            v34 = v34 + 1;
            if (v34 >= v35) break;
        }
    }
    v38 = a1->f0x20_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    v39 = a1->f0x10_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = v39;
        for (;;) {
            v42 = ((struct s_1407892f0_36 *)(*(ptr_u *)(a1->f0x8_64 + (v40 << 3))));
            if (v42 != NULL) {
                do {
                    v43 = (struct s_1407892f0_36 *)v42->f0x20_64;
                    sub_141b9c880(((struct s_14128b5a0_37 *)(((char *)((void *)v42)) + 8)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 40);
                    v42 = v43;
                } while (v42 != NULL);
                v41 = a1->f0x10_32;
            }
            v40 = v40 + 1;
            if (v40 >= v41) break;
        }
    }
    v44 = a1->f0x8_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x10_32 = 0;
    return;
}
