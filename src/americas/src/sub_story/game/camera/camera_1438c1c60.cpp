#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c1c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/system/system_141fd88e0.h"
#include "americas/src/sub_story/game/camera/camera_1438c1fd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t class_1465176b0::vf31()
{
    uint32_t v1;
    struct s_1438c1c60_32 *v2;
    uint8_t v3;
    struct s_14098c210_0 *v4;
    uint64_t v5;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = this->f0x100_32;
    if (((uint8_t)v1 & 4) != 0) {
        return v1;
    }
    v2 = (struct s_1438c1c60_32 *)this->f0x10_64;
    if (v2 != NULL) {
        if (((uint8_t)v1 & 2) != 0) {
            v3 = 1;
        } else {
            v3 = *(uint8_t *)(sub_144da10f0(v2->f0x9c_32) + 3505);
        }
        sub_141fd88e0(v2);
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_1438c1fd0;
        *(ptr_u *)local_48 = v2;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_48[8] = v3;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        v4 = (struct s_14098c210_0 *)sub_1450bcca0(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_14098c210(v4, 0, 0);
        }
    }
    v5 = sub_1417df0c0(((struct s_140341340_1 *)(((char *)((void *)this)) + 264)));
    this->f0x168_16 = 0;
    this->f0x100_32 = 4;
    return v5;
}
