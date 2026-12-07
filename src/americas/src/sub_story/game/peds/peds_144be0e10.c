#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be0e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144be0e10(struct s_144be0e10_0 *a1, uint8_t a2)
{
    struct s_144be0e10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be0e10_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142d9eb90(v1->f0x8_64, a2); return;
        }
    }
    return;
}
