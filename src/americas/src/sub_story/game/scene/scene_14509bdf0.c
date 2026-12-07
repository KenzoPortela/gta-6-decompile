#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509bdf0.h"
#include "americas/src/sub_story/game/scene/scene_14509be00.h"

int32_t sub_14509bdf0(uint64_t a1, uint32_t a2)
{
    uint64_t rax;

    if ((a2 >> 24) & 1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_14509be00(a1);
}
