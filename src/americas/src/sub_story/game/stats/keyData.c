#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/keyData.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_144079550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

struct class_14659e650 *sub_144ad84b0(void)
{
    return *(ptr_u *)&g_146dca8e8;
}

struct class_14659e650 *sub_144ad84c0(void)
{
    return *(ptr_u *)&g_146dca828;
}

void sub_144ad84d0(struct s_144ad84d0_0 *a1, void *a2)
{
    uint64_t v1, v5, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19;
    void *v2, *v11;
    struct s_144079490_0 *v3;
    int32_t v4, v6;
    uint32_t v7;
    uint128_t v16;
    uint8_t local_40[20];

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = 0;
    sub_144ec6720();
    v2 = (void *)sub_14044fe00(a2, "keyData", 0);
    if (v2 == NULL) {
        sub_144ec6670();
    } else {
        v3 = *(ptr_u *)&g_14abcd240;
        sub_144079490(v3, v2, sub_144ad84b0(), local_40, 0);
        sub_144ec6670();
        v4 = *(uint32_u *)local_40;
        if (v4 >= 1) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                a1->f0x8_32 = 0;
                v6 = v4;
            } else {
                sub_144d9c130(v5);
                v7 = *(uint32_u *)local_40;
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 0;
                if (v7 == 0) goto L_b16;
                v6 = v7;
            }
            v8 = (int64_t)v6 << 5;
            v9 = sub_144d9c140(16, v8);
            v10 = 0;
            do {
                v11 = (void *)(v9 + v10);
                if (v11 != NULL) {
                    sub_14002fc10(v11);
                }
                v10 = v10 + 32;
            } while (v8 != v10);
            a1->f0xa_16 = v6;
            a1->f0x0_64 = v9;
            a1->f0x8_16 = v6;
            if ((uint16_t)v6 != 0) {
                v12 = 0;
                v13 = 4;
                v14 = 16;
                do {
                    v12 = v12 + 1;
                    v15 = *(uint64_u *)&local_40[8] + v13;
                    v16 = *(uint128_u *)v15;
                    v17 = a1->f0x0_64 + v14;
                    *(uint32_u *)(v17 - 16) = *(uint32_u *)(v15 - 4);
                    *(uint128_t *)v17 = v16;
                    v13 = v13 + 20;
                    v14 = v14 + 32;
                } while (v12 < a1->f0x8_16);
            }
        L_b16:
            sub_144ec6720();
            v18 = *(uint64_u *)&local_40[8];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)&local_40[8] = 0;
            *(uint32_u *)&local_40[16] = 0;
            sub_144ec6670();
            sub_14124a160(a1->f0x0_64, a1->f0x8_16);
        }
    }
    if (*(uint16_u *)&local_40[18] != 0) {
        v19 = *(uint64_u *)&local_40[8];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}

void sub_144ad8670(struct s_144ad8670_0 *a1, struct s_144ad8670_1 *a2)
{
    uint64_t v1, v7, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21;
    uint32_t v2, v4, v9;
    struct s_144ad8670_32 *v3;
    struct s_144079550_0 *v5;
    int32_t v6, v8;
    void *v13;
    uint128_t v18;
    uint8_t local_40[20];

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = 0;
    sub_144ec6720();
    v2 = a2->f0x4_32;
    if ((v2 >> 12) & 1) {
        v3 = (void *)a2 + ((uint64_t)(v2 & 0x1f) << 2) + ((uint64_t)((v2 >> 5) & 0x3f) << 2) + 8;
        while (v3->f0x0_32 != 0x3f600493) {
            v4 = v3->f0x4_32;
            if (v4 <= 8191) {
                sub_144ec6670();
                goto L_b7;
            }
            v3 = (void *)v3 + ((uint64_t)(v4 >> 13) << 2) + 8;
        }
        v5 = *(ptr_u *)&g_14abcd240;
        sub_144079550(v5, v3, sub_144ad84b0(), local_40, 0);
        sub_144ec6670();
        v6 = *(uint32_u *)local_40;
        if (v6 >= 1) {
            v7 = a1->f0x0_64;
            if (v7 == 0) {
                a1->f0x8_32 = 0;
                v8 = v6;
            } else {
                sub_144d9c130(v7);
                v9 = *(uint32_u *)local_40;
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 0;
                if (v9 == 0) goto L_b23;
                v8 = v9;
            }
            v10 = (int64_t)v8 << 5;
            v11 = sub_144d9c140(16, v10);
            v12 = 0;
            do {
                v13 = (void *)(v11 + v12);
                if (v13 != NULL) {
                    sub_14002fc10(v13);
                }
                v12 = v12 + 32;
            } while (v10 != v12);
            a1->f0xa_16 = v8;
            a1->f0x0_64 = v11;
            a1->f0x8_16 = v8;
            if ((uint16_t)v8 != 0) {
                v14 = 0;
                v15 = 4;
                v16 = 16;
                do {
                    v14 = v14 + 1;
                    v17 = *(uint64_u *)&local_40[8] + v15;
                    v18 = *(uint128_u *)v17;
                    v19 = a1->f0x0_64 + v16;
                    *(uint32_u *)(v19 - 16) = *(uint32_u *)(v17 - 4);
                    *(uint128_t *)v19 = v18;
                    v15 = v15 + 20;
                    v16 = v16 + 32;
                } while (v14 < a1->f0x8_16);
            }
        L_b23:
            sub_144ec6720();
            v20 = *(uint64_u *)&local_40[8];
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint64_u *)&local_40[8] = 0;
            *(uint32_u *)&local_40[16] = 0;
            sub_144ec6670();
            sub_14124a160(a1->f0x0_64, a1->f0x8_16);
        }
    } else {
        sub_144ec6670();
    }
L_b7:
    if (*(uint16_u *)&local_40[18] != 0) {
        v21 = *(uint64_u *)&local_40[8];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return;
}
