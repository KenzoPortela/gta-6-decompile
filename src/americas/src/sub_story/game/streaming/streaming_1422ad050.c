#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"

void *sub_1422ad050(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    v256_t v3;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    v1 = a2 + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    v2 = sub_145389130();
    if (v2 != 0) {
        v3 = *(v256_u *)(v2 + 64);
        *(v256_u *)v1 = *(v256_u *)(v2 + 96);
        *(v256_u *)a2 = v3;
    }
    return a2;
}
