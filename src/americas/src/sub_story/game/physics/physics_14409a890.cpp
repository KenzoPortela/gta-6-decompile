#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144087060.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a80.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

int32_t class_1465a2a70::vf6()
{
    uint64_t v1;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    return sub_14409a8e0(((void *)(this->f0x18_64)), this->f0x22_16, (uint32_t)v1);
}

uint64_t class_1465a2a70__vf7(void)
{
    return (uint64_t)&g_1499a77d0;
}

struct class_14659e650 *class_1465a2a70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca92b0));
}

int32_t sub_14409a8e0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_24;

    v1 = a3;
    if (a2 != 0) {
        v2 = 0;
        do {
            local_24 = (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v2 >> 5) << 2)) >> ((uint8_t)v2 & 0x1f)) & 1;
            v1 = sub_144f2a060(&local_24, 4, (uint32_t)v1);
            v3 = v2 + 1;
            v2 = v3;
        } while (a2 != v2);
    }
    return v1;
}
