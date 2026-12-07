#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcd610.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_141bcd610(void *a1, uint32_t a2)
{
    struct s_141bcd610_32 *v1;
    uint64_t v2;

    if ((~a2 & 0x3fffff) != 0) {
        v1 = (struct s_141bcd610_32 *)sub_144e929d0(a2);
        if (v1 != NULL) {
            v2 = v1->f0x60_64;
            *(uint64_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a1 = v2;
    return;
}
