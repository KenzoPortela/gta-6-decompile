#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"

int32_t sub_140006bb0(struct s_140006bb0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + (int64_t)(int32_t)a1->f0xf4_32 * 96;
    return *(uint32_u *)(v1 + 60) - *(uint32_u *)(v1 + 88);
}
