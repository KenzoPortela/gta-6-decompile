#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140048390.h"
#include "unsorted/140048330.h"
#include "unsorted/144eaa820.h"

void class_1465f4730::vf17()
{
    uint64_t v1;
    uint8_t local_48[64];

    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_48 = 5;
    v1 = *(uint64_u *)&g_149ae8960;
    *(uint32_u *)&local_48[4] = this->f0x5b58_32;
    *(uint64_u *)&local_48[8] = 0x400000000;
    XApuEnqueueCommand(v1, local_48, 0);
    sub_144eaa940(this->f0x5b58_32, 2);
    return;
}
