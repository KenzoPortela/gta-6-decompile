#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"

uint64_t sub_144515940(uint8_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144515940_32 *v1;
    struct s_144515940_33 *v2;
    struct s_14501bb20_0 *v3;

    v1 = (struct s_144515940_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144515940_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14501bb20_0 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return sub_14501bb20(v3, 0, (a3 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return 0;
}
