#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407ddbd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1407ddc40.h"

void sub_1407ddbd0(struct class_1462f89e0 *a1)
{
    struct class_1462f8a10 *v1;
    uint128_t v2, v4;
    void *v3;
    uint64_t v5;
    int64_t v6;
    uint32_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[24];

    v1 = *(ptr_u *)(a1->f0x20_64 + 64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe0_32;
    v3 = (void *)v1 + 208;
    if ((int32_t)v1->f0xc8_32 > 4) {
        v4 = *(uint128_t *)v3;
        local_38 = 0xfffcffff;
        v5 = (uint64_t)local_18;
        v6 = 6;
    } else {
        v4 = *(uint128_t *)v3;
        local_38 = 0xfffcffff;
        v5 = (uint64_t)local_28;
        v6 = 5;
    }
    *(uint128_t *)v5 = v4;
    sub_1407ddc40(a1, v5, v2, v6, local_38);
    return;
}
