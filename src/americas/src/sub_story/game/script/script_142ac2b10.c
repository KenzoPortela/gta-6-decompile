#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac2b10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac2b10(uint64_t a1, struct s_142ac2b10_1 *a2)
{
    uint64_t v1;

    sub_142ac2b40(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}
