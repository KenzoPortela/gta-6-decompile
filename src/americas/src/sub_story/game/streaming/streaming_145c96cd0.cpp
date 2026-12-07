#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_1419d4850.h"
#include "americas/src/sub_story/game/task/ai_1419d4910.h"
#include "americas/src/sub_story/game/control/control_14224cef0.h"

int8_t class_14619a5a0::vf17()
{
    uint32_t v1, v5, v7, v14, v15, v16, v18, v20, v27, v28;
    uint16_t v2, v4, v21;
    void *v3, *v6, *v13, *v17, *v19, *v26;
    struct s_145c96cd0_32 *v8, *v11;
    uint64_t v9, v10, v12, v23, v25;
    struct s_145c96cd0_33 *v22, *v24;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_14999aa08;
        if (v2 != 0) {
            v3 = (void *)this->f0x20_64;
            v4 = v2;
            v5 = v1;
            v6 = v3;
            for (;;) {
                v7 = *(uint32_u *)v3;
                local_5c = v7;
                if (v4 != 0) {
                    v8 = ((struct s_14032f010_1 *)(*(ptr_u *)&g_14999aa00));
                    v9 = v4;
                    v10 = v9;
                    v11 = v8;
                    do {
                        v12 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + v12 * 40;
                        v14 = *(uint32_u *)v13;
                        v10 = v14 >= v7 ? v12 : ~v12 + v10;
                        v11 = (struct s_145c96cd0_32 *)(v14 < v7 ? (uint64_t)v13 + 40 : (uint64_t)v11);
                    } while ((int64_t)v10 > 0);
                    if ((uint64_t)v11 != (uint64_t)v8 + v9 * 40 && v11->f0x0_32 == v7) {
                        v11->f0x20_8 = 1;
                        sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14999ab60)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                        if (*(uint8_t *)&local_58[16] == 1) {
                            v15 = *(uint32_u *)&local_58[12];
                            *(uint32_u *)((uint64_t)(v15 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v15 & 0xf) << 2) + 16) = v7;
                        }
                        v5 = this->f0x1c_32;
                        v6 = (void *)this->f0x20_64;
                    }
                }
                v3 = ((char *)(v3)) + 4;
                if ((uint64_t)v3 == (uint64_t)v6 + ((uint64_t)v5 << 2)) break;
                v4 = *(uint16_u *)&g_14999aa08;
            }
        }
    }
    v16 = this->f0x3c_32;
    if (v16 == 0) {
        return ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
    }
    v17 = (void *)this->f0x40_64;
    v18 = v16;
    v19 = v17;
    do {
        v20 = *(uint32_u *)v17;
        v21 = *(uint16_u *)&g_14999aa08;
        local_5c = v20;
        if (v21 == 0) goto continue_b22;
        v22 = ((struct s_14032f010_1 *)(*(ptr_u *)&g_14999aa00));
        v23 = v21;
        v24 = v22;
        do {
            v25 = v23 >> 1;
            v26 = ((char *)((void *)v24)) + v25 * 40;
            v27 = *(uint32_u *)v26;
            v23 = v27 >= v20 ? v25 : ~v25 + v23;
            v24 = (struct s_145c96cd0_33 *)(v27 < v20 ? (uint64_t)v26 + 40 : (uint64_t)v24);
        } while ((int64_t)v23 > 0);
        if ((uint64_t)v24 == (uint64_t)v22 + (uint64_t)v21 * 40 || v24->f0x0_32 != v20) goto continue_b22;
        v24->f0x20_8 = 1;
        sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14999ab60)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v28 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v28 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v28 & 0xf) << 2) + 16) = v20;
        }
        v18 = this->f0x3c_32;
        v19 = (void *)this->f0x40_64;
    continue_b22:
        v17 = ((char *)(v17)) + 4;
    } while ((uint64_t)v17 != (uint64_t)v19 + ((uint64_t)v18 << 2));
    return ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
}
