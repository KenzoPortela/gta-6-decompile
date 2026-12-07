#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454770a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_145476a30.h"
#include "americas/src/sub_story/game/peds/peds_145476f20.h"

void sub_1454770a0(struct s_1454770a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v16, v25, v28;
    struct s_1454770a0_32 *v2, *v4, *v6, *v7;
    uint32_t v3, v9, v10, v12, v13;
    void *v8, *v11, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v27;
    uint32_t local_74;

    v1 = a2;
    v2 = (struct s_1454770a0_32 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1454770a0_32 *)a1->f0x8_64;
        local_74 = a2;
        v5 = (uint64_t)v3 * 48 + (uint64_t)v4;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b7;
            v8 = (void *)v6 + 16;
            v6->f0x8_64 = (uint64_t)v8;
            v6->f0x0_64 = 1;
            v9 = v7->f0x4_32;
            v10 = v7->f0x0_32;
            if (((v10 > 1) | (v9 == 0)) != 1) {
                if (v9 > 1) {
                    v11 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 4));
                    if (v11 == NULL) {
                        v11 = v8;
                    }
                    v6->f0x8_64 = (uint64_t)v11;
                    v6->f0x0_32 = v9;
                    v12 = v7->f0x4_32;
                    if (v12 == 0) {
                        v13 = 0;
                        goto L_b14;
                    }
                    v14 = (void *)v7->f0x8_64;
                    v15 = v14 + (uint64_t)v12 * 20;
                } else {
                    v14 = (void *)v7->f0x8_64;
                    v11 = v8;
                    v15 = v14 + 20;
                }
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    v18 = v17 + 4;
                    v19 = v11 + v16;
                    v20 = v19 + 4;
                    *(uint32_u *)v19 = *(uint32_u *)v17;
                    sub_145105bb0(v20);
                    v21 = v19 + 8;
                    *(uint32_u *)v21 = (*(uint32_u *)v21 & 0xfffffff0) | (*(uint32_u *)(v17 + 8) & 0xf);
                    sub_145105bc0(v20, v18);
                    *(uint32_u *)(v19 + 16) = *(uint32_u *)(v17 + 16);
                    v16 = v16 + 20;
                } while ((uint64_t)v17 + 20 != (uint64_t)v15);
                v13 = v7->f0x4_32;
                v11 = (void *)v6->f0x8_64;
            L_b14:
                v6->f0x0_32 = v7->f0x0_32;
                v7->f0x0_32 = 0;
                v6->f0x4_32 = v13;
                v7->f0x4_32 = 0;
                if (v8 != v11 && v11 != NULL) {
                    sub_144d9c130(v11);
                }
            } else {
                v6->f0x0_32 = v10;
                v6->f0x4_32 = v9;
                v7->f0x4_32 = 0;
            }
            v6->f0x8_64 = (uint64_t)v8;
            v22 = (void *)v7 + 16;
            v23 = (void *)v7->f0x8_64;
            if (v22 != v23) {
                v6->f0x8_64 = (uint64_t)v23;
                v7->f0x8_64 = (uint64_t)v22;
            }
            v7->f0x0_32 = 1;
            v6->f0x28_64 = v7->f0x28_64;
        continue_b7:
            v7 = (void *)v7 + 48;
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v7 != v5);
        v24 = (void *)v4 + 16;
        v25 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            v26 = v24 - 8;
            v27 = *(ptr_u *)v26;
            *(uint32_u *)(v24 - 12) = 0;
            if (((v27 == NULL) | (v24 == v27)) == 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v24 - 16) = 1;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 48;
            v25 = v25 - 48;
        } while (v25 != 0);
    }
    v28 = a1->f0x8_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
