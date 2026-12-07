#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee2a00.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144ee2a00(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v9, v10;
    void *v5;
    uint8_t v8;
    uint8_t local_58[24];
    uint8_t local_38[24];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    *(uint32_u *)local_38 = 1;
    v1 = a2 & 0x3ffffff;
    v2 = ((uint64_t)(v1 * 56) + 15) & 0xfffffffffffffff0;
    *(uint32_u *)&local_38[4] = ((a2 >> 29) & 3) | *(uint32_u *)(g_1461e0748 + ((uint64_t)((a2 >> 26) & 3) << 2));
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    *(uint64_u *)&local_38[16] = v3;
    *(uint32_u *)&local_38[8] = v1;
    *(uint32_u *)&local_38[12] = 0;
    if (v1 != 0) {
        v4 = (uint64_t)v1 * 56;
        v5 = a1 + 40;
        v6 = 0;
        do {
            v7 = v3 + v6;
            *(uint32_u *)(v7 + 4) = (*(uint32_u *)(v5 - 40) >> 1) & 1;
            *(uint32_u *)v7 = 0;
            *(uint64_u *)(v7 + 8) = -(int32_t)(*(uint64_u *)v5 != 0);
            v8 = *(uint8_t *)(v5 - 15);
            *(uint64_u *)(v7 + 16) = v_zext8to32x4((uint32_t)insert128((uint128_t)(v8 == 53 ? 57 : (uint32_t)v8), *(uint8_t *)(v5 - 16), 8, 8));
            v9 = *(uint64_u *)(v5 - 12);
            *(uint32_u *)(v7 + 24) = (uint32_t)(v9 >> 32);
            *(uint32_u *)((void *)(v7 + 24) + 4) = v9;
            *(uint64_u *)(v7 + 32) = *(uint64_u *)(v5 - 24);
            *(uint64_u *)(v7 + 40) = *(uint32_u *)(v5 - 4) + *(uint64_u *)(v5 - 32);
            *(uint64_u *)(v7 + 48) = *(uint16_u *)(v5 - 14);
            v6 = v6 + 56;
            v5 = v5 + 48;
        } while (v4 != v6);
    }
    v10 = *(uint64_u *)&g_1475df0a8;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    XboxBvhBuilder__GetRaytracingAccelerationStructurePrebuildInfo(v10, local_38, 0, local_58);
    *(uint64_u *)a3 = *(uint64_u *)local_58;
    *(uint64_u *)a4 = *(uint64_u *)&local_58[8];
    return;
}
