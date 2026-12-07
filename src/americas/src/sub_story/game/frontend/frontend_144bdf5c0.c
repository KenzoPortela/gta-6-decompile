#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf5c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/animation/animation_145a85e70.h"

void sub_144bdf5c0(struct s_144bdf5c0_0 *a1, uint8_t a2)
{
    struct s_144bdf5c0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144bdf5c0_32 *)sub_141680e70(a1->f0x9c_32);
    if (__builtin_expect(!!(((a2 ^ 1) | (v1 != NULL)) == 0), 0)) {
        v1 = (struct s_144bdf5c0_32 *)sub_145a85e70(a1);
    }
    if (v1 != NULL) {
        if (v1->f0x220_8 != a2) {
            v1->f0x220_8 = a2;
        }
    }
    return;
}
