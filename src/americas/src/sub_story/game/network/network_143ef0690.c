#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef0690.h"
#include "americas/src/sub_story/game/renderer/renderer_14529e820.h"
#include "americas/src/sub_story/game/task/ai_14535e310.h"

void sub_143ef0690(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v7;
    uint16_t v3;
    void *v5;
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a10;
    if (a1 != a2) {
        memcpy(a1, a2, (uint64_t)a11 << 1);
    }
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint16_u *)(a4 + (v2 << 1));
            v4 = *(uint32_u *)(a3 + (v2 << 2));
            sub_14535e310((uint32_t)v2, local_58, a6, a8);
            v5 = (void *)a5;
            v6 = a7;
            *(uint32_u *)(local_78 + ((uint64_t)a9 << 2) + 32) = v4;
            v7 = sub_14529e820(local_58, v5, v6);
            v2 = v2 + 1;
            *(uint16_u *)(a1 + ((uint64_t)(uint32_t)v7 << 1)) = v3;
        } while (v1 != v2);
    }
    return;
}
