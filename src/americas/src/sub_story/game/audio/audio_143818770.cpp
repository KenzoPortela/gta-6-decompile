#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143818770.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/control/control_140758390.h"

void class_1465a8e60::sub_143818770()
{
    uint64_t v1;
    uint8_t local_50[56];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0 && *(uint8_t *)(v1 + 48) == 2) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_8();
        if ((uint8_t)sub_140758f90(*(uint32_u *)(v1 + 156), ((struct s_1400fcfb0_32 *)(local_50))) != 0) {
            this->f0x14_8 = this->f0x14_8 | 0x20;
        }
    }
    return;
}
