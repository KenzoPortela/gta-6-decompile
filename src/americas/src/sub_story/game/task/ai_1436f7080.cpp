#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/camera/camera_145873400.h"

struct class_1464c2470 *class_1464c2470::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1436f7080_32 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464c2470_vtbl *)((void *)&g_1464c2470));
    this->f0x980_8 = v1;
    this->f0x981_8 = v2;
    this->f0x984_32 = 0x1ffff;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x984_32 = v4;
    this->f0x988_32 = 0x1ffff;
    return this;
}

struct class_1464c2470 *class_1464c2470::deleting_dtor(uint32_t a2)
{
    struct s_1436f7120_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

int8_t class_1464c2470::sub_1436f71f0()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1436f7440(this->f0x988_32)));
    return (this->f0x90_64 == 0) & (v1 != 0);
}

int8_t class_1464c2470::vf24(uint64_t a2)
{
    struct s_145873400_1 *v1;
    struct s_1436f7220_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;

    v1 = (struct s_145873400_1 *)sub_1436f7440(this->f0x988_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = *(uint64_u *)&g_14ab56e38;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v12))->ctor(((uint32_t)(v3 == a2) << 13) | 8, v1);
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v12)));
            return v1 != NULL;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

uint64_t class_1464c2470::vf25()
{
    return this->vt->vf148(this);
}

uint64_t class_1464c2470::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1436f7320_32 *v3;
    void *v6, *v7, *v8;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v2 = this->f0x984_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v1 = v4;
    } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = v4;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v1 = v4;
        } else {
            v7 = ((char *)((void *)this)) + 48;
            v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
            a2->f0x50_64 = (uint64_t)v8;
            local_38 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_38, local_28);
            v1 = sub_140c86180(((struct s_1400ff690_0 *)(v7)), ((struct s_1400016d0_33 *)(v8)), local_28, 0);
        }
    }
    return v1;
}

int32_t class_1464c2470::vf74()
{
    return this->f0x981_8 != 0 ? (uint32_t)55 : 1;
}

int8_t class_1464c2470::vf148()
{
    struct s_1436f73e0_32 *v1;

    v1 = (struct s_1436f73e0_32 *)sub_1436f7440(this->f0x988_32);
    if (v1 != NULL) {
        if ((v1->f0x2949_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1464c2470::vf149()
{
    return ((this->f0xdc_8 & 0x10) >> 4) & this->f0x980_8;
}

int8_t class_1464c2470__vf158(uint64_t a1, uint32_t a2)
{
    return a2 != 0x5e37caeb;
}

void *sub_1436f7440(uint32_t a1)
{
    struct s_1436f7440_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v8;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v2 * v1->f0x8_32;
        v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x133fd588, v1, v5)   != 0 ? v7 : NULL;
        return v8;
    }
    return NULL;
}

void class_1464c2470::dtor()
{
    struct s_1436f74b0_32 *v1;

    this->vt = ((struct class_1464c2470_vtbl *)((void *)&g_1464c2470));
    v1 = (struct s_1436f74b0_32 *)sub_1436f7440(this->f0x988_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_141feded0(v1->f0x18_64, ((struct s_14006a130_0 *)(v1->f0x80_64))) == 0) {
            VCALL(v1, 3)(v1, 1);
            this->f0x988_32 = 0x1ffff;
        }
    }
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
