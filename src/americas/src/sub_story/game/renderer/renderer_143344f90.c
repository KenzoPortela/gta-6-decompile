#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_143344f90(struct s_143344f90_0 *a1)
{
    struct s_143344f90_32 *v1;
    struct s_143344f90_33 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143344f90_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143344f90_33 *)v1->f0x1080_64;
        if (v2 != NULL) {
            v3 = v2->f0xc4_32;
            if (v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
