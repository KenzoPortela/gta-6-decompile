#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443a42e0.h"

void sub_1443a42e0(void)
{
    uint64_t rax;
    uint32_t mxcsr;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    *(uint32_u *)&local_8[4] = (mxcsr & 0xffffffc0) | (__undef32() & 0x3f);
    *(uint32_u *)local_8 = *(uint32_u *)&local_8[4] | 0x8900;
    return;
}
