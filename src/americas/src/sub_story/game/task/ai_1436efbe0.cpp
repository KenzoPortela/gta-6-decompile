#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436efbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"

int8_t class_1464b2280::vf23()
{
    struct s_1436efbe0_32 *v1;
    uint64_t v2;

    if (this->f0x24_32 == 0x67f7ba9f) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL) {
            v2 = sub_1424bc490(v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
