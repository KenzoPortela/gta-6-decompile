#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4d920.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_145861c80.h"

struct s_141b4d920_0 *sub_141b4d920(struct s_141b4d920_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    ((struct class_1461e0688 *)((struct class_1461e0688 *)((uint64_t)a1 + 32)))->ctor();
    a1->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    v1 = 0x1fa38;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        *(uint64_u *)(((char *)(v2)) - 16) = 0;
        *(uint16_u *)(((char *)(v2)) - 8) = 532;
        *(uint32_u *)(((char *)(v2)) - 6) = 0xffffffff;
        *(uint16_u *)(((char *)(v2)) - 2) = 0xffff;
        *(uint64_u *)v2 = 0;
        *(ptr_u *)(((char *)(v2)) - 24) = (void *)&g_1461ecda0;
        v1 = v1 + 32;
    } while (v1 != 0x2e038);
    v3 = 0x2e038;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        *(uint64_u *)(((char *)(v4)) - 16) = 0;
        *(uint16_u *)(((char *)(v4)) - 8) = 788;
        *(uint32_u *)(((char *)(v4)) - 6) = 0xffffffff;
        *(uint16_u *)(((char *)(v4)) - 2) = 0xffff;
        *(uint64_u *)v4 = 0;
        *(ptr_u *)(((char *)(v4)) - 24) = (void *)&g_1461e0498;
        v3 = v3 + 32;
    } while (v3 != 0x34e38);
    a1->f0x48_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x1f9c8) = 0;
    return a1;
}
