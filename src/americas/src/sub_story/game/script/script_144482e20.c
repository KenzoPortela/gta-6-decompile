#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144482e20.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/script/script_1428bc8a0.h"

int32_t sub_144482e20(void)
{
    uint64_t rax;

    if (*(uint32_u *)&g_149df77c4 != 7) {
        return sub_1428bc8a0();
    }
    return (rax & 0xffffffffffffff00) | 1;
}
