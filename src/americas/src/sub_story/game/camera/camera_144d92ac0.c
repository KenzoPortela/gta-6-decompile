#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d92ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd00.h"

void sub_144d92ac0(struct s_144d92ac0_0 *a1, struct s_144d92ac0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v9, v12;
    uint64_t v2, v4, v8, v11, v15, v17, v18, v19, v23;
    void *v3, *v14, *v16, *v22, *v24;
    uint8_t v5, v6;
    uint32_t v7, v13, v20, v21;
    int64_t v10;
    uint64_t local_50;

    v1 = a1->f0x17c_32;
    local_50 = (uint64_t)a3;
    if (v1 < 1) {
        return;
    }
    v2 = (int32_t)a2->f0x4_32;
    v3 = *(ptr_u *)a4;
    v4 = a1->f0x240_64 + v2;
    v5 = *(uint8_t *)(v4 + 242);
    v6 = *(uint8_t *)(v4 + 232);
    v7 = (uint64_t)v5 - 1;
    if (v6 == 0) {
        if (v5 >= 2) {
            v8 = 0;
            do {
                sub_1400fdd00(v3, (uint32_t)v8, v3, (uint32_t)(v8 + 1), v7, 0);
                v9 = (uint32_t)v8 + v5;
                v8 = (uint32_t)v9;
            } while (v9 < (int32_t)a1->f0x17c_32);
        }
    } else {
        if (v5 < 2) {
            v10 = 0;
            v11 = 0;
            v12 = v1;
            for (;;) {
                v13 = a1->f0x74_32;
                if (v13 == 0) goto continue_b19;
                v14 = *(ptr_u *)(v3 + (v10 << 3));
                v15 = v13 + (uint64_t)v14;
                v16 = *(ptr_u *)(a3 + (v11 << 3));
                do {
                    memset(v14, (v2 & 0xffffffffffffff00) | *(uint8_t *)v16, v6);
                    v14 = v14 + v6;
                    v16 = v16 + 1;
                    v2 = __clobbered_rdx;
                } while ((uint64_t)v14 < v15);
                v12 = a1->f0x17c_32;
                v2 = __clobbered_rdx;
            continue_b19:
                v10 = v10 + (uint64_t)v5;
                if (v10 >= v12) {
                    return;
                }
                v11 = v11 + 1;
            }
        }
        v17 = (uint64_t)(uint32_t)((uint64_t)v6 - 1) + 1;
        v18 = 0;
        v19 = 0;
        do {
            v20 = a1->f0x74_32;
            if (v20 == 0) {
                v21 = 0;
                goto continue_b8;
            }
            v22 = *(ptr_u *)(v3 + (v18 << 3));
            v23 = v20 + (uint64_t)v22;
            v24 = *(ptr_u *)(a3 + (v19 << 3));
            do {
                memset(v22, (v2 & 0xffffffffffffff00) | *(uint8_t *)v24, v6);
                v22 = v22 + v17;
                v24 = v24 + 1;
                v2 = __clobbered_rdx;
            } while ((uint64_t)v22 < v23);
            v21 = a1->f0x74_32;
        continue_b8:
            sub_1400fdd00(v3, (uint32_t)v18, v3, (uint32_t)(v18 + 1), v7, v21);
            v18 = v18 + v5;
            v19 = v19 + 1;
            v2 = __clobbered_rdx;
        } while ((int32_t)a1->f0x17c_32 > (int32_t)v18);
    }
    return;
}
