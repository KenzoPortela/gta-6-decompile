#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445158c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int32_t sub_1445158c0(uint8_t a1)
{
    struct s_1445158c0_32 *v1;
    struct s_1445158c0_33 *v2;
    struct s_1445158c0_34 *v3;

    v1 = (struct s_1445158c0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_1445158c0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1445158c0_34 *)v2->f0x10c8_64;
            if (v3 != NULL) {
                return sub_14501bbd0(v3->f0xfc0_32, v3->f0x1010_8);
            }
        }
    }
    return 0;
}
