#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143731300.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/scene/scene_1437310d0.h"

int32_t class_1464ef070::vf7(struct s_140829800_32 *a2)
{
    uint64_t rax;
    struct s_14372f880_0 *v1;

    v1 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v1 != NULL) {
        return sub_14372f880(v1, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
