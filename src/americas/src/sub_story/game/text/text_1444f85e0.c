#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f85e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

void sub_1444f85e0(uint32_t a1, struct s_142055010_0 *a2)
{
    struct s_140c1b770_0 *v1;
    uint8_t local_20[16];

    if (a1 != 0) {
        v1 = (struct s_140c1b770_0 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            sub_14375e010(local_20, sub_142055010(a2), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_140c1b770(v1, local_20);
            sub_140c1b950(local_20);
        }
    }
    return;
}
