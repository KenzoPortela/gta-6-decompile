#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144887820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/script/script_1448877a0.h"
#include "americas/src/sub_story/game/script/script_144887880.h"

void sub_144887820(struct s_144887820_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_48 = a1;
    *(uint32_u *)&local_48[8] = a3;
    *(uint64_u *)&local_48[16] = a4;
    *(uint64_u *)&local_48[24] = a2;
    *(ptr_u *)local_28 = local_48;
    *(ptr_u *)&local_28[8] = (void *)sub_144887880;
    *(ptr_u *)&local_28[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140242550(local_28);
    a1->f0x8_8 = 1;
    return;
}
