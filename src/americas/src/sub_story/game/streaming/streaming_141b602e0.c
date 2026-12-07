#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b602e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/network/network_1458674b0.h"

int32_t sub_141b602e0(uint32_t a1, struct s_141b602e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2, v7, v8, v9, v11, v12;
    void *v6, *v10;

    if (sub_140661230() == 0) {
        return 0;
    }
    if (sub_14092ea70(a1) == 0) {
        return 0;
    }
    v1 = sub_1458674b0(a1);
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
    if (a3 != 0) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = (void *)a2 + v5;
            v7 = *(uint32_u *)(v6 + 172);
            v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            if (((v7 != 0) & (v7 == a1)) != 0 || (v9 = *(uint32_u *)(v6 + 176), ((v9 != 0) & (v9 == (uint32_t)v1)) != 0)) {
                return v8;
            }
            v5 = v5 + 192;
            if (v3 == v5) {
                return 0;
            }
        }
    }
    do {
        v10 = (void *)a2 + v4;
        if (*(uint8_t *)(v10 + 162) != 1) goto continue_141b603b2;
        v11 = *(uint32_u *)(v10 + 172);
        v8 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        if (((v11 != 0) & (v11 == a1)) != 0 || (v12 = *(uint32_u *)(v10 + 176), ((v12 != 0) & (v12 == (uint32_t)v1)) != 0)) {
            return v8;
        }
    continue_141b603b2:
        v4 = v4 + 192;
    } while (v3 != v4);
    return 0;
}
