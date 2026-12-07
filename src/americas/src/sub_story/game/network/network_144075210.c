#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144075210.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/renderer/renderer_145370aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

int32_t sub_144075210(struct class_1465a06b0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v8, v12, v13;
    uint32_t v4;
    int32_t v5, v7, v10;
    struct s_144075210_32 *v6;
    void *v9;
    uint8_t v11;
    uint8_t local_e8[32];
    uint8_t local_c8[2];
    uint8_t local_c6[134];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)_strtoui64;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_145370c30(a1, 0, 0xffffffff);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_144075210_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                } else {
                    v9 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v8 = *(uint8_t *)(v9 + v7);
                }
                if (a1->f0x52c_32 != 0) {
                    v8 = sub_144074740(a1, (uint8_t)v8);
                }
                if ((uint32_t)v8 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v10 = a1->f0x490_32;
                a1->f0x490_32 = v10 + 1;
                *(uint8_t *)((void *)a1 + v10 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)((void *)a1 + v5 + 143) == 60) {
                a1->f0x533_8 = 0;
            } else {
                if ((uint32_t)sub_145370aa0(a1, local_c8) != 0) {
                    v11 = *(uint8_t *)local_c8;
                    if (v11 != 48 || ((uint32_t)*(uint8_t *)&local_c8[1] | 0x20) != 120) {
                        v12 = ((fn_t)v2)(local_e8 + (v11 == 45) + 32, 0, 10);
                        v13 = v11 != 45 ? v12 : -v12;
                        goto continue_b17;
                    }
                    v13 = ((fn_t)v2)(local_c6, 0, 16);
                    goto continue_b17;
                }
                a1->f0x536_8 = 1;
            }
            return (uint64_t)(uint32_t)v3;
        continue_b17:
            *(uint32_u *)(a2 + (v3 << 2)) = v13;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}
