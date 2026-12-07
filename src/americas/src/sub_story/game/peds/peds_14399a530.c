#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399a530.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe630.h"

void sub_14399a530(void *a1, uint8_t a2)
{
    struct s_14399a530_32 *v1;

    if (a2 != 0) {
        if (a1 != NULL) {
            v1 = (struct s_14399a530_32 *)sub_140fbe630(a1);
            if (v1 != NULL) {
                v1->f0x4a_8 = v1->f0x4a_8 & 0xf7;
            }
        }
    }
    return;
}
