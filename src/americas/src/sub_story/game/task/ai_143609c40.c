#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143609c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_146479bd0__vf1(uint64_t a1, void *a2, struct s_143609c40_2 *a3)
{
    struct s_143609c40_32 *v1;
    struct s_143609c40_33 *v2;
    struct s_143609c40_36 *v3;
    struct s_143609c40_37 *v4;
    uint32_t v5, v11, v15, v18, v19, v22;
    void *v6, *v12, *v20;
    uint64_t v7, v8, v13, v14, v16;
    struct s_143609c40_35 *v9;
    struct s_143609c40_34 *v10;
    struct s_143609c40_38 *v17;
    struct s_143609c40_39 *v21;
    struct s_143609c40_40 *v23;

    v1 = (struct s_143609c40_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_143609c40_33 *)v1->f0x18_64;
        if (v2 == NULL) {
            v3 = (struct s_143609c40_36 *)v1->f0x10_64;
            if (v3 == NULL) goto L_b25;
            v4 = (struct s_143609c40_37 *)v3->f0x20_64;
            for (;;) {
                v5 = v4->f0xc_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x10_64;
                    v7 = (uint64_t)v5 << 3;
                    v8 = 0;
                    do {
                        v9 = *(ptr_u *)(v6 + v8);
                        if (v9 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   != 0) goto break_b19;
                        }
                        v8 = v8 + 8;
                    } while (v7 != v8);
                }
                v4 = (struct s_143609c40_37 *)v4->f0x28_64;
                if (v4 == NULL) goto L_b25;
            }
        } else {
            v10 = (struct s_143609c40_34 *)v2->f0x20_64;
            for (;;) {
                v11 = v10->f0xc_32;
                if (v11 != 0) {
                    v12 = (void *)v10->f0x10_64;
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        v9 = *(ptr_u *)(v12 + v14);
                        if (v9 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   != 0) goto break_b19;
                        }
                        v14 = v14 + 8;
                    } while (v13 != v14);
                }
                v10 = (struct s_143609c40_34 *)v10->f0x28_64;
                if (v10 == NULL) goto L_b25;
            }
        }
    break_b19:
        v15 = v9->f0x48_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 != 0x1ffff) {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) == v19) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                            goto L_b27;
                        }
                    }
                }
            }
        }
    }
L_b25:
    v21 = (struct s_143609c40_39 *)sub_144e6ea20(a3, 1);
    if (v21 == NULL || !(((uint32_t)28 >> (v21->f0x30_32 & 0x1f)) & 1)) {
        v22 = 0xe4df46d5;
        *(uint32_u *)a2 = v22;
        return a2;
    }
L_b27:
    v23 = (struct s_143609c40_40 *)v21->f0x20_64;
    if (v23 == NULL) {
        v22 = 0xe4df46d5;
        *(uint32_u *)a2 = v22;
        return a2;
    }
    v22 = v23->f0x68_32;
    *(uint32_u *)a2 = v22;
    return a2;
}
