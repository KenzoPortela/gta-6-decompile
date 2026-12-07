#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142617f70.h"
#include "americas/src/sub_story/game/network/network_141b63d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"

void sub_142617f70(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    void *v4;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = a2;
    sub_141b63d80(&g_147663c38, local_30, &local_38);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint64_u *)(v4 + v2 * 272 + (v5 << 4) + 16) = a2;
        v3 = v5;
    }
    *(uint32_u *)(v4 + v2 * 272 + (v3 << 4) + 24) = a1;
    return;
}
