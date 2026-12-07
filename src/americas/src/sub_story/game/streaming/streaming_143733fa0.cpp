#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143733fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/peds/peds_144b07bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_1464ee7b0__vf6(uint64_t a1, struct s_143733fa0_1 *a2, void *a3)
{
    struct s_143733fa0_32 *v1;
    struct s_143733fa0_33 *v2;
    struct s_144b08ae0_2 *v3;
    uint64_t v4, v6, v7, v8, v9, v12, v16, v25;
    struct s_143733fa0_34 *v5;
    bool v10;
    uint32_t v11, v15, v19, v20, v21, v22, v28, v29;
    void *v13, *v14, *v23, *v24;
    struct s_1450caf90_0 *v17;
    struct s_143733fa0_35 *v18;
    struct s_145224ba0_1 *v26;
    struct s_143733fa0_36 *v27;

    v1 = (struct s_143733fa0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143733fa0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 != 258) {
        return 0;
    }
    if (v2->f0xf9_8 == 0) {
        if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
            if (VCALL(v2, 57)(v2)   != 0) {
                v3 = (struct s_144b08ae0_2 *)VCALL(v2, 61)(v2);
                sub_144b08ae0(v1, ((struct s_1400016d0_33 *)(VCALL(v2, 57)(v2))), v3);
                v2->f0xf9_8 = 1;
            }
        }
    }
    v4 = sub_14270ed90(v1->f0x9c_32);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            v15 = v2->f0xbc_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) {
                v17 = NULL;
            } else {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v18 == NULL) {
                    v17 = NULL;
                } else {
                    v19 = v18->f0x30_32;
                    v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                    v17 = (struct s_1450caf90_0 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
                }
            }
            v21 = v2->f0xf0_32;
            v22 = v2->f0xb8_32;
            v23 = ((char *)((void *)v2)) + 224;
            v24 = ((char *)((void *)v2)) + 208;
            v25 = (uint64_t)v22 & 0x1ffff;
            if (v25 == 0x1ffff) {
                v26 = NULL;
            } else {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v27 == NULL) {
                    v26 = NULL;
                } else {
                    v28 = v27->f0x30_32;
                    v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                    v26 = (struct s_145224ba0_1 *)((((v22 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v25 + v27->f0x0_64 : 0);
                }
            }
            ((struct class_1466d4b80 *)((struct class_1466d4b80 *)v14))->ctor(v26, v17, v24, ((uint64_t)(v23)), v21, (uint8_t)v4);
            *(ptr_u *)a3 = v14;
            return ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
