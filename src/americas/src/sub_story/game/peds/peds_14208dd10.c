#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14208dd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t sub_14208dd10(struct s_14208dd10_0 *a1)
{
    struct s_14208dd10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14208dd10_32 *)sub_144edb7b0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x1a24_8;
        }
    }
    return 0;
}
