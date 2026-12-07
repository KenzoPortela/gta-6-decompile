#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde040.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_142c13060.h"

void sub_143cde040(uint64_t a1, uint32_t a2)
{
    struct s_143cde040_32 *v1;

    v1 = (struct s_143cde040_32 *)sub_142c13060(a1);
    if (v1 != NULL) {
        v1->f0x10_32 = a2;
    }
    return;
}
