#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a30b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"

int8_t class_146324580::vf4(struct s_1410a30b0_1 *a2, uint32_t a3)
{
    struct s_1410a30b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1410a30b0_32 *)a2->f0x80_64;
    if (v1 != NULL && v1->f0x68_32 == 0x5852702f) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_1410a3130(this, ((struct s_1410a3130_1 *)(v2)), a3);
            return 1;
        }
    }
    return 0;
}
