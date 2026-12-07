#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203cf20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_14053ec50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203cf20(struct s_14203cf20_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v20, v24, v25;
    struct s_14203cf20_32 *v2, *v4, *v6, *v7;
    uint32_t v3, v8, v13;
    void *v5, *v9, *v11, *v16, *v19, *v21, *v22, *v23;
    struct s_14203cf20_33 *v12, *v14, *v15, *v17, *v18;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (struct s_14203cf20_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_14203cf20_32 *)a1->f0x8_64;
        local_68 = (uint64_t)a1;
        local_70 = (uint64_t)v2;
        v5 = (void *)v4 + (uint64_t)v3 * 72;
        local_60 = (uint64_t)v5;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b9;
            v6->f0x0_32 = v7->f0x0_32;
            *(uint128_u *)&v6->f0x8_32 = 0;
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v10 = (uint64_t)v8 << 4;
                v9 = (void *)v7->f0x10_64;
                v11 = (void *)sub_144d9c140(8, v10);
                v6->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                v6->f0x8_32 = v8;
                if (__builtin_expect(!!(v8 != 1), 0)) {
                    if (v8 != 2) {
                        memcpy(v11, v9, v10);
                    } else {
                        *(v256_u *)v11 = *(v256_u *)v9;
                    }
                } else {
                    *(uint128_u *)v11 = *(uint128_u *)v9;
                }
                v6->f0xc_32 = v8;
            }
            v12 = (void *)v6 + 40;
            v6->f0x20_64 = (uint64_t)v12;
            v6->f0x18_64 = 4;
            v13 = v7->f0x1c_32;
            if (v13 == 0) goto continue_b9;
            v14 = (struct s_14203cf20_33 *)v7->f0x20_64;
            local_7c = v1;
            if (__builtin_expect(!!(v13 > 4), 0)) {
                v15 = (struct s_14203cf20_33 *)sub_144d9c140(4, (uint64_t)v13 << 3);
                if (v15 == NULL) {
                    v15 = v12;
                }
                v6->f0x20_64 = (uint64_t)v15;
                v6->f0x18_32 = v13;
                v12 = v15;
            }
            v16 = (void *)v14 + ((uint64_t)v13 << 3);
            local_78 = (uint64_t)v16;
            do {
                v17 = (void *)v14 + 8;
                v18 = (void *)v12 + 8;
                sub_14053ed20(v12, v14->f0x0_32, v14->f0x4_8);
                v14 = v17;
                v12 = v18;
            } while (v14 != v16);
            v6->f0x1c_32 = v13;
            v1 = (uint32_t)v1;
        continue_b9:
            v7 = (void *)v7 + 72;
            v6 = (void *)v6 + 72;
        } while (v7 != v5);
        v19 = (void *)v4 + 40;
        v20 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        do {
            *(uint32_u *)(v19 - 12) = 0;
            v21 = v19 - 8;
            v22 = *(ptr_u *)v21;
            if (__builtin_expect(!!(v19 != v22 && v22 != NULL), 1)) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v19 - 16) = 4;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)(v19 - 28) = 0;
            v23 = v19 - 24;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v19 - 32) = 0;
            *(uint64_u *)v23 = 0;
            v19 = v19 + 72;
            v20 = v20 - 72;
        } while (v20 != 0);
    }
    v25 = a1->f0x8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = v1;
    return;
}
