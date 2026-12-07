#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422f0b20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3ee0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

struct class_1461ae020 *class_1461ae020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461ae020__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685cbd0));
}

uint64_t class_1461aef80::vf3()
{
    uint16_t local_22;
    uint64_t local_20;

    this->vt->vf7(this, &local_20, &local_22);
    return sub_1419699b0(((struct class_1461ade80 *)(this)), ((uint64_t)((uint8_t)sub_1422f0cd0(this, ((struct s_140057810_32 *)(local_20)), local_22) ^ 1) << 1) + 1);
}

uint64_t class_1461aef80::vf4()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint32_t local_28;
    uint8_t local_22[2];
    uint64_t local_20;
    uint32_t local_14;

    v1 = sub_1422f0cc0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    this->vt->vf7(this, &local_20, local_22);
    sub_144f16940(((char *)((void *)this)) + 36, &local_14);
    v2 = local_14;
    if ((~v2 & 0xfffffff) == 0) {
        local_28 = 0x3fffff;
    } else {
        sub_1453c6320(&local_28, v2);
    }
    v3 = (void *)local_20;
    if (v3 != NULL) {
        if (VCALL(v3, 13)(v3, local_28)   != 0) {
            sub_1419699b0(((struct class_1461ade80 *)(this)), 2);
            v1 = this->vt->vf8(this);
            this->f0x28_8 = 1;
            return v1;
        }
    }
    v1 = sub_1419699b0(((struct class_1461ade80 *)(this)), 3);
    return v1;
}

uint64_t class_1461aef80::vf6()
{
    if (this->f0x28_8 == 1) {
        this->vt->vf9(this);
    }
    sub_1422f0cb0(this);
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
}

uint64_t class_1461ae020__vf7(uint64_t a1, void *a2, void *a3)
{
    *(ptr_u *)a2 = (void *)&g_14ab42e88;
    *(uint16_u *)a3 = 44;
    return (uint64_t)&g_14ab42e88;
}

void sub_1422f0cb0(struct class_1461aef80 *a1)
{
    sub_144fefc30(((char *)((void *)a1)) + 36); return;
}

int8_t sub_1422f0cc0(struct class_1461aef80 *a1)
{
    return sub_144e7ac10(((char *)((void *)a1)) + 36);
}

int8_t sub_1422f0cd0(struct class_1461aef80 *a1, struct s_1422f0cd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_34;
    uint8_t local_30[16];

    ((uint64_t (*)(FD_ANYARGS))sub_144f16940)(((char *)((void *)a1)) + 36, &local_34,   &v1);
    if ((~local_34 & 0xfffffff) != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x18_64;
        *(uint32_u *)local_30 = 4;
        *(uint64_u *)&local_30[8] = v3;
        VCALL(a2, 2)(a2, &local_34, local_30);
        v2 = sub_1422f0d50(a1, local_34, a2->f0xc_32, a3);
    }
    return v2;
}

int8_t sub_1422f0d50(struct class_1461aef80 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint8_t v3, v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)a1)) + 36;
    sub_144f16940(v1, &local_3c);
    v2 = ~local_3c;
    v3 = (v2 & 0xfffffff) != 0;
    if ((((~a2 & 0x3fffff) == 0) | v3) != 0) {
        v4 = v3;
    } else {
        sub_1451d0a60(&local_38, a2, a3);
        sub_144fefc40(v1, local_38, a4);
        sub_144f16940(v1, &local_34);
        v5 = local_34;
        a1->f0x28_8 = 0;
        v6 = ~v5;
        v4 = (v6 & 0xfffffff) != 0;
    }
    return v4;
}

void class_1461ae020::dtor()
{
    this->vt = ((struct class_1461ae020_vtbl *)((void *)&g_1461ae020));
    sub_141f6aeb0(((struct class_1461ade80 *)(this)));
    ((struct class_1461aef80 *)((struct class_1461aef80 *)this))->dtor(); return;
}

void class_1461aef80::dtor()
{
    this->vt = ((struct class_1461aef80_vtbl *)((void *)&g_1461aef80));
    sub_144fefc30(((char *)((void *)this)) + 36);
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1461aef80 *class_1461aef80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
