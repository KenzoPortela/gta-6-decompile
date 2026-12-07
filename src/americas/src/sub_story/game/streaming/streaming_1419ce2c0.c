#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/animation/animation_141bc99e0.h"
#include "americas/src/sub_story/game/task/ai_14257f8e0.h"
#include "americas/src/sub_story/game/task/ai_14257f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"

void sub_1419ce2c0(struct s_1419ce2c0_0 *a1, struct s_1419ce2c0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8, v9, v11;
    uint64_t v3, v13, v15, v17;
    void *v4, *v5, *v10, *v12, *v14, *v16;

    v1 = a5;
    a2->f0x150_64 = (uint64_t)a1;
    v2 = a1->f0x24_32;
    a2->f0x192_16 = v2;
    if (v2 != a1->f0x20_32) {
        v3 = v2;
    } else {
        sub_1419ce470((void *)a1 + 32, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x24_32;
    }
    v4 = (void *)a1->f0x28_64;
    a1->f0x24_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 72;
    if (v4 == NULL) {
        v6 = *(uint32_u *)(v5 + 12);
        v7 = *(uint32_u *)(v5 + 8);
    } else {
        *(uint128_u *)(v5 + 8) = 0;
        *(uint128_u *)(v5 + 40) = 0;
        v6 = 0;
        v7 = 0;
    }
    *(ptr_u *)v5 = a2;
    *(uint32_u *)(v5 + 56) = 0xffff0000;
    *(uint32_u *)(v5 + 62) = 0;
    *(uint8_t *)(v5 + 60) = v1;
    *(uint64_u *)(v5 + 24) = a3 != 0 ? a3 : (uint64_t)sub_14257f8e0;
    *(uint64_u *)(v5 + 32) = a4 != 0 ? a4 : (uint64_t)sub_14257f900;
    v8 = a2->f0x168_32;
    if (v6 >= v8 || v7 >= v8) {
        v9 = v8;
    } else {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 3);
        v11 = *(uint32_u *)(v5 + 12);
        if (v11 != 0) {
            memcpy(v10, *(uint64_u *)(v5 + 16), (uint64_t)v11 << 3);
        }
        v12 = v5 + 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)v12 = v10;
        *(uint32_u *)(v5 + 8) = v8;
        v9 = a2->f0x168_32;
    }
    *(uint32_u *)(v5 + 12) = v8;
    if ((int32_t)v9 >= 1) {
        v14 = *(ptr_u *)(v5 + 16);
        v15 = 0;
        do {
            v16 = v14 + (v15 << 3);
            *(uint32_u *)v16 = 0xffff;
            *(uint8_t *)(v16 + 4) = 0;
            *(uint8_t *)(v16 + 5) = 0;
            v15 = v15 + 1;
        } while (v9 != v15);
    }
    v17 = a2->f0xf0_64 + 216;
    *(uint32_u *)v17 = (v1 == 0) | *(uint32_u *)v17 | 0xc;
    return;
}

void sub_1419ce470(struct s_1419ce470_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v15, v21, v23, v26, v28, v29;
    uint32_t v3, v11, v13, v19, v20;
    void *v4, *v8, *v9, *v10, *v12, *v14, *v16, *v17, *v18, *v22, *v24, *v25, *v27;
    struct s_1419ce470_32 *v6;
    uint32_t local_5c;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        local_5c = a2;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = (struct s_1419ce470_32 *)(v2 + 40);
        v7 = 40;
        for (;;) {
            if ((uint64_t)v6 == 40) goto continue_b9;
            v8 = v4 + v7;
            *(uint64_u *)((void *)v6 - 40) = *(uint64_u *)(v8 - 40);
            v9 = (void *)v6 - 32;
            *(uint128_u *)v9 = 0;
            v10 = v8 - 32;
            v11 = *(uint32_u *)v10;
            v12 = v8 - 28;
            v13 = *(uint32_u *)v12;
            if (v13 == 0 || v11 != 0) {
                *(uint32_u *)v9 = v11;
                *(uint32_u *)((void *)v6 - 28) = v13;
                *(uint32_u *)v12 = 0;
            } else {
                sub_1456a9260(v9, v13);
                v14 = (void *)v6 - 24;
                memcpy(*(uint64_u *)v14, *(uint64_u *)(v8 - 24), (uint64_t)*(uint32_u *)v12 << 3);
                v15 = *(uint64_u *)v14;
                *(uint64_u *)v9 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
            v16 = (void *)v6 - 24;
            *(uint64_u *)v16 = 0;
            v17 = v8 - 24;
            *(uint64_u *)v16 = *(uint64_u *)v17;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)v10 = 0;
            *(uint128_u *)((void *)v6 - 16) = *(uint128_u *)(v8 - 16);
            *(uint128_u *)v6 = 0;
            v18 = v8 + 4;
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)v8;
            if (((v20 != 0) | (v19 == 0)) != 1) {
                sub_141bc99e0(v6, v19);
                memcpy(v6->f0x8_64, *(uint64_u *)(v8 + 8), (uint64_t)*(uint32_u *)v18 << 1);
                v21 = v6->f0x8_64;
                v6->f0x0_64 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            } else {
                v6->f0x0_32 = v20;
                v6->f0x4_32 = v19;
                *(uint32_u *)v18 = 0;
            }
            v6->f0x8_64 = 0;
            v22 = v8 + 8;
            v6->f0x8_64 = *(uint64_u *)v22;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)v8 = 0;
            v6->f0x18_16 = *(uint16_u *)(v8 + 24);
            v6->f0x10_64 = *(uint64_u *)(v8 + 16);
        continue_b9:
            if (v7 - v5 != -32) {
                v6 = (void *)v6 + 72;
                v7 = v7 + 72;
            } else {
                break;
            }
        }
        v23 = 0;
        do {
            v24 = v4 + v23;
            *(uint32_u *)(v24 + 44) = 0;
            v25 = v24 + 48;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(v24 + 40) = 0;
            *(uint64_u *)v25 = 0;
            *(uint32_u *)(v24 + 12) = 0;
            v27 = v24 + 16;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v24 + 8) = 0;
            *(uint64_u *)v27 = 0;
            v23 = v23 + 72;
        } while (v5 != v23);
    }
    v29 = a1->f0x8_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
