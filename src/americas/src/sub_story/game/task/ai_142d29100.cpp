#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d29100.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/task/ai_142d290b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636c6e0 *class_146376010::vf1()
{
    struct class_14636c6e0 *v1;

    v1 = (struct class_14636c6e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636c6e0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_146376010__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb406d8be && a2 != 0xbf09ccc4 && a2 != 0xc50e01dd) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_146376010__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb406d8be;
    return a2;
}

void *sub_142d29170(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf09ccc4;
    return a2;
}

struct class_14636c6e0 *class_14636c6e0::ctor(struct class_146376010 *a2)
{
    ((struct class_14636bde0 *)((struct class_14636bde0 *)this))->ctor(((struct class_1466e5550 *)(a2)));
    this->vt = ((struct class_14636c6e0_vtbl *)((void *)&g_14636c6e0));
    this->f0x10_32 = 0;
    return this;
}
