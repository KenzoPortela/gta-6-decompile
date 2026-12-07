#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512ec0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144512ec0(uint8_t a1)
{
    uint32_t v1;
    struct s_144512ec0_33 *v2;
    struct s_144512ec0_34 *v3;

    v1 = *(uint32_u *)(sub_1404b0330(a1) + 156);
    v2 = (struct s_144512ec0_33 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_144512ec0_34 *)v2->f0x10b8_64;
        if (v3 != NULL) {
            v3->f0xe3b_8 = 0;
            v3->f0xe4c_32 = 0;
        }
    }
    return;
}
