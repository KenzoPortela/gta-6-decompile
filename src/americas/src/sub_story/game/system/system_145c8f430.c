#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c8f430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b960.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/task/ai_145a926c0.h"
#include "americas/src/sub_story/game/stats/stats_145db1ba0.h"

void sub_145c8f430(void)
{
    struct s_145c8f430_32 *v1;
    struct s_145c8f430_33 *v2;

    if (*(uint8_t *)&g_147453db8 != 1) {
        return;
    }
    if (*(uint64_u *)&g_149a42b28 != 0) {
        sub_14220eb20(&g_149a42af0, 0);
    }
    v1 = (struct s_145c8f430_32 *)sub_14061b960();
    if (v1->f0x38_64 != 0) {
        sub_145a926c0(v1, 0);
    }
    if ((uint8_t)sub_14512a480(0) != 0) {
        v2 = (struct s_145c8f430_33 *)sub_145db1ba0();
        if (v2->f0x38_64 != 0) {
            sub_145a926c0(v2, 0);
        }
    }
    sub_140266f30(0); return;
}
