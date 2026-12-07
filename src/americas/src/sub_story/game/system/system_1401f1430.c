#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f1430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"

void sub_1401f1430(uint32_t a1)
{
    struct s_142823ac0_0 *v1;
    struct s_1401f1430_32 *v2;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 != NULL) {
        v2 = (struct s_1401f1430_32 *)sub_142823ac0(v1, a1);
        if (v2 != NULL && v2->f0x4_32 == 0x35062319) {
            sub_142828830(v1, a1); return;
        }
    }
    return;
}
