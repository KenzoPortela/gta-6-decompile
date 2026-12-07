#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142532f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b520.h"
#include "americas/src/sub_story/game/network/network_1419177c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eeb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/network/network_1440d7ac0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1456a4c70.h"

struct class_1461fb8f0 *class_1461fb8f0::deleting_dtor(uint32_t a2)
{
    struct s_142532f60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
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

int8_t class_1461fb8f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x389783cf) | (a2 == 0x821765d1);
}

void *class_1461fb8f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x821765d1;
    return a2;
}

void *sub_142533060(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x389783cf;
    return a2;
}

void class_1461fb8f0::vf4()
{
    struct s_142533070_33 *v1;
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_22();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = (struct s_142533070_33 *)sub_142533360(this->f0x2c_32, ((struct s_140154e60_2 *)(*(uint64_u *)&local_30[8])));
    if (v1 != NULL) {
        sub_1419177c0(v1->f0xc_32, v1->f0x10_64, ((char *)((void *)this)) + 40, __noarg);
    }
    return;
}

void class_1461fb8f0::vf11()
{
    struct s_1400b18d0_1 *v1;
    uint32_t local_3c;
    uint8_t local_38[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_22();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = (struct s_1400b18d0_1 *)sub_142533360(this->f0x2c_32, ((struct s_140154e60_2 *)(*(uint64_u *)&local_38[8])));
    if (v1 != NULL) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_38[8] + 48), &local_3c);
        sub_1400b18d0(((struct s_1400b0a80_32 *)(this->f0x20_64)), v1, local_3c);
    }
    return;
}

uint64_t class_1461fb8f0::vf12()
{
    sub_1425331e0(this, 1);
    return sub_142533260(this, 1);
}

uint64_t class_1461fb8f0::vf13(uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140087aa0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1425331e0(this, 0);
    return sub_142533260(this, 0);
}

void class_1461fb8f0::vf17(uint32_t a2)
{
    if (a2 != 1) {
        return;
    }
    sub_1425331e0(this, 0);
    sub_142533260(this, 1); return;
}

void sub_1425331e0(struct class_1461fb8f0 *a1, uint32_t a2)
{
    struct s_1425331e0_33 *v1;
    uint32_t local_3c;
    uint8_t local_38[16];

    a1->f0x2c_32 = a2;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_22();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = (struct s_1425331e0_33 *)sub_142533360(a1->f0x2c_32, ((struct s_140154e60_2 *)(*(uint64_u *)&local_38[8])));
    if (v1 != NULL) {
        sub_1419177c0(v1->f0xc_32, v1->f0x10_64, ((char *)((void *)a1)) + 40, __noarg);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_38[8] + 48), &local_3c);
        sub_1400b18d0(((struct s_1400b0a80_32 *)(a1->f0x20_64)), v1, local_3c);
    }
    return;
}

uint64_t sub_142533260(struct s_142533260_0 *a1, uint8_t a2)
{
    struct s_142533260_32 *v1;
    uint16_t v2;
    struct s_142533260_34 *v3;
    uint32_t v4, v10;
    void *v5;
    uint64_t v6, v7;
    struct s_142533260_35 *v8;
    struct s_142533260_36 *v9;
    uint32_t local_5c;
    uint8_t local_58[16];

    a1->f0x30_8 = a2;
    v1 = (struct s_142533260_32 *)sub_1456a4c70(((struct s_1400b0a80_32 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142533260_32 *)sub_145162130(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)(((char *)((void *)v1)) + 44) == 0) {
        v2 = *(uint16_u *)(((char *)((void *)v1)) + 84);
        if (v2 != 0xffff) {
            return sub_1435cf2d0(a2, v2);
        }
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_58))->ctor_22();
        v3 = (struct s_142533260_34 *)a1->f0x10_64;
        sub_14505b690(((struct class_1465eac40 *)(local_58)), ((void *)(v3->f0x10_64)));
        v4 = *(uint32_u *)(((char *)((void *)v1)) + 44);
        if (v4 == 0) {
            return (uint64_t)v3;
        }
        v5 = *(ptr_u *)(((char *)((void *)v1)) + 48);
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_142533260_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            v9 = (struct s_142533260_36 *)v8->f0xe0_64;
            if (v9 == NULL) goto continue_b8;
            v8 = ((struct s_142533260_35 *)(*(ptr_u *)&local_58[8]));
            sub_140019da0(*(uint32_u *)(((char *)((void *)v8)) + 48), &local_5c);
            v10 = v9->f0x110_32;
            if (v10 == local_5c) {
                v8 = (struct s_142533260_35 *)sub_1440d7ac0(((struct s_142533260_33 *)(v1)), a2, v10);
            }
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
        v1 = (struct s_142533260_32 *)v8;
    }
    return (uint64_t)v1;
}

uint64_t sub_142533360(uint32_t a1, struct s_142533360_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[8];
    uint8_t local_18[8];

    if (a1 == 0) {
        sub_140019da0(a2->f0x24_32, local_28);
        v1 = (uint64_t)local_20;
        v2 = a2->f0x28_64;
        v3 = (uint64_t)local_28;
    } else {
        if (a1 != 1) {
            return 0;
        }
        sub_140019da0(a2->f0x20_32, local_24);
        v1 = (uint64_t)local_18;
        v2 = a2->f0x28_64;
        v3 = (uint64_t)local_24;
    }
    sub_140198500(v2, ((void *)(v1)));
    return ((uint64_t)(sub_1407bb7b0(*(uint64_u *)v1, *(uint32_u *)v3)));
}

int32_t class_146504940__vf1(void)
{
    return *(uint32_u *)&g_1499aa02c;
}

void class_1461fb8f0::dtor()
{
    this->vt = ((struct class_1461fb8f0_vtbl *)((void *)&g_1461fb8f0));
    sub_14175b640(((struct s_14175b640_0 *)(this->f0x20_64)));
    sub_144e3af50(((char *)((void *)this)) + 40);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
