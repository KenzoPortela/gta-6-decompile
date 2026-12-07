#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/EntryCost.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"

void sub_141894ba0(struct s_141894ba0_0 *a1)
{
    uint8_t local_88[112];

    ((struct class_146203f20 *)((struct class_146203f20 *)local_88))->ctor(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, a1->f0xc_32, a1->f0x10_32, a1->f0x14_32, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_32);
    sub_141894c10(local_88);
    return;
}

void sub_141894c10(void *a1)
{
    sub_140bb9650(a1); return;
}

struct class_146203f20 *class_146203f20::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a10;
    v2 = a9;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a8;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203f20_vtbl *)((void *)&g_146203f20));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = a4;
    this->f0x4c_32 = v3;
    this->f0x50_32 = v4;
    this->f0x54_32 = v5;
    this->f0x58_32 = v6;
    this->f0x5c_32 = v2;
    this->f0x60_32 = v1;
    return this;
}
