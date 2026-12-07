#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141266970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_141266900.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669b0.h"

int32_t sub_141266970(uint32_t a1)
{
    struct s_141266970_32 *v1;

    v1 = (struct s_141266970_32 *)sub_141266900(a1);
    if (v1 == NULL) {
        return 4;
    }
    if (v1->f0x160_64 != 0) {
        return 5;
    }
    if ((uint8_t)sub_1412669b0(v1) != 0) {
        return 2;
    }
    return 4;
}
