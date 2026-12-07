#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cf30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

int8_t class_1465ef8c0::vf4(struct s_14000b830_32 *a2)
{
    uint64_t v1, v3;
    struct s_140e34860_0 *v2;
    uint8_t v4;
    uint8_t local_1;

    v1 = a2->f0x60_64;
    if (v1 != 0) {
        v2 = ((struct s_140a22ab0_1 *)(*(ptr_u *)&g_149df7ad8));
        local_1 = 0;
        v3 = ((uint64_t)(sub_140e34860(v2, ((void *)(v1)), this->f0x10_32, ((uint64_t)(&local_1)))));
        v4 = 1;
        if (v3 != 0 || (local_1 & 1) != 0) {
            return v4;
        }
    }
    return 0;
}
