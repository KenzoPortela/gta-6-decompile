#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14330d790.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"

__regs_t sub_14330d790(void)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];

    if (__builtin_expect(!!((uint8_t)sub_144edd480() == 0), 0)) {
        return __tailcall(sub_14330d8e0(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98))));
    }
    v1 = ((uint64_t)(sub_14161fd90()));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        local_4c = (uint32_t)sub_14330d8f0(0x91c8c012, 1);
        local_50 = (uint32_t)sub_14330d8f0(0x8a03340d, 1);
        local_54 = (uint32_t)sub_14330d8f0(0xd02e61f3, 3);
        local_58 = (uint32_t)sub_14330d8f0(0x87bc1a26, 3);
        local_5c = (uint32_t)sub_14330d8f0(0x29d239bd, 5);
        v2 = sub_14330d8f0(0xfb0bd13b, 5);
        *(uint64_u *)local_48 = 0;
        local_60 = v2;
        *(uint32_u *)&local_48[8] = 0;
        sub_14330d9c0(0xd02e61f3, ((struct s_140123730_33 *)(local_48)));
        sub_14330d9c0(0x87bc1a26, ((struct s_140123730_33 *)(local_48)));
        ((void (*)(FD_ANYARGS))sub_14330db70)(&local_4c, &local_50, &local_54, &local_58, &local_5c, &local_60, local_48,   &v1,   &xmm0);
        if (*(uint16_u *)&local_48[10] != 0) {
            v3 = *(uint64_u *)local_48;
            if (v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3,   &xmm0,   &v1);
            }
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_14330d8e0(struct class_1463f1b30 *a1)
{
    a1->f0x2033_8 = 1;
    return;
}

int32_t sub_14330d8f0(uint32_t a1, uint32_t a2)
{
    void *v1, *v9;
    struct s_14330d8f0_32 *v2;
    struct s_14330d8f0_33 *v3;
    uint64_t v4, v10, v11;
    uint32_t v5;
    struct s_14330d8f0_34 *v6;
    struct s_14330d8f0_35 *v7;
    uint16_t v8;

    v1 = (void *)sub_14161fd90();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14330d8f0_32 *)sub_140203e00();
    v3 = (struct s_14330d8f0_33 *)sub_143307f40(((struct s_140057970_32 *)(v2->f0x2c8_64)), v2->f0x2d0_16, a1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x18_16 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_14330d8f0_34 *)sub_140203e00();
        v7 = (struct s_14330d8f0_35 *)sub_143307f40(((struct s_140057970_32 *)(v6->f0x2c8_64)), v6->f0x2d0_16, *(uint32_u *)(v3->f0x10_64 + (v4 << 2)));
        if (v7 == NULL) goto continue_b8;
        v8 = v7->f0x18_16;
        if (v8 == 0) goto continue_b8;
        v9 = (void *)v7->f0x10_64;
        v10 = 0;
        do {
            v11 = sub_14161fd80(v1, *(uint32_u *)(((char *)(v9)) + (v10 << 2)), a2);
            v10 = v10 + 1;
            v5 = v5 + (uint8_t)v11;
        } while (v8 != v10);
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v3->f0x18_16);
    return v5;
}

