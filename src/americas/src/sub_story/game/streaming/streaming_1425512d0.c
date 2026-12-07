#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425512d0.h"
#include "americas/src/sub_story/game/peds/peds_140216e60.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"

int8_t sub_1425512d0(struct s_1425512d0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2fd10230);
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}
