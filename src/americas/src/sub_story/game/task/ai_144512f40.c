#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14220.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_144512f40(uint8_t a1)
{
    struct s_144512f40_32 *v1;
    struct s_141d14220_0 *v2;

    v1 = (struct s_144512f40_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v1 = (struct s_144512f40_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 4296);
            if (v2 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_141d14220)(v2);
            }
        }
    }
    return   (uint64_t)v1;
}
