#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143048f50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

void sub_143048f50(uint64_t a1, struct s_143048f50_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_1407cc710((void *)a2 + v1);
            v1 = v1 + 8;
        } while (v1 != 104);
        a2->f0x68_32 = 0;
    }
    return;
}
