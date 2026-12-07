#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142134c70.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142134c70(uint32_t a1)
{
    struct s_142134c70_32 *v1;
    struct s_142134c70_33 *v2;

    v1 = (struct s_142134c70_32 *)sub_144dc4490(a1);
    if (v1 != NULL) {
        v2 = (struct s_142134c70_33 *)v1->f0x3e80_64;
        if (v2 != NULL) {
            v2->f0x30c_8 = v2->f0x30c_8 & 0xf7;
        }
    }
    return;
}
