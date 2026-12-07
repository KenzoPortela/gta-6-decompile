#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146333980::sub_143065240()
{
    uint32_t v1, v6, v7;
    void *v2, *v3, *v4;
    struct s_143065240_32 *v5;
    struct s_1430652c0_0 *v8;

    if (__builtin_expect(!!(this->f0x48_32 == 0), 1)) {
        return;
    }
    v1 = this->f0xa8_32;
    v2 = ((char *)((void *)this)) + 888;
    v3 = ((char *)((void *)this)) + 352;
    v4 = ((char *)((void *)this)) + 176;
    if (v1 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v8 = (struct s_1430652c0_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            sub_1430652c0(v8, ((struct s_140001550_33 *)(v4)), v3, ((struct s_140001550_33 *)(v2))); return;
        }
    }
    v8 = NULL;
    sub_1430652c0(v8, ((struct s_140001550_33 *)(v4)), v3, ((struct s_140001550_33 *)(v2))); return;
}

int32_t sub_1430652c0(struct s_1430652c0_0 *a1, struct s_1430652c0_1 *a2, void *a3, struct s_1430652c0_3 *a4)
{
    uint32_t v1, v5, v8, v9, v14, v15, v22, v24, v25;
    uint64_t v2, v3, v4, v6, v12, v17, v18;
    struct s_1430652c0_33 *v7;
    void *v10, *v11, *v19, *v20, *v26;
    struct s_1430652c0_34 *v13;
    struct s_1430652c0_35 *v16;
    struct s_1430652c0_36 *v21;
    struct s_1430652c0_37 *v23;
    struct s_1417865c0_0 *v27;
    uint8_t local_69;
    uint128_t local_68;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(uint32_u *)(((char *)((void *)a2)) + v4 + 8);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b8;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b8;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                sub_141318fa0(a1, ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)), 0, 0, 0, 0);
                v2 = 0x14abbe701;
            }
        continue_b8:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (a1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = ((char *)(a3)) + 4;
    if (*(uint32_u *)v11 != 0) {
        v12 = 0;
        do {
            v13 = (struct s_1430652c0_34 *)sub_1404cdb40(a1, *(uint32_u *)(((char *)(a3)) + (v12 << 2) + 8));
            if (v13 != NULL && ((uint32_t)28 >> (v13->f0x30_32 & 0x1f)) & 1) {
                sub_141318fa0(a1, v13, 0, 0, 0, 0);
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
            v12 = v12 + 1;
        } while (v12 < *(uint32_u *)v11);
    }
    v14 = a4->f0x4_32;
    if (v14 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = a1->f0x9c_32;
    v16 = (struct s_1430652c0_35 *)sub_1450e1520(v15);
    if (v16 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v17 = (uint64_t)v14 << 4;
    v18 = ((uint64_t)(sub_1451cada0(v15)));
    v19 = (void *)(v18 + 5136);
    v20 = ((char *)((void *)a4)) + 8;
    do {
        v21 = (struct s_1430652c0_36 *)sub_140533e30(v16->f0x17c_32, ((void *)(v16->f0x180_64)), v20);
        if (v21 == NULL) goto continue_b33;
        v22 = v21->f0x18_32;
        if (v22 != 0x1ffff) {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v23->f0x30_32) == 0) {
                if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 != NULL) {
                        sub_141318fa0(a1, ((struct s_1400016d0_33 *)(((char *)(v26)) + v24 * v23->f0x8_32)), 0, 0, 0, 0);
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        if (v21->f0x30_32 != 0x6378d9b9) goto continue_b33;
                        v27 = (struct s_1417865c0_0 *)sub_144eda820(a1->f0x9c_32);
                        if (v27 == NULL) goto continue_b33;
                        sub_1417865c0(v27, 0, 0, 0);
                        sub_141786510(a1->f0x9c_32, 0);
                        goto continue_b33;
                    }
                }
            }
        }
        if (v18 == 0) goto continue_b33;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_69 = 24;
        local_68 = 0;
        sub_1425258d0(((struct s_140407090_0 *)(v19)), v20, &local_69, &local_68, 1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    continue_b33:
        v20 = ((char *)(v20)) + 16;
        v17 = v17 - 16;
    } while (v17 != 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
