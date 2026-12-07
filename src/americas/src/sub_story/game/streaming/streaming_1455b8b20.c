#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b8b20.h"

int8_t sub_1455b8b20(struct s_1455b8b20_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xec_32;
    if (__builtin_expect(!!(v1 - 7 > 0xfffffffd && (v1 != 5 || (a1->f0x14d_8 & 4) != 0)), 0)) {
        return 0;
    }
    return 1;
}
