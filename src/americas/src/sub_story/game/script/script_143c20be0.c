#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20be0.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"
#include "americas/src/sub_story/game/scene/scene_142c11970.h"

void sub_143c20be0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_20[8];
    uint32_t local_14;

    v1 = sub_1403446e0(a1);
    if (v1 == 0) {
        *(uint16_u *)local_20 = 0;
        *(uint32_u *)&local_20[4] = 0xffffffff;
    } else {
        *(uint64_u *)local_20 = *(uint64_u *)v1;
    }
    *(uint8_t *)&local_20[2] = a2;
    local_14 = a1;
    sub_142c11970(&local_14, local_20);
    return;
}
