#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef6ce0.h"
#include "americas/src/sub_story/game/scene/scene_141da65d0.h"

void *sub_144ef6ce0(uint32_t a1)
{
    if (*(uint32_u *)&g_14aaf40e4 <= a1) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_14aaf40e8 + ((uint64_t)a1 << 3));
}
