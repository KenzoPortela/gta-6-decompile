#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515460.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"

int8_t sub_144515460(uint32_t a1)
{
    struct s_144515460_32 *v1;
    uint8_t v2;

    v1 = (struct s_144515460_32 *)sub_141b36c20(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14c_8;
    }
    return v2;
}
