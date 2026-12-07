#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

void *sub_1406d2d80(struct s_1406d2d80_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_a8[136];

    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint32_u *)&local_a8[80] = 0x1ffff;
    *(uint64_u *)&local_a8[84] = 0;
    *(uint16_u *)&local_a8[92] = 255;
    *(uint8_t *)&local_a8[94] = 0;
    *(uint64_u *)&local_a8[96] = 0x1ffff00000000;
    *(uint64_u *)&local_a8[104] = 0x1ffff;
    *(uint32_u *)&local_a8[112] = 0;
    *(uint64_u *)&local_a8[120] = 0x1ffff00000000;
    *(uint64_u *)&local_a8[128] = 0;
    sub_140a0ac80(local_a8);
    sub_141db0e90(a1, local_a8, a2);
    if (*(uint64_u *)local_a8 != 0) {
        v1 = (void *)sub_1456e8a50(a1->f0x0_64 + 1664, local_a8, 1);
    } else {
        v1 = NULL;
    }
    v2 = *(ptr_u *)&local_a8[8];
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_a8[8]);
    }
    *(uint64_u *)&local_a8[8] = 0;
    v3 = *(ptr_u *)local_a8;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_a8);
    }
    return v1;
}
