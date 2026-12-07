#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141fe7520(struct s_141fe7520_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x8_64;
    sub_144d9dab0(v1);
    return v2;
}
