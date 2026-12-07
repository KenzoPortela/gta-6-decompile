#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985320.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14037f370.h"
#include "americas/src/sub_story/game/vfx/vfx_142985360.h"

int8_t sub_142985320(uint32_t a1)
{
    struct s_142985320_32 *v1;

    v1 = (struct s_142985320_32 *)sub_142985360(a1);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        v1->f0x24_16 = 0;
        sub_14037f370(v1);
    }
    return v1 != NULL;
}
