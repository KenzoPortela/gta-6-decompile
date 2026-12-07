#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1420f47f0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"

void sub_1420f47f0(uint32_t a1, uint32_t a2)
{
    struct s_140c1b770_0 *v1;
    uint8_t local_28[16];

    if (a1 != 0) {
        v1 = (struct s_140c1b770_0 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            sub_140c1ac80(local_28, a2);
            sub_140c1b770(v1, local_28);
            sub_140c1b950(local_28);
        }
    }
    return;
}
