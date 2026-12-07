#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b49d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/text/text_1412e5b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4a40.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1415b49d0(uint8_t a1, struct s_1415b49d0_1 *a2)
{
    uint32_t local_54;
    uint8_t local_50[64];

    if ((a1 & 1) != 0) {
        a2->f0x88_8 = a2->f0x88_8 | 1;
        ((struct class_146309740 *)((struct class_146309740 *)local_50))->ctor(a2);
        a2->f0x248_32 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_50);
        sub_144f61e80(&local_54);
        a2->f0x24c_32 = *(uint32_u *)(((char *)(sub_144f61f30(local_54))) + 696);
    }
    return;
}
