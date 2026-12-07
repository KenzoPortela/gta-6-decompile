#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c7d0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"

void *sub_14200c7d0(void)
{
    void *v1;

    if (*(uint8_t *)(g_148420e33 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0) != 1) {
        v1 = (void *)&g_148fcfc38;
    } else {
        v1 = (void *)(*(uint64_u *)(g_14849b4c0 + ((1 - *(uint32_u *)&g_14849bb84) << 3)) + 8);
    }
    return *(ptr_u *)v1;
}
