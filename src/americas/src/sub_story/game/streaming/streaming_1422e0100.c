#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e0100.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b161e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"

void sub_1422e0100(struct s_1422e0100_0 *a1)
{
    uint32_t local_14;

    sub_1422b50e0(a1);
    sub_1422e0150(a1);
    sub_141b161e0(*(uint64_u *)&g_1474fc260, &local_14);
    sub_141b19050(a1->f0x98_32, a1->f0xa0_64, local_14); return;
}

void sub_1422e0150(struct s_1422e0150_0 *a1)
{
    uint32_t v1, v3, v4, v5, v13, v14;
    void *v2, *v7, *v10;
    uint64_t v6, v16;
    struct s_1422e0150_32 *v8;
    int32_t v9, v12;
    int64_t v11;
    bool v15;

    v1 = a1->f0x98_32;
    v2 = (void *)a1->f0xa0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 0x7a10 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x7a10 + (v4 & 0xf) * 1952;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 0x7a10) {
        return;
    }
    v7 = *(ptr_u *)&g_14999abd0;
    v8 = v2 + (v6 + 16);
    do {
        v9 = v8->f0x790_32;
        if (v9 >= 1) {
            v10 = (void *)v8 + 32;
            v11 = 0;
            v12 = v9;
            do {
                v13 = *(uint32_u *)v10;
                if (v13 != 0) {
                    sub_1401f13d0(v7, v13);
                    *(uint32_u *)v10 = 0;
                    v12 = v8->f0x790_32;
                }
                v11 = v11 + 1;
                v10 = v10 + 32;
            } while (v11 < v12);
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b21;
        }
        v14 = v4 + 1;
        for (;;) {
            v15 = v14 == v3;
            if (v14 >= v3) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 0x7a10 + (v14 & 0xf)))) goto continue_b21;
            v14 = v14 + 1;
        }
        v14 = v3;
    continue_b21:
        v16 = (uint64_t)(v14 & 0xf) * 1952 + ((uint64_t)(v14 >> 4) * 0x7a10 + (uint64_t)v2);
        v8 = (struct s_1422e0150_32 *)(v16 + 16);
        v4 = v14;
    } while (v16 != (uint64_t)(a1->f0x98_32 & 0xfffffff) * 0x7a10 + a1->f0xa0_64);
    return;
}
