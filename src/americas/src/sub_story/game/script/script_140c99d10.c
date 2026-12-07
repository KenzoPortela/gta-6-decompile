#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c99d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/audio/audio_140276430.h"
#include "americas/src/sub_story/game/renderer/renderer_1402764b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_140c99d10(struct s_140c99d10_0 *a1)
{
    struct s_140c99d10_32 *v1, *v2;

    v1 = (struct s_140c99d10_32 *)sub_1402764b0(a1->f0x10_64);
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_140c99d10_32 *)sub_1402764b0(v1->f0x8_64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
            if (v2 == NULL) {
                v1 = v2;
                break;
            }
            v1 = v2;
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x0_32 = 0;
    return (uint64_t)v1;
}
