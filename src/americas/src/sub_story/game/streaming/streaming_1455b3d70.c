#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3d70.h"

void *sub_1455b3d70(struct s_1455b3d70_0 *a1, int32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)((void *)a1 + ((int64_t)a2 << 2) + 60);
    if (v1 == -1) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 48) + ((uint64_t)v1 << 3));
}
