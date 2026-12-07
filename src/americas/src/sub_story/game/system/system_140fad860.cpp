#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fad860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/stats/stats_140f7e560.h"

uint64_t class_1465ec2c0::vf12()
{
    return sub_140fad870(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t sub_140fad870(struct s_140fad870_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v10;
    struct s_140fad870_32 *v8;
    struct s_140fad870_33 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    v8 = ((struct s_140fad870_32 *)(((char *)(v2)) + (v7 + 16)));
    for (;;) {
        v9 = (struct s_140fad870_33 *)v8->f0x10_64;
        sub_140f7e760(v9->f0x25c_32, ((void *)(v9->f0x260_64)));
        if (v4 == v3) {
            v6 = v3;
        } else {
            v6 = v4 + 1;
            for (;;) {
                if ((uint32_t)v6 >= v3) {
                    if ((uint32_t)v6 == v3) {
                        v6 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) break;
                v6 = (uint32_t)v6 + 1;
            }
        }
        v10 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (struct s_140fad870_32 *)(v10 + 16);
        if (v10 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v4 = v6;
    }
    return v6;
}
