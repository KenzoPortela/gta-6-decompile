#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fe20.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"

void sub_14225fe20(struct s_14225fe20_0 *a1, void *a2, float a3)
{
    void *v1;
    uint128_t local_18;

    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a2;
    a1->f0x50_32 = as_u32(a3);
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        VCALL(v1, 2)(v1, &local_18);
    }
    return;
}
