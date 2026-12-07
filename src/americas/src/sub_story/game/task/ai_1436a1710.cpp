#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a1710.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/camera/camera_141b8aea0.h"

int32_t class_1464e27d0::vf40()
{
    struct s_1436a1710_32 *v1;

    v1 = (struct s_1436a1710_32 *)sub_140a8a5a0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    if (v1 != NULL && (v1->f0xa9_8 & 2) == 0) {
        if (v1->f0x118_64 != 0) {
            return 1000;
        }
    }
    return this->f0x114_32;
}
