#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141777330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"

int8_t class_14650dc60::vf5(struct s_140086830_43 *a2)
{
    struct s_141777370_1 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_141777370_1 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    if (v1 != NULL) {
        sub_141777370(&local_14, v1);
        v2 = local_14;
        if (v2 == this->f0x10_32) {
            return 1;
        }
        v1 = (struct s_141777370_1 *)(uint64_t)v2;
    }
    return 2;
}
