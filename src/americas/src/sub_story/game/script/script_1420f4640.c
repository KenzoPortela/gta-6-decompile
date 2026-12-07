#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f4640.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_14208df20.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

struct s_140aeb590_16 *sub_1420f4640(void)
{
    struct s_1420f4640_32 *v1;
    struct s_1451a42f0_0 *v2;
    struct s_140aeb590_16 *v3;
    uint32_t v4, v6, v7, v8, v13;
    void *v5;
    uint64_t v9, v10, v11, v12;
    uint32_t local_34;

    sub_144f61f00(&local_34);
    v1 = (struct s_1420f4640_32 *)sub_144f61f30(local_34);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        v2 = (struct s_1451a42f0_0 *)sub_141c03370(v1, 0xfb9ed3d410edb0d9, 1);
        v1->f0x268_64 = (uint64_t)v2;
    }
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(0, *(uint32_u *)&g_149e24d6c, v2);
    v4 = *(uint32_u *)&g_149e24d68;
    v5 = *(ptr_u *)&g_149e24d70;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1168 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 1168;
    v10 = (uint64_t)(v7 >> 4) * 1168 + (v7 & 0xf) * 72;
    if (v10 == v9) {
        return v3;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    do {
        sub_140e5eee0(v3, v5 + v12);
        if (v7 == v6) {
            v13 = v6;
            goto continue_b12;
        }
        v13 = v7 + 1;
        for (;;) {
            if (v13 >= v6) {
                if (v13 == v6) {
                    v13 = v6;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v13 >> 4) * 1168 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b12:
        v12 = (uint64_t)(v13 >> 4) * 1168 + (v13 & 0xf) * 72 + 16;
        v7 = v13;
    } while (v12 != v11);
    return v3;
}
