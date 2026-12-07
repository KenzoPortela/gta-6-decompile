#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12c90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_143a12c90(struct s_143a12c90_0 *a1, struct s_143a12c90_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_144de7c70(a2->f0x90_32);
    if (v1 != 0 && v1 == a1->f0x0_64 && a2->f0xc4_32 == 9) {
        v1 = a1->f0x8_64;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 + 1;
        if (v2 >= *(int32_u *)&g_14abb3320) {
            return 0;
        }
    }
    return 1;
}
