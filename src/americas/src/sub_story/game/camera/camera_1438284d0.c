#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438284d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438284d0(struct s_1438284d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v10, *v11, *v13, *v15, *v16, *v17, *v19, *v22, *v24, *v26, *v28;
    uint32_t v2, v12, v18, v23;
    uint64_t v4, v7, v14, v20, v25, v27;
    struct s_1438284d0_32 *v6, *v21;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 < 9) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 120);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xffffffffffffff88;
        local_6c = a2;
        local_50 = (uint64_t)a1;
        local_60 = v2;
        local_58 = (uint64_t)v1;
        v5 = v3 + 8;
        local_48 = v4;
        v6 = v1 + 64;
        v7 = 64;
        for (;;) {
            if ((uint64_t)v6 == 64) goto continue_b18;
            v8 = (void *)v6 - 32;
            *(ptr_u *)((void *)v6 - 64) = (void *)&g_146546908;
            v9 = v5 + v7;
            *(uint32_u *)((void *)v6 - 56) = *(uint32_u *)(v9 - 64);
            *(uint16_u *)((void *)v6 - 52) = *(uint16_u *)(v9 - 60);
            v10 = (void *)v6 - 40;
            *(ptr_u *)v10 = v8;
            v11 = (void *)v6 - 48;
            *(uint64_u *)v11 = 4;
            v12 = *(uint32_u *)(v9 - 52);
            if (v12 != 0) {
                v13 = *(ptr_u *)(v9 - 48);
                v14 = (uint64_t)v12 << 2;
                if (v12 >= 5) {
                    v15 = (void *)sub_144d9c140(4, v14);
                    if (__builtin_expect(!!(v15 == NULL), 0)) {
                        v15 = v8;
                    }
                    *(ptr_u *)v10 = v15;
                    *(uint32_u *)v11 = v12;
                    v8 = v15;
                }
                memcpy(v8, v13, v14);
                *(uint32_u *)((void *)v6 - 44) = v12;
            }
            v16 = (void *)v6 - 8;
            *(ptr_u *)v16 = v6;
            v17 = (void *)v6 - 16;
            *(uint64_u *)v17 = 4;
            v18 = *(uint32_u *)(v9 - 20);
            if (v18 != 0) {
                v19 = *(ptr_u *)(v9 - 16);
                v20 = (uint64_t)v18 << 1;
                if (__builtin_expect(!!(v18 > 4), 0)) {
                    v21 = (struct s_1438284d0_32 *)sub_144d9c140(2, v20);
                    if (__builtin_expect(!!(v21 == NULL), 0)) {
                        v21 = v6;
                    }
                    *(ptr_u *)v16 = v21;
                    *(uint32_u *)v17 = v18;
                } else {
                    v21 = v6;
                }
                memcpy(v21, v19, v20);
                *(uint32_u *)((void *)v6 - 12) = v18;
            }
            v22 = (void *)v6 + 24;
            v6->f0x10_64 = (uint64_t)v22;
            v6->f0x8_64 = 4;
            v23 = *(uint32_u *)(v9 + 4);
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = *(ptr_u *)(v9 + 8);
                v25 = (uint64_t)v23 << 1;
                if (v23 > 4) {
                    local_68 = (uint64_t)v22;
                    v26 = (void *)sub_144d9c140(2, v25);
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        v26 = v22;
                    }
                    v6->f0x10_64 = (uint64_t)v26;
                    v6->f0x8_32 = v23;
                    v22 = v26;
                }
                memcpy(v22, v24, v25);
                v6->f0xc_32 = v23;
            }
            v6->f0x30_64 = *(uint64_u *)(v9 + 40);
            *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)(v9 + 24);
        continue_b18:
            if (v4 + v7 != -56) {
                v6 = (void *)v6 + 120;
                v7 = v7 + 120;
            } else {
                break;
            }
        }
        v27 = (uint64_t)v2 * 120;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 120;
            v27 = v27 - 120;
        } while (v27 != 0);
    }
    v28 = (void *)a1->f0x8_64;
    if (((v28 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v28)) == 0) {
        sub_144d9c130(v28);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
