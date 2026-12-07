#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_142c2ada0.h"

int8_t class_14634c720::vf4(struct s_140096f50_136 *a2)
{
    void *v1, *v3;
    struct s_142c2adf0_32 *v2;

    v1 = (void *)a2->f0xb8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140703c50_36 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x8_8 != 1) {
        v3 = (void *)v2->f0x28_64;
    } else {
        v3 = (void *)v2->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return *(uint32_u *)v3 == this->f0xc_32;
}
