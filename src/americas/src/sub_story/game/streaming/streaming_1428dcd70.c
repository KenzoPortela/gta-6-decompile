#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1428dcd70(uint64_t a1, struct s_1428dcd70_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f000000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f7ae14842480000;
        a2->f0x10_64 = 0xc3d4ccccd;
    }
    return;
}
