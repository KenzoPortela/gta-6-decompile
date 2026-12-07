#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144420720.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140613230.h"
#include "americas/src/sub_story/game/renderer/renderer_140613290.h"
#include "americas/src/sub_story/game/vfx/vfx_1406132a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/audio/audio_144420690.h"

int32_t class_146606ef0::vf4()
{
    struct s_144420720_32 *v1;
    uint32_t v2;

    if (this->f0x14_8 != 0 || this->f0x15_8 == 0) {
        v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
        if ((uint8_t)sub_140613290(v1->f0x48_8) != 0) {
            v2 = this->f0x10_32;
            if ((uint8_t)sub_1406132a0(v1, v2) != 0) {
                return sub_1406132b0(((struct s_140003fc0_0 *)(v1)), v2, 1);
            }
        }
    }
    return 0;
}
