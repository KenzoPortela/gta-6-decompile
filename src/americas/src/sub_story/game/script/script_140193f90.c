#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140193f90.h"
#include "americas/src/sub_story/game/scene/scene_140575a70.h"

uint64_t sub_140193f90(uint64_t a1, uint32_t a2, uint32_t a3)
{
    if (a2 - 16 > 5) {
        return sub_140193fc0(a1);
    }
    return sub_140193fb0(a1, a3);
}

uint64_t sub_140193fb0(uint64_t a1, uint32_t a2)
{
    return sub_140575a70(a1, (a2 == 0) | 2);
}

uint64_t sub_140193fc0(uint64_t a1)
{
    return sub_140575a70(a1, 0);
}
