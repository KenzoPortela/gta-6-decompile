#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141405210.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88a90.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"

void sub_141405210(struct s_144efb860_0 *a1, void *a2)
{
    sub_141405220(a1, a2); return;
}

void sub_141405220(struct s_144efb860_0 *a1, void *a2)
{
    v256_t v1;
    uint8_t local_48[32];
    uint8_t local_20[32];

    v1 = *(v256_u *)a2;
    *(ptr_u *)local_20 = local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_141d88a90;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(v256_u *)local_48 = v1;
    sub_144efb860(a1, local_20);
    return;
}
