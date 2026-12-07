#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143730bb0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/scene/scene_143730b40.h"

int8_t class_1464ef1f0::vf3(void *a2)
{
    struct s_143730bb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143730bb0_32 *)VCALL(a2, 4)(a2);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_141787c50(((void *)(v1->f0x10_64)), v1->f0x18_16, this->f0x18_32)));
        v1 = (struct s_143730bb0_32 *)((v2 & 0xffffffffffffff00) | 2);
        if (v2 != 0) {
            return (uint64_t)v1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
