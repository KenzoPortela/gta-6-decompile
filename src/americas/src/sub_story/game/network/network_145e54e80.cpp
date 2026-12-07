#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e54e80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

int32_t class_146629ee0::vf2()
{
    struct s_145e54e80_32 *v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    v1 = (struct s_145e54e80_32 *)sub_140f13750();
    this->f0x44b0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1452715f0(v1->f0x7d4_32, 0, 916, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 917, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 918, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 919, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 920, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 921, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 922, 1);
        sub_1452715f0(*(uint32_u *)(this->f0x44b0_64 + 2004), 0, 923, 1);
    }
    this->f0x2580_32 = 1;
    this->f0x2ea0_32 = 1;
    this->f0x2578_32 = 0xbf800000;
    this->f0x2e98_32 = 0x3f800000;
    return 1;
}
