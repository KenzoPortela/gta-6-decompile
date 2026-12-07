#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144036b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_144036b20(struct s_144036b20_0 *a1, struct s_144036b20_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v9, v10, v11, v13;
    struct s_144036b20_32 *v8;
    bool v12;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    do {
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            v10 = a2->f0x0_64;
            v11 = a2->f0x8_64;
            if (v10 == 0) {
                ((fn_t)v11)(v9, v9, v7);
            } else {
                ((fn_t)v11)(v10, v9, v7);
            }
        }
        if (v4 == v3) {
            v6 = v3;
            goto continue_b20;
        }
        v6 = v4 + 1;
        for (;;) {
            v12 = (uint32_t)v6 == v3;
            if ((uint32_t)v6 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 272 + ((uint32_t)v6 & 0xf)))) goto continue_b20;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v3;
    continue_b20:
        v7 = ((uint32_t)v6 & 0xf) << 4;
        v13 = v7 + ((uint64_t)((uint32_t)v6 >> 4) * 272 + (uint64_t)v2);
        v8 = (struct s_144036b20_32 *)(v13 + 16);
        v4 = v6;
    } while (v13 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x20_64);
    return v6;
}
