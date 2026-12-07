#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144516130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_144516130(uint8_t a1)
{
    struct s_144516130_32 *v1;
    uint32_t v2;
    struct s_144516130_33 *v3;

    v1 = (struct s_144516130_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144516130_33 *)sub_144da6540(v1->f0x9c_32);
        v2 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v3->f0x10a0_64 + 0x3918);
    }
    return v2;
}
