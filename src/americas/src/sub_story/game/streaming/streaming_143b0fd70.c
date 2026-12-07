#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143b0fd70.h"

uint64_t sub_143b0fd70(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = a1 + 96;
    v2 = *(ptr_u *)(a1 + ((uint64_t)a3 << 3) + 112);
    VCALL(v2, 8)(v2, a2, 0);
    return VCALL(v1, 5)(v1);
}
