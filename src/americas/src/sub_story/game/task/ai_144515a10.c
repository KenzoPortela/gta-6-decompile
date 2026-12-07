#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_144515a10(uint8_t a1)
{
    struct s_144515a10_32 *v1;
    struct s_144515a10_33 *v2;
    struct s_144515a10_34 *v3;

    v1 = (struct s_144515a10_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144515a10_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144515a10_34 *)v2->f0x10b0_64;
            if (v3 != NULL) {
                return v3->f0x15fa_8 & 1;
            }
        }
    }
    return 0 & 1;
}
