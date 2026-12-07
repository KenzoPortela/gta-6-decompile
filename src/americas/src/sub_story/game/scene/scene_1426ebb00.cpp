#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ebb00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"

int32_t class_146216120::vf47()
{
    struct s_1426ebb00_32 *v1;

    v1 = (struct s_1426ebb00_32 *)this->f0xb0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)(v1->f0xd0_32 << 21) >> 21;
}
