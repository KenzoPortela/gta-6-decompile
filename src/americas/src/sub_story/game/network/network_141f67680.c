#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67680.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141f67680(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rax;
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6, v7, v8, v9;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    *(uint64_u *)local_18 = rax;
    *(uint32_u *)&g_1471be5c0 = 0;
    *(uint32_u *)&g_1471be5c4 = 0;
    *(uint32_u *)&local_18[4] = 0;
    if ((uint32_t)GetLogicalProcessorInformation(0, &local_18[4]) != 0) {
        __trap("bp");
    }
    if ((uint32_t)GetLastError() != 122) {
        __trap("bp");
    }
    v1 = ((uint64_t)*(uint32_u *)&local_18[4] + 31) & 0xffffffffffffffe0;
    __chkstk();
    v2 = (uint64_t)local_18 - v1;
    if ((uint32_t)GetLogicalProcessorInformation(v2, &local_18[4]) == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)&local_18[4];
    if (v3 < 32) {
        sub_140075140();
        return;
    }
    v4 = (v3 & 0xffffffe0) + v2;
    v5 = *(uint32_u *)&g_1471be5c0;
    v6 = *(uint32_u *)&g_1471be5c4;
    do {
        if (*(uint32_u *)(v2 + 8) == 0) {
            v7 = popcnt64(*(uint64_u *)v2);
            v8 = v5 + 1;
            *(uint32_u *)&g_1471be5c0 = v8;
            v9 = v6 + v7;
            *(uint32_u *)&g_1471be5c4 = v9;
            v5 = v8;
            v6 = v9;
        }
        v2 = v2 + 32;
    } while (v2 < v4);
    sub_140075140();
    return;
}
