#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140543930.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f30.h"

__regs_t sub_140543930(void *a1, struct s_1401ef860_0 *a2)
{
    void *v1;
    struct s_140543930_32 *v2;
    uint128_t v3;

    v1 = a1 + 24;
    sub_140543980(v1, a2);
    v2 = (struct s_140543930_32 *)((void * (*)(FD_ANYARGS))sub_1401ef860)(a2, &g_1467214f0,   &v3);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v3);
    }
    return __tailcall(sub_140543990(v1, v2->f0x8_64));
}

void sub_140543980(struct s_140543980_0 *a1, void *a2)
{
    a1->f0x2a0_64 = (uint64_t)a2;
    return;
}

void sub_140543990(struct s_140543990_0 *a1, uint64_t a2)
{
    a1->f0x298_64 = a2;
    return;
}
