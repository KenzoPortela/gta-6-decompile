#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a659a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/script/script_1419fe630.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141a659a0(struct s_141a659a0_0 *a1, struct s_14047ff60_0 *a2)
{
    sub_14047ff60(a2);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        sub_141a659f0(a1, a2); return;
    }
    return;
}

void sub_141a659f0(void *a1, void *a2)
{
    struct s_141a659f0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v8, v9, v10, v11, v14;
    void *v4, *v6, *v7, *v12, *v15;
    uint128_t v13;
    uint8_t local_48[16];

    v1 = (struct s_141a659f0_32 *)sub_144f3a0f0(a2, 0, 1);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_1419fe7c0(a1, &local_48[8]);
    v2 = v1->f0x138_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&local_48[8];
    v4 = (void *)v1->f0x130_64;
    v5 = (uint32_t)v2 << 4;
    v6 = v4 + v5;
    v7 = v4;
    v8 = v5;
    do {
        if (*(uint64_u *)v7 != (uint64_t)a1) goto continue_141a65a74;
        if (*(uint64_u *)(v7 + 8) != v3) goto continue_141a65a74;
        if ((((uint64_t)v7 - (uint64_t)v4) >> 35) & 1) {
            return;
        }
        *(uint128_t *)local_48 = 0;
        sub_1419fe7c0(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v9 = *(uint64_u *)&local_48[8];
        v10 = v5 - 16;
        v11 = 0;
        for (;;) {
            v12 = v4 + v11;
            if (*(uint64_u *)v12 != (uint64_t)a1 || *(uint64_u *)(v12 + 8) != v9) goto continue_141a65ac4;
            if (v10 == v11) {
                sub_140e0da90((void *)v1 + 304, v12, v6);
                return;
            }
            v13 = *(uint128_t *)local_48;
            v14 = v11 + 16;
            do {
                v15 = v4 + v14;
                if (v13 != *(uint128_u *)v15) {
                    *(uint128_u *)v12 = *(uint128_u *)v15;
                    v12 = v12 + 16;
                }
                v14 = v14 + 16;
            } while (v5 != v14);
            sub_140e0da90((void *)v1 + 304, v12, v6);
            return;
        continue_141a65ac4:
            v11 = v11 + 16;
            if (v5 == v11) {
                v12 = v6;
                sub_140e0da90((void *)v1 + 304, v12, v6);
                return;
            }
        }
    continue_141a65a74:
        v7 = v7 + 16;
        v8 = v8 - 16;
    } while (v8 != 0);
    return;
}
