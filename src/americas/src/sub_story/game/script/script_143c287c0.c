#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c287c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_143c287c0(uint8_t a1, uint8_t a2)
{
    struct s_143c287c0_32 *v1;
    struct s_143c287c0_33 *v2;
    struct s_143c287c0_34 *v3;

    v1 = (struct s_143c287c0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_143c287c0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143c287c0_34 *)v2->f0x1068_64;
            if (v3 != NULL) {
                v3->f0x10_32 = (v3->f0x10_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
            }
        }
    }
    return;
}
