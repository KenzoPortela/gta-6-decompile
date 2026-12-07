#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int32_t sub_1454387b0(uint32_t a1)
{
    struct s_1454387e0_0 *v1;

    v1 = (struct s_1454387e0_0 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1454387e0(v1);
}
