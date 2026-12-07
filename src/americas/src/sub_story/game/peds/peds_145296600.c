#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145296600(struct s_145296600_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v4, v5, v10, v17;
    uint64_t v2, v3, v15;
    uint32_t v6, v12, v14, v18, v21;
    void *v7, *v8, *v9, *v11, *v16, *v19;
    uint8_t v13;
    struct s_145296600_32 *v20;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x24_16;
    if (v1 < 2) {
        return;
    }
    if ((a1->f0x2b_8 & 0x40) != 0) {
        v2 = ((uint64_t)(uint32_t)sub_144e4d2f0(v1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_58 - v2;
        sub_144e4e9d0(v3, v1);
        sub_144e4e4c0(a1, v3, 1);
        v4 = a1->f0x24_16;
        v5 = a1->f0x26_16;
        if (v4 == 0) {
            v6 = 0;
            v7 = (void *)a1 + 8;
            v8 = (void *)a1 + 40;
            v9 = (void *)a1 + 38;
            goto L_b5;
        }
        v8 = (void *)a1 + 40;
        v7 = (void *)a1 + 8;
        v10 = v4;
        v9 = (void *)a1 + 38;
    } else {
        v8 = (void *)a1 + 40;
        v7 = (void *)a1 + 8;
        v5 = a1->f0x26_16;
        v10 = v1;
        v9 = (void *)a1 + 38;
    }
    v11 = (void *)(*(uint16_u *)v8 + *(uint64_u *)v7 - v5);
    v6 = 0;
    v12 = v10;
    do {
        v13 = *(uint8_t *)(v11 + 14);
        v6 = v6 + (*(uint8_t *)(v11 + 15) == 0 ? 0 : (uint32_t)v13);
        v11 = v11 + v13;
        v12 = v12 - 1;
    } while (v12 != 0);
L_b5:
    if (v6 == v5) {
        return;
    }
    *(ptr_u *)&local_58[16] = v7;
    v14 = (v6 & 0xffffff00) + 256;
    v15 = sub_1401379f0(v14);
    v16 = (void *)a1->f0x8_64;
    v17 = a1->f0x24_16;
    *(uint64_u *)&local_58[8] = v15;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v19 = v16 + *(uint16_u *)v8 - *(uint16_u *)v9;
        v20 = (struct s_145296600_32 *)(v15 + v14 - v6);
        v18 = 0;
        v21 = v17;
        do {
            if (*(uint8_t *)(v19 + 15) != 0) {
                memcpy(v20, v19, *(uint8_t *)(v19 + 14));
                v20 = (void *)v20 + v20->f0xe_8;
                v18 = v18 + 1;
            }
            v19 = v19 + *(uint8_t *)(v19 + 14);
            v21 = v21 - 1;
        } while (v21 != 0);
        v16 = *(ptr_u *)*(uint64_u *)&local_58[16];
    }
    sub_140018ce0(v16);
    a1->f0x8_64 = *(uint64_u *)&local_58[8];
    a1->f0x28_16 = v14;
    a1->f0x24_16 = v18;
    a1->f0x26_16 = v6;
    return;
}
