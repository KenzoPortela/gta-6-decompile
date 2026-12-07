#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd35b0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/renderer/renderer_14198bc50.h"

int32_t sub_141cd35b0(void)
{
    uint32_t v1, v3, v5;
    int32_t v2;
    struct s_141cd35b0_32 *v4;

    v1 = *(uint32_u *)&g_147bc3520;
    v2 = *(uint16_u *)&g_149df7860;
    for (;;) {
        if (__builtin_expect(!!((int32_t)v1 >= v2), 1)) {
            v3 = 0;
            break;
        }
        v4 = *(ptr_u *)(*(uint64_u *)&g_149df7858 + ((uint64_t)v1 << 3));
        if (v4->f0x348_32 == 0) goto continue_141cd35d9;
        if (v4->f0x344_8 != 4 && v4->f0x344_8 != 5 && v4->f0x344_8 != 6) {
            v3 = v4->f0x348_32;
            *(uint32_u *)&g_147bc3520 = *(uint32_u *)&g_147bc3520 + 1;
            break;
        }
    continue_141cd35d9:
        v2 = *(uint16_u *)&g_149df7860;
        v5 = *(uint32_u *)&g_147bc3520 + 1;
        *(uint32_u *)&g_147bc3520 = v5;
        v1 = v5;
    }
    return v3;
}
