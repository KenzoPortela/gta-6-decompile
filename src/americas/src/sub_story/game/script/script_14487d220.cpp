#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d220.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458c7dd0.h"

struct class_146689120 *sub_14487d220(uint64_t a1)
{
    struct class_146689120 *v1;

    v1 = (struct class_146689120 *)sub_144f97130(352);
    ((struct class_146688fa0 *)((struct class_146688fa0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146689120_vtbl *)((void *)&g_146689120));
    return v1;
}

struct class_146689120 *sub_14487d260(uint64_t a1, void *a2)
{
    struct class_146689120 *v1;

    v1 = ((struct class_146689120 *)(*(ptr_u *)a2));
    ((struct class_146688fa0 *)((struct class_146688fa0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146689120_vtbl *)((void *)&g_146689120));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 352;
    return v1;
}
