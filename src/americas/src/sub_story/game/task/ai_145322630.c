#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145322630.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_14476cb40.h"

void sub_145322630(struct s_145322630_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145322630_32 *v3;
    uint128_t local_38;

    v1 = a1->f0x114_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 280);
        if (__builtin_expect(!!((uint8_t)(v3->f0x1bc_8 - 1) < 3), 0)) {
            local_38 = *(uint128_t *)a2;
            VCALL(v3, 6)(v3, a1, &local_38);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
