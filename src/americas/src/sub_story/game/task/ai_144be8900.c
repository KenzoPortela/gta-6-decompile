#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_144be8900(struct s_144be8900_0 *a1)
{
    struct s_144be8900_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be8900_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xe4d_8 & 0x10) >> 4;
        }
    }
    return 0;
}
