#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a5ae50.h"

void sub_141d8e470(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1478f5e88 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478f5e88);
        if (*(uint32_u *)&g_1478f5e88 == -1) {
            sub_141d8e4d0();
            sub_1455db934(&g_1478f5e88); return;
        }
    }
    return;
}

void sub_141d8e4d0(void)
{
    uint64_t v1;
    void *v2;

    *(ptr_u *)&g_1478f5e80 = (void *)&g_1462fc550;
    v1 = DStorageGetFactory(&g_1462fc7d8, &g_1478f5e78);
    v2 = *(ptr_u *)&g_1478f5e78;
    if (__builtin_expect(!!(v2 == NULL || (uint32_t)v1 != 0), 1)) {
        __trap("bp");
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, 0x2000000)   > -1) {
        sub_145a5ae50(); return;
    }
    __trap("bp");
}
