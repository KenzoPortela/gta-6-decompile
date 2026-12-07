#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2f60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410a2fa0.h"

int8_t class_146324550::vf4(struct s_1410a2f60_1 *a2, uint64_t a3)
{
    struct s_1410a2f60_32 *v1;
    struct s_1410a2fa0_1 *v2;

    v1 = (struct s_1410a2f60_32 *)a2->f0x80_64;
    if (v1 != NULL && v1->f0x68_32 == 0xd52b2d2f) {
        v2 = (struct s_1410a2fa0_1 *)a2->f0x0_64;
        if (v2 != NULL) {
            sub_1410a2fa0(this, v2, a3, a2);
            return 1;
        }
    }
    return 0;
}
