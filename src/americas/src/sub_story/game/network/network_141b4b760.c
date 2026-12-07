#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14585f6c0.h"

void sub_141b4b760(void *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v6;
    void *v3, *v5, *v7, *v8;

    v1 = *(uint32_u *)&g_14ab77c5c;
    if (v1 == *(uint32_u *)&g_14ab77c58) {
        sub_14585f6c0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14ab77c5c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14ab77c60;
    *(uint32_u *)&g_14ab77c5c = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)a1;
    v5 = v3 + (uint64_t)(uint32_t)v2 * 48;
    *(uint64_u *)v5 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v6 == 0) {
        *(uint64_u *)v5 = 0;
    }
    v7 = v5 + 8;
    *(uint64_u *)v7 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v6 == 0) {
        *(uint64_u *)v7 = 0;
    }
    v8 = v5 + 16;
    *(uint64_u *)v8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v6 == 0) {
        *(uint64_u *)v8 = 0;
    }
    *(uint32_u *)(v5 + 24) = v4;
    *(uint64_u *)(v5 + 28) = 0;
    *(uint64_u *)(v5 + 40) = 0;
    return;
}
