#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad4b0.h"

uint64_t sub_1443ad4b0(uint64_t a1, void *a2, void *a3)
{
    *(uint64_u *)a3 = 0;
    if (__builtin_expect(!!(*(uint128_u *)a2 != u128(0x46000000000000c0, 0x0)), 1)) {
        if (*(uint128_u *)a2 != u128(0xc060ec3c706c9083, 0x4d857e897991eec9)) {
            return 0x80004002;
        }
    }
    *(uint64_u *)a3 = a1;
    return 0;
}
