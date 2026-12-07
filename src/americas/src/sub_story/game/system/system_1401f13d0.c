#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

void sub_1401f13d0(void *a1, uint64_t a2)
{
    struct s_1401f1400_1 *v1;

    if ((uint32_t)a2 != 0) {
        v1 = (struct s_1401f1400_1 *)sub_140c1a850(a1, a2);
        if (v1 != NULL) {
            sub_1401f1400(a1, v1); return;
        }
    }
    return;
}
