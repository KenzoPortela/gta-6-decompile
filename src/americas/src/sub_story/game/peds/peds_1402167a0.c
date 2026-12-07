#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402167a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_1417923f0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1402167a0(uint32_t a1, uint32_t a2)
{
    struct s_1402167a0_32 *v1;
    struct s_1402167a0_33 *v2;
    uint32_t v3;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_1402167a0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return sub_1417923f0(a1);
    }
    v2 = (struct s_1402167a0_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return sub_1417923f0(a1);
    }
    v3 = v2->f0x24_32;
    if ((uint8_t)sub_1406d3bd0(v3, a2) != 0) {
        return sub_1417923f0(a1);
    }
    if ((uint8_t)sub_140005970(((uint64_t)v3 & 0xffffffffffffff00) | v1->f0x6e78_8) == 0) {
        sub_140315750(v2, a2, 0);
    } else {
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_14461be70;
        *(uint32_u *)local_50 = a2;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[8] = v2;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    }
    return 0;
}
