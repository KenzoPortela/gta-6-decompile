#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_1440f8090.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_14451b790(uint8_t a1)
{
    struct s_14451b790_32 *v1;
    struct s_14451b790_33 *v2;
    struct s_1440f8090_0 *v3;

    v1 = (struct s_14451b790_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_14451b790_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440f8090_0 *)v2->f0x10c0_64;
            if (v3 != NULL) {
                sub_1440f8090(v3, 0, -1.0f); return;
            }
        }
    }
    return;
}
