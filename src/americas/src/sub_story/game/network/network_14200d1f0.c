#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_14282f0c0.h"

int32_t sub_14200d1f0(void)
{
    struct s_14200d1f0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (((v1 == NULL) | ((uint8_t)sub_140b79480(0) ^ 1)) == 0) {
        v2 = sub_14282f0c0(v1->f0x9c_32) != 0;
    } else {
        v2 = 0;
    }
    return v2;
}
