#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550c70.h"

int32_t sub_142550c70(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2, v3, v4;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 128) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(a1 + 160);
        v3 = *(v256_u *)(a1 + 192);
        v4 = *(v256_u *)(a1 + 224);
        *(v256_u *)(a2 + 96) = *(v256_u *)(a1 + 256);
        *(v256_u *)(a2 + 64) = v4;
        *(v256_u *)(a2 + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
