#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459939b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fdb0.h"

void sub_1459939b0(uint32_t a1, void *a2)
{
    struct s_145993a20_0 *v1;
    uint64_t local_38;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (struct s_145993a20_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        sub_1416f5ee0(local_24);
        local_38 = *(uint64_u *)a2;
        sub_1416f5f00(local_24, &local_38);
        sub_14139b400(local_30, local_24);
        sub_145993a20(v1, local_30);
        sub_14139b230(local_24);
    }
    return;
}

void sub_145993a20(struct s_145993a20_0 *a1, struct s_14139b230_0 *a2)
{
    if (a1->f0x88c_32 <= 15) {
        sub_145993a50((void *)a1 + 2184, a2);
    }
    sub_14139b230(a2); return;
}

void sub_145993a50(struct s_145993a50_0 *a1, struct s_141a0c910_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14223fdb0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_141a0c910(v3 + (uint64_t)(uint32_t)v2 * 12, a2); return;
}
