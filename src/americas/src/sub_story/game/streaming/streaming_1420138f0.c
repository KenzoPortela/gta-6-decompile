#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420138f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"

void sub_1420138f0(struct class_1463f1b30 *a1, struct s_1420138f0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_14330f290;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, local_48, local_20);
    return;
}
