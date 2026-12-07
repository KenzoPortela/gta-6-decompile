#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc4050.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"

void sub_145dc4050(uint16_t a1)
{
    int32_t v1, v8, v9;
    uint16_t v2, v6;
    uint64_t v3, v4;
    void *v5;
    uint32_t v7;

    v1 = (uint32_t)*(uint16_u *)&g_1498f9bd8 - 1;
    if (v1 <= a1) {
        v2 = v1;
    } else {
        v3 = a1;
        v4 = v3 * 720 + 1288;
        do {
            v5 = (void *)(*(uint64_u *)&g_1498f9bd0 + v4);
            memcpy(v5 - 1288, v5 - 568, 552);
            *(uint32_u *)(v5 - 736) = *(uint32_u *)(v5 - 16);
            *(uint8_t *)(v5 - 728) = *(uint8_t *)(v5 - 8);
            *(uint32_u *)(v5 - 724) = *(uint32_u *)(v5 - 4);
            sub_14047eb00(v5 - 720, v5);
            v6 = *(uint16_u *)(v5 + 16);
            v7 = v6 > 126 ? 127 : (uint32_t)v6;
            memcpy(v5 - 702, v5 + 18, v7);
            *(uint8_t *)(v5 + v7 - 702) = 0;
            *(uint16_u *)(v5 - 704) = v7;
            v8 = (uint32_t)v3 + 1;
            v9 = (uint32_t)*(uint16_u *)&g_1498f9bd8 - 1;
            v4 = v4 + 720;
            v3 = (uint32_t)v8;
        } while (v9 > v8);
        v2 = v9;
    }
    *(uint16_u *)&g_1498f9bd8 = v2;
    return;
}
