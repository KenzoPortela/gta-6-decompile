#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7a40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_141905830.h"

int32_t sub_142ad7a40(struct s_142ad7a40_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v3;
    struct s_142ad7a40_33 *v2;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_28[4] = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + ((uint64_t)a3 << 2));
    v2 = *(ptr_u *)a2;
    sub_140019da0(v2->f0x10_32, local_28);
    v3 = v1 + ((uint64_t)(a4 ^ 1) << 3);
    return sub_141905830(v2, local_28, *(uint32_u *)(v3 + 24), *(uint32_u *)(v3 + 28));
}
