#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7930.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"

void sub_141ac7930(struct s_141ac7930_0 *a1, struct s_141ac7930_1 *a2)
{
    int8_t v1;
    struct s_141ac7930_32 *v2;
    uint32_t v3, v4, v6, v11;
    uint64_t v5, v7, v13, v15, v17, v21, v22;
    void *v8, *v14;
    struct s_141ac7930_33 *v9, *v10;
    struct s_141ac7930_34 *v12;
    int32_t v16, v20;
    uint16_t v18, v19;

    v1 = a2->f0xf_8;
    if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a2->f0x8_16) != 0) {
        v2 = (struct s_141ac7930_32 *)a1->f0x10_64;
        v3 = v2->f0x8_32;
        if (v3 == 0) {
            v4 = (uint32_t)sub_1400f6200(10);
            v2->f0x8_32 = v4;
            v2->f0x0_64 = v2->f0x18_64;
            if (v4 != 0) {
                v5 = 0;
                do {
                    *(uint64_u *)(v2->f0x0_64 + (v5 << 3)) = 0;
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
            v2->f0x38_8 = 1;
            v6 = v4;
        } else {
            v6 = v3;
        }
        v7 = (uint32_t)(uint64_t)a2 % v6;
        v8 = (void *)v2->f0x0_64;
        v9 = *(ptr_u *)(v8 + (v7 << 3));
        v10 = v9;
        while (v10 != NULL) {
            if (v10->f0x0_64 == (uint64_t)a2) goto L_b5;
            v10 = (struct s_141ac7930_33 *)v10->f0x10_64;
        }
        v11 = v2->f0x10_32 + 1;
        v2->f0x10_32 = v11;
        if (v11 == v6) {
            sub_1440a4dc0(v2);
            v7 = (uint32_t)(uint64_t)a2 % v2->f0x8_32;
            v8 = (void *)v2->f0x0_64;
            v9 = *(ptr_u *)(v8 + (v7 << 3));
        }
        v12 = (struct s_141ac7930_34 *)v2->f0x28_64;
        v2->f0x28_64 = v12->f0x0_64;
        v12->f0x0_64 = (uint64_t)a2;
        v12->f0x8_16 = 0;
        v12->f0x10_64 = (uint64_t)v9;
        v13 = v7 << 3;
        *(ptr_u *)(v8 + v13) = v12;
        v10 = *(ptr_u *)(v2->f0x0_64 + v13);
    L_b5:
        v14 = (void *)a1->f0x8_64;
        v15 = v10->f0x8_16 + a1->f0x18_64;
        v16 = *(uint32_u *)v14;
        v17 = ((int64_t)v16 << 1) + a1->f0x0_64;
        v18 = (uint32_t)v17 - (uint32_t)v15;
        if (a2->f0x10_16 == 0xffff) {
            *(uint16_u *)(v15 + 4) = (uint32_t)v15 - (uint32_t)v17;
        } else {
            *(uint16_u *)(v15 + 4) = v18;
            v19 = a2->f0x10_16;
            *(uint32_u *)v14 = v16 + 1;
            *(uint16_u *)v17 = v19;
        }
    }
    v20 = (uint32_t)((a2->f0x20_64 - a2->f0x18_64) >> 3);
    if (v20 >= 1) {
        v21 = (uint32_t)v20 & 0x7fffffff;
        v22 = 0;
        do {
            sub_141ac7930(a1, *(uint64_u *)(a2->f0x18_64 + (v22 << 3)));
            v22 = v22 + 1;
        } while (v21 != v22);
    }
    return;
}
