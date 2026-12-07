#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b9c4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1439985c0.h"
#include "americas/src/sub_story/game/peds/peds_143b9c460.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t class_146534410::vf4()
{
    struct s_143b9c4b0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v16, v17, v18, v19;
    void *v5;
    uint64_t v8, v9, v12, v13, v15;
    struct s_1427a9410_0 *v14;
    uint8_t local_548[32];
    uint8_t local_528[20];

    v1 = (struct s_143b9c4b0_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_32;
    if (v2 == 0) {
        v3 = this->f0x10_32;
        if (v3 != 0) {
            if (this->f0x1c_32 == 0) {
                v4 = this->f0x14_32;
                if (v4 == 0) {
                    return sub_140329f40(v1, v3);
                }
                return sub_1427aa550(v1, v3, v4);
            }
            v5 = (void *)sub_1450a16e0(v1->f0x9c_32);
            if (v5 == NULL) {
                return 0;
            }
            *(uint64_u *)local_528 = 64;
            sub_1439985c0(v5, v3, ((uint64_t)(local_528)));
            v6 = *(uint32_u *)&local_528[4];
            if (v6 == 0) {
                return 0;
            }
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
            v7 = this->f0x1c_32;
            v9 = 0;
            while (*(uint32_u *)(local_548 + v9 + 48) != v7) {
                v9 = v9 + 20;
                if (v8 == v9) {
                    return 0;
                }
            }
            v10 = this->f0x10_32;
            v11 = this->f0x14_32;
            if (v11 == 0) {
                v12 = sub_140329f40(v1, v10);
            } else {
                v12 = sub_1427aa550(v1, v10, v11);
            }
            return v12;
        }
    }
    v13 = ((uint64_t)(sub_1450a16e0(v1->f0x9c_32)));
    if (v13 == 0) {
        return 0;
    }
    v14 = (struct s_1427a9410_0 *)(v13 + 200);
    *(uint128_t *)local_528 = 0;
    *(uint32_u *)&local_528[16] = 0;
    ((void (*)(FD_ANYARGS))sub_1427a9410)(v14, v2, local_528,   &v15);
    v16 = *(uint32_u *)local_528;
    if (v16 != 0) {
        v17 = this->f0x1c_32;
        if (v17 == 0 || *(uint32_u *)&local_528[8] == v17) {
            v18 = this->f0x10_32;
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v15 = v17;
                v14 = (struct s_1427a9410_0 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
            } else {
                v19 = this->f0x14_32;
                if (v19 == 0) {
                    v15 = sub_140329f40(v1, v18);
                } else {
                    v15 = sub_1427aa550(v1, v18, v19);
                }
                v14 = (struct s_1427a9410_0 *)(uint64_t)(uint32_t)v15;
            }
        } else {
            v15 = v17;
            v14 = NULL;
        }
    }
    return (v15 & 0xffffffffffffff00) | ((v16 != 0) & (uint8_t)(uint64_t)v14);
}
