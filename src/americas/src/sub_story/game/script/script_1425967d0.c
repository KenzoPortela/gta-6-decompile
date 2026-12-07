#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1425967d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"

int8_t sub_1425967d0(struct s_1425967d0_0 *a1)
{
    if (a1->f0x4_32 != 0) {
        if ((uint8_t)sub_1455347e0(a1) == 0) {
            if (*(uint32_u *)&g_14abbef44 > a1->f0x4_32) {
                sub_1406b9940(a1);
                return 1;
            }
        }
    }
    return 0;
}
