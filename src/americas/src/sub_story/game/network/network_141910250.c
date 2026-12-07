#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910250.h"
#include "americas/src/sub_story/game/network/network_141910280.h"

void *sub_141910250(void *a1)
{
    *(uint64_u *)a1 = 0x410000003f400000;
    *(uint64_u *)(a1 + 8) = 0x402000003fa66666;
    sub_141910280(a1 + 16);
    return a1;
}
