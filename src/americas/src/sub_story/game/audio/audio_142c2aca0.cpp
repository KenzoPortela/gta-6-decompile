#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2aca0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/audio/audio_142c2ac30.h"

int8_t class_14634c750::vf4(struct s_142c2aca0_1 *a2)
{
    struct s_142c2aca0_32 *v1;
    struct s_1411d3c30_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_142c2aca0_32 *)a2->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_1411d3c30_0 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_1411d3c30(v2)));
            if (v3 != 0) {
                v4 = *(uint32_u *)v3;
                return v4 == this->f0x8_32;
            }
        }
    }
    return 0;
}
