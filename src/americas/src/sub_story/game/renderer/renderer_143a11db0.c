#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11db0.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"

int8_t sub_143a11db0(void *a1, struct s_143a11db0_1 *a2)
{
    void *v1;

    if ((a2->f0x124_8 & 1) != 0) {
        if (a2->f0xc4_32 == 1) {
            v1 = *(ptr_u *)a1;
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
    }
    return 1;
}
