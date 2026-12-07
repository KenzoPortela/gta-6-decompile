#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6e90.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc3630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632a180 *sub_142ad6e90(void)
{
    struct class_14632a180 *v1;

    v1 = (struct class_14632a180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14632a180 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ad6ec0(uint64_t a1, struct class_14632a180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14632a180 *)(a2))->ctor(); return;
}

struct class_14632a180 *class_14632a180::ctor()
{
    this->vt = ((struct class_14632a180_vtbl *)((void *)&g_14632a180));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
