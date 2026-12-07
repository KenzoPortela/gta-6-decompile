#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d0e470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/audio/audio_143770490.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"

void sub_145d0e470(struct s_145d0e470_0 *a1, uint8_t a2)
{
    struct s_145d0e470_32 *v1;
    uint64_t v2;

    v1 = (struct s_145d0e470_32 *)sub_144e589b0(a1);
    if (v1 != NULL) {
        v2 = sub_1400f7490(v1->f0x9c_32);
        if (v2 != 0) {
            sub_143770490(v2 + 64, a1->f0x8_64 & 0xfffffffffffffff0, a2);
        }
    }
    a1->f0x638_32 = *(uint32_u *)&g_14abbef40;
    return;
}
