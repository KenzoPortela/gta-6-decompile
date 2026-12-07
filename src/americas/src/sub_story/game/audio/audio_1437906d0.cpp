#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437906d0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143790610.h"

int8_t class_14650df80::vf5(struct s_140086830_43 *a2)
{
    struct s_1437906d0_33 *v1;
    uint8_t v2;

    v1 = ((struct s_140073f60_0 *)(*(ptr_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 32)));
    if (v1 != NULL) {
        v2 = 1;
        if (v1->f0x1c8_32 == this->f0x10_32) {
            return v2;
        }
        v1 = (struct s_1437906d0_33 *)(uint64_t)v2;
    }
    return 2;
}
