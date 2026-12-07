#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444103d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_141a6efb0.h"
#include "americas/src/sub_story/game/task/ai_1420e6500.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

int32_t class_14660e3f0::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v6, *v7;
    struct s_1444103d0_32 *v2, *v4;
    uint64_t v3, v8, v12, v13;
    struct s_1444103d0_33 *v5;
    uint32_t v9, v10, v11;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_1444103d0_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v1)) + 8)));
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v4 = (struct s_1444103d0_32 *)VCALL(v2, 0)(v2, 2);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v2 = v4;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        if (v5 != NULL) {
            v6 = (void *)sub_140504440(((void *)(v5->f0x0_64)), v5->f0x8_32, 0x1996ca8b);
            if (v6 != NULL) {
                v7 = *(ptr_u *)v6;
                v8 = VTCALL(v7, 23)(v6, v7, 0x1996ca8b);
                v9 = v2->f0xe4_32;
                v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                if (v9 == 0) {
                    v2 = (struct s_1444103d0_32 *)((v8 & 0xffffffffffffff00) | 1);
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
                }
                v10 = (uint32_t)sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v2)) + 224))) * 100 / v9;
                v2 = (struct s_1444103d0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((int32_t)v10 >= (int32_t)v8));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
        }
        v11 = this->f0x10_32;
        if (v11 == 0) {
            v12 = sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v2)) + 224)));
            v2 = (struct s_1444103d0_32 *)((v12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v12 != 0));
        } else {
            if (v11 != 1) {
                v2 = (struct s_1444103d0_32 *)(uint64_t)v11;
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
            v13 = sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v2)) + 224)));
            v2 = (struct s_1444103d0_32 *)((v13 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v13 == v2->f0xe4_32));
        }
        v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    return 0;
}
