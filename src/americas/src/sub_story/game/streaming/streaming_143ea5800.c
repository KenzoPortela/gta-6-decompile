#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143ea5800(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    void *v2, *v4, *v8, *v9;
    uint32_t v3, v5;
    uint64_t v6, v7, v10;
    uint32_t local_64;
    uint8_t local_60[57];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 16) != 0x23d1470118d0f6ad) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_60[13] = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(ptr_u *)local_60 = (void *)&g_14655d140;
    *(v256_u *)&local_60[24] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[56] = 0;
    sub_143ea2350(v2 + 8, local_60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ed4920(v1, &local_64, local_60, 0);
    v3 = local_64;
    v4 = *(ptr_u *)&local_60[48];
    v5 = *(uint32_u *)&local_60[44];
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v7 = 0;
        do {
            v8 = v4 + v7;
            *(uint32_u *)(v8 + 12) = 0;
            v9 = v8 + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 8) = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (v4 == NULL) {
        return v3;
    }
    sub_144d9c130(v4);
    return v3;
}
