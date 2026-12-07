#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145930330.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_145930330(uint32_t a1)
{
    struct s_145930330_32 *v1;

    v1 = (struct s_145930330_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v1->f0x12_8 = v1->f0x12_8 & 0xbf;
    }
    return;
}
