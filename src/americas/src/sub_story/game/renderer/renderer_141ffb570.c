#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb570.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"

void sub_141ffb570(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14506cdc0_0 *v1;
    uint64_t v2;
    uint64_t local_18;

    if ((int32_t)(a3 | a1) >= 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1 << 3));
        if (v1 != NULL) {
            local_18 = 0;
            sub_14506cdc0(v1, a2, a3, &local_18);
            v2 = local_18;
            if (v2 != 0) {
                *(uint64_u *)a4 = v2;
            }
        }
    }
    return;
}
