#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1b8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731720.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/task/ai_142d19770.h"
#include "americas/src/sub_story/game/task/ai_142d19940.h"
#include "americas/src/sub_story/game/task/ai_142d19bc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1b590.h"
#include "americas/src/sub_story/game/task/ai_143a94d10.h"
#include "americas/src/sub_story/game/peds/peds_143aa1120.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/task/ai_1446a9680.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int32_t class_1463766a0::vf18(void *a2, struct s_142d19770_2 *a3)
{
    uint16_t v1, v8;
    uint64_t v2, v5, v15, v16, v19, v20, v24;
    struct s_1453a7b60_0 *v3;
    uint32_t v4, v6, v13;
    struct s_1446a0f30_0 *v7;
    void *v9, *v11, *v12, *v17, *v21, *v23;
    v256_t v10;
    int32_t v14, v18, v26;
    uint8_t v22;
    struct s_143aa1120_3 *v25;
    uint128_t local_268;
    uint8_t local_258[32];
    uint8_t local_238[417];

    v1 = a3->f0xa_16;
    v2 = *(uint64_u *)a2 + 0x2a070;
    v3 = ((struct s_140068730_0 *)(*(ptr_u *)v2));
    v4 = (uint32_t)sub_1453a7b60(v3) + v1;
    if (v4 > v1) {
        sub_142d19940(a3, v4, a3->f0x8_16);
        v3 = ((struct s_140068730_0 *)(*(ptr_u *)v2));
    }
    v5 = sub_1453a7b60(v3);
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v6 = 0;
    do {
        v7 = (struct s_1446a0f30_0 *)sub_1453a7bd0(v3, v6);
        if (v7 == NULL) goto continue_b14;
        if ((uint8_t)sub_1446a0f30(v7) == 0) goto continue_b14;
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->ctor();
        v8 = a3->f0x8_16;
        v9 = (void *)a3->f0x0_64;
        a3->f0x8_16 = v8 + 1;
        v10 = *(v256_u *)local_238;
        v11 = ((char *)(v9)) + (uint64_t)v8 * 464;
        *(v256_u *)(((char *)(v11)) + 64) = *(v256_u *)&local_238[32];
        *(v256_u *)(((char *)(v11)) + 32) = v10;
        *(uint128_t *)(((char *)(v11)) + 96) = *(uint128_t *)&local_238[64];
        *(uint128_t *)(((char *)(v11)) + 112) = *(uint128_t *)&local_238[80];
        *(uint128_t *)(((char *)(v11)) + 128) = *(uint128_t *)&local_238[96];
        *(uint32_u *)(((char *)(v11)) + 16) = *(uint32_u *)&local_258[16];
        v12 = ((char *)(v11)) + 448;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        v13 = *(uint32_u *)&local_238[259];
        *(uint32_u *)(((char *)(v11)) + 288) = *(uint32_u *)&local_238[256];
        *(uint32_u *)(((char *)(v11)) + 291) = v13;
        if ((void *)v11 != local_258) {
            v14 = *(uint32_u *)&local_238[240];
            *(uint32_u *)(((char *)(v11)) + 272) = v14;
            if (v14 != 0) {
                v15 = (int64_t)v14 << 4;
                v16 = (uint64_t)v11 + 144;
                v17 = NULL;
                do {
                    *(uint128_t *)(((char *)(v17)) + v16) = *(uint128_t *)(local_238 + (uint64_t)v17 + 112);
                    v17 = ((char *)(v17)) + 16;
                } while (v15 != (uint64_t)v17);
            }
            v18 = *(uint32_u *)&local_238[400];
            *(uint32_u *)(((char *)(v11)) + 432) = v18;
            if (v18 != 0) {
                v19 = (int64_t)v18 << 5;
                v20 = (uint64_t)v11 + 304;
                v21 = NULL;
                do {
                    *(v256_u *)(((char *)(v21)) + v20) = *(v256_u *)(local_238 + (uint64_t)v21 + 272);
                    v21 = ((char *)(v21)) + 32;
                } while (v19 != (uint64_t)v21);
            }
        }
        v22 = (*(uint8_t *)v12 & 0xfe) | (*(uint8_t *)&local_238[416] & 1);
        *(uint8_t *)v12 = v22;
        *(uint8_t *)v12 = (v22 & 0xfb) | (*(uint8_t *)&local_238[416] & 4);
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->dtor((uint64_t)(__noarg));
        v23 = (void *)((uint64_t)((uint32_t)a3->f0x8_16 - 1) * 464 + a3->f0x0_64);
        sub_1446a9680(&local_238[16], v7);
        *(uint64_u *)local_258 = 0x3f800000;
        *(uint64_u *)&local_258[8] = 0;
        *(uint64_u *)&local_258[16] = 0x3f80000000000000;
        *(uint64_u *)&local_258[24] = 0;
        *(uint64_u *)local_238 = 0;
        *(uint64_u *)&local_238[8] = 0x3f800000;
        v24 = sub_142d19bc0(this->f0x28_8);
        v25 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)((struct class_14669c1d0 *)this))->sub_140731720();
        local_268 = u128(0x4000000040000000, 0x4000000040000000);
        sub_143aa1120(((struct s_143aa1120_0 *)(v23)), local_258, &local_268, v25, (uint32_t)v24);
    continue_b14:
        v3 = ((struct s_140068730_0 *)(*(ptr_u *)v2));
        v26 = v6 + 1;
        v5 = sub_1453a7b60(v3);
        v6 = v26;
    } while ((int32_t)v6 < (int32_t)v5);
    return v5;
}
