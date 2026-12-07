#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d19230.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

void sub_145d19230(struct s_145d19230_0 *a1, struct s_145d19230_1 *a2)
{
    uint64_t v1, v2;

    if ((uint64_t)a1 + 16 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x60_64 = a2->f0x50_64;
    a1->f0x68_64 = v2;
    a1->f0x70_64 = a2->f0x60_64;
    return;
}
