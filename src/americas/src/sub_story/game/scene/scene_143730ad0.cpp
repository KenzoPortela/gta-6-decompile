#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143730ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"

int32_t class_1464ef250::vf7(struct s_140829800_32 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14372f880_0 *v3;

    v1 = this->f0xc_32;
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(*(uint64_u *)a2->f0x148_64 + v1 + 4) <= this->f0x18_32) {
        v2 = (v1 & 0xffffffffffffff00) | 3;
    } else {
        v3 = (struct s_14372f880_0 *)this->f0x10_64;
        if (v3 != NULL) {
            return sub_14372f880(v3, a2);
        }
        v2 = (v1 & 0xffffffffffffff00) | 2;
    }
    return v2;
}
