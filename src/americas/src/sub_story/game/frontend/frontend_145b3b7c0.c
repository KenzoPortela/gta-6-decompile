#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/frontend/frontend_14554fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1456f42e0.h"

void sub_145b3b7c0(void *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_145258940(&local_38, &local_40);
    v1 = (uint32_t)sub_14554fa30(local_40);
    if (v1 != -1) {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14a922d10) + 24);
        if (v2 != NULL) {
            local_28 = *(uint128_t *)a2;
            sub_1456f42e0(v2, &local_28);
        }
    }
    return;
}
