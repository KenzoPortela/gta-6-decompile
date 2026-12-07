#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440ed40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422af520.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/streaming/streaming_14440ecb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_14660e930::vf4(struct s_140096f50_37 *a2)
{
    struct s_14440ed40_32 *v1;
    void *v2, *v5, *v12;
    struct s_14440ed40_33 *v3, *v15;
    uint32_t v4, v13;
    uint64_t v6, v9, v11, v16;
    uint16_t v7;
    struct s_14440ed40_34 *v8, *v10;
    struct s_14440ed40_35 *v14;

    v1 = (struct s_14440ed40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = (void *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 44))(v5, __noarg, v4)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5)   == 0) {
                return 0;
            }
            v6 = VCALL(v5, 21)(v5);
            v7 = *(uint16_u *)&g_14ab76988;
            if (v7 != 0) {
                v8 = ((struct s_14440ed40_34 *)(*(ptr_u *)&g_14ab76980));
                v9 = v7;
                v10 = v8;
                do {
                    v11 = v9 >> 1;
                    v12 = ((char *)((void *)v10)) + (v11 << 4);
                    v13 = *(uint32_u *)v12;
                    v9 = v13 >= (uint32_t)v6 ? v11 : ~v11 + v9;
                    v10 = (struct s_14440ed40_34 *)(v13 < (uint32_t)v6 ? (uint64_t)v12 + 16 : (uint64_t)v10);
                } while ((int64_t)v9 > 0);
                if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v10->f0x0_32 == (uint32_t)v6) {
                    v14 = (struct s_14440ed40_35 *)v10->f0x8_64;
                    if (v14 != NULL) {
                        v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
                        v16 = ((uint64_t)(sub_142d2fd30(((void *)(v15->f0x0_64)), v15->f0x8_32, this->f0x18_32, this->f0x1c_32)));
                        return v14->f0x474_32 >= (uint32_t)v16;
                    }
                }
            }
        }
    }
    v14 = (struct s_14440ed40_35 *)sub_144efb210(v1->f0x9c_32);
    if (v14 != NULL) {
        v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        v16 = ((uint64_t)(sub_142d2fd30(((void *)(v15->f0x0_64)), v15->f0x8_32, this->f0x18_32, this->f0x1c_32)));
        return v14->f0x474_32 >= (uint32_t)v16;
    }
    return 0;
}
