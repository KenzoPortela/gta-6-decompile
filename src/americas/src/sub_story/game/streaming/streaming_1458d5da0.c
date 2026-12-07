#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5da0.h"

void sub_1458d5da0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458d5db0(a2); return;
}

void *sub_1458d5db0(void *a1)
{
    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f000000;
    *(uint128_u *)(a1 + 48) = 0;
    *(uint128_u *)(a1 + 60) = 0;
    *(uint64_u *)(a1 + 76) = 0x41f00000;
    *(uint64_u *)(a1 + 84) = 0x3f80000000000000;
    return a1;
}
