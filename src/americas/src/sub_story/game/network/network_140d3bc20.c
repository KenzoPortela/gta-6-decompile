#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3bc20.h"
#include "americas/src/sub_story/game/network/network_140d3bc50.h"

void sub_140d3bc20(uint64_t a1, struct s_140d3bc20_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x28_64 = 0;
    a2->f0x30_32 = 0;
    a2->f0x34_8 = 0;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    sub_140d3bc50((void *)a2 + 64); return;
}