void sub_14330d9c0(uint32_t a1, struct s_14330d9c0_1 *a2)
{
    void *v1, *v10, *v14, *v16, *v18;
    struct s_14330d9c0_32 *v2;
    struct s_14330d9c0_33 *v3;
    uint64_t v4, v9, v11, v12, v15, v17;
    struct s_14330d9c0_34 *v5;
    int32_t v6;
    struct s_14330d9c0_35 *v7;
    uint16_t v8, v13;

    v1 = (void *)sub_14161fd90();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14330d9c0_32 *)sub_140203e00();
    v3 = (struct s_14330d9c0_33 *)sub_143307f40(((struct s_140057970_32 *)(v2->f0x2c8_64)), v2->f0x2d0_16, a1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (v3->f0x18_16 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = (struct s_14330d9c0_34 *)sub_140203e00();
        v6 = *(uint32_u *)(v3->f0x10_64 + (v4 << 2));
        v7 = (struct s_14330d9c0_35 *)sub_143307f40(((struct s_140057970_32 *)(v5->f0x2c8_64)), v5->f0x2d0_16, v6);
        if (v7 == NULL) goto continue_b18;
        v8 = v7->f0x18_16;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (void *)v7->f0x10_64;
            v11 = 0;
            v9 = 0;
            do {
                v12 = sub_14161fd80(v1, *(uint32_u *)(((char *)(v10)) + (v11 << 2)), 3);
                v11 = v11 + 1;
                v9 = (uint32_t)v9 + (uint8_t)v12;
            } while (v8 != v11);
        }
        v13 = a2->f0x8_16;
        v14 = (void *)a2->f0x0_64;
        if (v13 != a2->f0xa_16) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = (uint64_t)v13 << 3;
            v16 = (void *)sub_144d9c140(4, v17 + 128);
            memcpy(v16, v14, v17);
            if (v16 != NULL) {
                *(uint64_u *)(((char *)(v16)) + v17) = 0;
            }
            v18 = ((char *)(v16)) + v17;
            *(v256_u *)(((char *)(v18)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v18)) + 104) = 0;
            *(uint64_u *)(((char *)(v18)) + 120) = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            a2->f0xa_16 = v13 + 16;
            a2->f0x0_64 = (uint64_t)v16;
            v15 = a2->f0x8_16;
        }
        a2->f0x8_16 = v15 + 1;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v15 << 3)) = (v9 << 32) | v6;
    continue_b18:
        v4 = v4 + 1;
    } while (v4 < v3->f0x18_16);
    return;
}

void sub_14330db70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v12, *v13;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_14330db70_32 *v4;
    bool v9;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xc_32 == v4->f0x10_32) {
        return;
    }
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463ee960 *)((struct class_1463ee960 *)v13))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint32_u *)v2, v3);
            sub_141158ad0(((struct s_140086830_43 *)(v13))); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_1463ee960 *class_1463ee960::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct class_1463ee960 *self = this;
    uint32_t v1, v3, v4;
    struct s_14330dca0_32 *v2;
    uint16_t v5, v10;
    uint64_t v6, v7, v8, v12, v13;
    void *v9, *v11;

    v1 = a7;
    v2 = (struct s_14330dca0_32 *)a8;
    v3 = a5;
    v4 = a6;
    self->f0x8_8 = 0;
    self->vt = ((struct class_1463ee960_vtbl *)((void *)&g_1463ee960));
    self->f0x10_32 = a2;
    self->f0x14_32 = a3;
    self->f0x18_32 = a4;
    self->f0x1c_32 = v3;
    self->f0x20_32 = v4;
    self->f0x24_32 = v1;
    self->f0x28_64 = 0;
    self->f0x30_32 = 0;
    if ((void *)&self->f0x28_64 == v2) {
        self->f0x8_8 = 1;
        return self;
    }
    v5 = v2->f0x8_16;
    if (v5 == 0) {
        self->f0x8_8 = 1;
        return self;
    }
    self->f0x30_16 = v5;
    self->f0x32_16 = v5;
    v6 = (uint32_t)v5 << 3;
    v7 = sub_144d9c140(4, v6);
    v8 = 0;
    do {
        v9 = (void *)(v7 + v8);
        if (v9 != NULL) {
            *(uint64_u *)v9 = 0;
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    self->f0x28_64 = v7;
    v10 = self->f0x30_16;
    if (v10 != 0) {
        v11 = (void *)v2->f0x0_64;
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            *(uint64_u *)(v7 + v13) = *(uint64_u *)(((char *)(v11)) + v13);
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    self->f0x8_8 = 1;
    return self;
}

int32_t class_1463ee960__vf0(void)
{
    return *(uint32_u *)&g_14856af14;
}

struct class_1463ee960 *class_1463ee960::vf1(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_14330dd80_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_1463ee960_vtbl *)((void *)&g_1463ee960));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
