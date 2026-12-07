#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320c980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t sub_14320c980(struct s_14320c980_0 *a1)
{
    uint8_t v1;
    struct s_14320c980_32 *v2;

    v1 = 1;
    if (a1 != NULL) {
        v2 = (struct s_14320c980_32 *)a1->f0x48_64;
        if (__builtin_expect(!!(((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0), 1)) {
            v1 = v2->f0x30_8 != 3;
        }
    }
    return v1;
}
