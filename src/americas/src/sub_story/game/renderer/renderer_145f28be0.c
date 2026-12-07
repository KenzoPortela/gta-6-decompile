#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28be0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"

int32_t sub_145f28be0(uint32_t a1, uint32_t a2)
{
    struct s_145f28be0_32 *v1;

    if ((a2 >> 19) & 1) {
        v1 = (struct s_145f28be0_32 *)sub_1411d14d0(a1);
        if (v1 != NULL) {
            return sub_14073c470(v1->f0x20_64, v1->f0xfa_8);
        }
    }
    return 0;
}
