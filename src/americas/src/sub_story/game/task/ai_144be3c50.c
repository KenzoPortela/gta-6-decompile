#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144be3c50(struct s_144be3c50_0 *a1, uint8_t a2)
{
    struct s_144be3c50_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be3c50_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x74_32 = (v1->f0x74_32 & 0xdfffffff) | ((uint32_t)a2 << 29);
        }
    }
    return;
}
