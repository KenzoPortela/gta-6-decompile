#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145383c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

void sub_145383c80(void *a1, struct s_145383c80_1 *a2)
{
    int8_t v1;
    struct s_145383c80_32 *v2;
    uint8_t local_68[58];

    v1 = *(uint8_t *)a1;
    if (v1 <= -1) {
        return;
    }
    if ((uint8_t)sub_1406e1720((uint8_t)v1, local_68) == 0) {
        return;
    }
    if (*(uint8_t *)local_68 == 1) {
        v2 = (struct s_145383c80_32 *)sub_14502b780(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x170_64 = *(uint16_u *)&local_68[56];
        }
    }
    *(uint8_t *)a1 = 255;
    return;
}
