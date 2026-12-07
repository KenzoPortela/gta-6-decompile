#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440f2b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_1420e63c0.h"

int8_t class_14660e750::vf4(struct s_140096f50_37 *a2)
{
    void *v1;
    struct s_14440f2b0_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = this->f0x10_32;
            if (v3 != 0) {
                v4 = ((uint64_t)(sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3)));
                return v4 != 0;
            }
        }
    }
    return 0;
}
