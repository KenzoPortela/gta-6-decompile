#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426fb010.h"

int32_t sub_1426fb010(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 60) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(a1 + 160);
        *(v256_u *)(a2 + 28) = *(v256_u *)(a1 + 188);
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
