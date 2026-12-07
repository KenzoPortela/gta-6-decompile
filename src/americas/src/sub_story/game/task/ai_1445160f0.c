#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445160f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_1445160f0(uint8_t a1)
{
    struct s_1445160f0_32 *v1;
    uint32_t v2;
    struct s_1445160f0_33 *v3;

    v1 = (struct s_1445160f0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1445160f0_33 *)sub_144da6540(v1->f0x9c_32);
        v2 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v3->f0x10a0_64 + 0x3958);
    }
    return v2;
}
