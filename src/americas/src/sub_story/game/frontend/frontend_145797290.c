#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145797290.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/frontend/frontend_145a59c40.h"

void sub_145797290(struct s_145797290_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;

    if (a1->f0xa_16 < a2) {
        v1 = a1->f0x8_16;
        v2 = (void *)a1->f0x0_64;
        v3 = (void *)sub_145a59c40(a2);
        memcpy(v3, v2, (uint32_t)v1 << 3);
        sub_145507240(v2);
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v3;
    }
    return;
}
