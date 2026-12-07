#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daab00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_140daab00(struct s_140daab00_0 *a1)
{
    VCALL(&a1->f0x380_64, 5)((void *)a1 + 896);
    VCALL(&a1->f0x410_64, 5)((void *)a1 + 1040);
    a1->f0x10a0_8 = a1->f0x10a0_8 & 0xfb;
    sub_140daab80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 744), a1);
    a1->f0x10a0_8 = a1->f0x10a0_8 & 0xf7;
    sub_140daab80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 752), a1); return;
}

void sub_140daab80(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140daab80_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab0a0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}
