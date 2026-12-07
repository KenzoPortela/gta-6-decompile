#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144410b20.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/network/network_141910110.h"
#include "americas/src/sub_story/game/task/ai_1420e65c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"

int32_t class_14660e0f0::vf4(struct s_140096f50_37 *a2)
{
    uint64_t rsi;
    void *v1, *v7, *v8;
    struct s_144410b20_32 *v2, *v4;
    uint64_t v3, v5, v9;
    struct s_144410b20_33 *v6;
    uint32_t v10, v11, v12, v13;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_144410b20_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v1)) + 8)));
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v4 = (struct s_144410b20_32 *)VCALL(v2, 0)(v2, 1);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v2 = v4;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v5 = sub_142df1480(v2);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 == 0) {
            v2 = NULL;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        if (v6 != NULL) {
            v7 = (void *)sub_140504440(((void *)(v6->f0x0_64)), v6->f0x8_32, 0x1996ca8b);
            if (v7 != NULL) {
                v8 = *(ptr_u *)v7;
                v9 = VTCALL(v8, 23)(v7, v8, 0x1996ca8b);
                v10 = (uint32_t)sub_141910110(((struct class_14637de80 *)(v2)));
                v11 = (uint32_t)sub_141910080(((struct class_14637de80 *)(v2))) + v10;
                if (v11 == 0) {
                    v3 = v10;
                } else {
                    v3 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                    v12 = v10 * 100 / v11;
                    if ((int32_t)v12 >= (int32_t)v9) {
                        v2 = (struct s_144410b20_32 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
                    }
                }
                v3 = (v3 & 0xffffffffffffff00) | 1;
                v2 = NULL;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
        }
        v13 = this->f0x10_32;
        if (v13 == 0) {
            v2 = (struct s_144410b20_32 *)sub_142dd96b0(((struct class_14637de80 *)(v2)));
        } else {
            if (v13 != 1) {
                v2 = (struct s_144410b20_32 *)(uint64_t)v13;
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
            v2 = (struct s_144410b20_32 *)sub_142dd9620(((struct s_142dd8dc0_35 *)(v2)));
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    return 0;
}
