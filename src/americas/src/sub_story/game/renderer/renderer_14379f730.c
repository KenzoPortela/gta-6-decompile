#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14379f730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_142108010.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t class_14650a8d0__vf5(uint64_t a1, struct s_14379f730_1 *a2)
{
    uint32_t v1;
    struct s_14379f730_33 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_14379f730_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v2 = (struct s_14379f730_33 *)sub_1452dd690(v2->f0x650_64);
        if (v2 != NULL) {
            v3 = sub_142108010(v2);
            v2 = (struct s_14379f730_33 *)((v3 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v3 != 0) {
                return (uint64_t)v2;
            }
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
}
