#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459857a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263ce40.h"
#include "americas/src/sub_story/game/script/script_1429df250.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_1459857a0(struct s_1459857a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1459857c0();
    a1->f0x1b4_8 = 0;
    return v1;
}

uint64_t sub_1459857c0(void)
{
    struct class_146186550 *v1;
    struct class_146186550 *v2;

    v1 = (struct class_146186550 *)sub_144f97130(1152);
    ((struct class_146186550 *)(v1))->ctor_2();
    *(ptr_u *)&g_147bd2500 = v1;
    sub_145985820(v1, 1);
    v2 = (struct class_146186550 *)sub_144f97130(1152);
    ((struct class_146186550 *)(v2))->ctor_2();
    *(ptr_u *)&g_147bd2508 = v2;
    return sub_145985820(v2, 0);
}

uint64_t sub_145985820(struct class_146186550 *a1, uint8_t a2)
{
    sub_1401416f0(a1);
    sub_140141730(((struct s_140141730_0 *)(a1)));
    sub_145985860(a2);
    sub_140141810(((struct s_140141730_0 *)(a1)));
    return ((uint64_t)(sub_140141710()));
}

void sub_145985860(uint8_t a1)
{
    sub_145985890();
    if (a1 == 0) {
        return;
    }
    sub_145985930(); return;
}

void sub_145985890(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14263ce70;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x88a82dba, 0);
    return;
}

struct class_146186550 *class_146186550::ctor_2()
{
    uint64_t v1;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_149975388;
    local_14 = 0xfffffff;
    this->ctor(0xba261fab, &local_14, v1, 0);
    sub_144fefc30(&local_14);
    this->vt = ((struct class_146186550_vtbl *)((void *)&g_146186550));
    return this;
}

void sub_145985930(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1429df250;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x9fa28287, 0);
    sub_1412ec180(17, 1, 0);
    return;
}
