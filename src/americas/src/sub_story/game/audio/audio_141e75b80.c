#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e75b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_141e75b80(struct s_141e75b80_0 *a1, struct s_141e75b80_1 *a2, struct s_14544bea0_1 *a3, uint32_t a4)
{
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_5e[46];

    sub_145213ee0(a2, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        sub_144fb4f10(class_1462e6510__vf21((struct class_1462e6510 *)sub_144da3240(a1->f0x40_64)), &local_3e8, a4);
        sub_14544bea0(local_3d8, a3);
        *(uint128_t *)local_3d8 = local_3e8;
        sub_1404a7310(a1, a2->f0x0_64, 0, local_3d8, 1);
        sub_144de1380(local_5e);
    }
    return;
}
