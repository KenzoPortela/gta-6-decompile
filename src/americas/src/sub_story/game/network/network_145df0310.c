#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df0310.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

uint64_t sub_145df0310(void)
{
    *(uint64_u *)&g_149a4bf88 = 0;
    *(uint32_u *)&g_149a4bf90 = 0;
    *(uint64_u *)&g_149a4bf98 = 0;
    *(ptr_u *)&g_149a4bf80 = (void *)&g_1465b5a60;
    sub_144f1fb20(&g_149a4bfc4);
    sub_144f1fb20(&g_149a4bfcc);
    *(uint64_u *)&g_149a4bfd8 = 0;
    *(uint32_u *)&g_149a4bfc0 = 0;
    *(v256_u *)&g_149a4bfa0 = v256(0, 0, 0, 0);
    sub_144f1fc30(&g_149a4bfc4);
    return ((uint64_t (*)(FD_ANYARGS))sub_144f1fc30)(&g_149a4bfcc);
}
