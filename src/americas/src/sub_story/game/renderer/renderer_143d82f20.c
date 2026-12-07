#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d82f20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0620.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/network/network_142097940.h"

int8_t sub_143d82f20(void)
{
    struct s_143d82f20_32 *v1;

    v1 = *(ptr_u *)&g_1498f6a00;
    v1->f0x720_64 = (uint64_t)sub_142097940;
    v1->f0x728_32 = 0;
    v1->f0x72c_16 = 4101;
    v1->f0x728_16 = 1;
    sub_1400b0620(*(uint64_u *)&g_149975a40, 2, 1, 0);
    return 1;
}
