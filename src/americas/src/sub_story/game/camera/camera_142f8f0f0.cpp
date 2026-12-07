#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1416ce190.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc80.h"

uint64_t class_1463b4f30::vf24()
{
    struct s_141233b40_0 *v1;
    struct s_141316fe0_1 *v2;

    v1 = (struct s_141233b40_0 *)this->f0x2890_64;
    if (v1 != NULL) {
        v2 = (struct s_141316fe0_1 *)sub_14134d000(this);
        sub_1416ce190(v1, ((struct class_1463b44d8 *)(((char *)((void *)this)) + 9568)), ((struct s_1400016d0_33 *)(this->f0x28_64)), v2, 1);
    }
    return sub_1419cdc80(this);
}
