#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140cdce60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"

void class_1461a2c90::vf55(uint32_t a2)
{
    if ((a2 & 0x600) != 0) {
        sub_140cdceb0(((struct s_14050c330_0 *)(this)));
    }
    if (((uint8_t)a2 & 0x10) == 0 || this->f0x1df_8 == 0) {
        return;
    }
    sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
}
