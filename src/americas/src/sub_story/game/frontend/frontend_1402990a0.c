#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1402990a0.h"
#include "americas/src/sub_story/game/network/network_1406aeb00.h"
#include "americas/src/sub_story/game/system/system_142210390.h"

void sub_1402990a0(uint32_t a1, struct s_142211310_1 *a2, struct s_1422116b0_0 *a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_30;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    for (;;) {
        sub_142212730(a2, &local_30);
        v3 = (void *)local_30;
        if (v3 != NULL) {
            if ((*(uint8_t *)(VCALL(v3, 3)(v3)   + 106) & 4) != 0) {
                sub_1422116b0(a3, a2);
            }
            VCALL(v3, 2)(v3);
        }
        a2 = (void *)a2 + 72;
        v4 = v2 - 72;
        if (v2 == 72) break;
        v2 = v4;
    }
    return;
}
