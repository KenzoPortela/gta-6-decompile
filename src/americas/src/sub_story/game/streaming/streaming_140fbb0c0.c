#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb0c0.h"

void sub_140fbb0c0(void *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    int32_t v4;

    v1 = 1;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v3 == NULL) break;
        v4 = *(uint32_u *)(*(uint64_u *)v3 + 4);
        v2 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v3 + 16), *(uint128_u *)(v3 + 48)), v2);
        v1 = v4;
    } while ((int32_t)v1 > -1);
    *(uint128_t *)a2 = v2;
    return;
}
