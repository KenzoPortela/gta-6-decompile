#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553f1b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_14553f1b0(struct s_14553f1b0_0 *a1, struct s_14553f1b0_1 *a2)
{
    uint64_t v1, v7, v8, v9, v11, v17, v19, v26;
    void *v2, *v5, *v12, *v15, *v18, *v22, *v25;
    uint32_t v3, v4, v6, v10, v13, v14, v16, v23, v24;
    struct s_14553f1b0_32 *v20, *v21;
    struct s_14553f1b0_33 *v27;

    if (a2->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a2->f0x10_64;
        v3 = a1->f0x34_32;
        if (v3 == a1->f0x30_32) {
            v4 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v6 = a1->f0x34_32;
            if (v6 != 0) {
                memcpy(v5, a1->f0x38_64, (uint64_t)v6 << 3);
            }
            v7 = a1->f0x38_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x38_64 = (uint64_t)v5;
            a1->f0x30_32 = v4;
            v8 = a1->f0x34_32;
        } else {
            v8 = v3;
            v5 = (void *)a1->f0x38_64;
        }
        a1->f0x34_32 = v8 + 1;
        v9 = v1 << 3;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v8 << 3)) = *(uint64_u *)(v2 + v9);
        v10 = a1->f0x48_32;
        v11 = a2->f0x10_64 + v9;
        v12 = *(ptr_u *)v11;
        if (v10 == 0) {
            sub_145810bd0((void *)a1 + 64);
            v13 = a1->f0x48_32;
        } else {
            v13 = v10;
        }
        v14 = a1->f0x50_32 + 1;
        a1->f0x50_32 = v14;
        if (v14 != v13 || a1->f0x57_8 == 0) {
            v15 = (void *)a1->f0x40_64;
        } else {
            v16 = (uint32_t)sub_1400f6200(v13);
            v17 = (uint64_t)v16 << 3;
            v15 = (void *)sub_144f97130((int32_t)v16 < 0 ? 0xffffffffffffffff : v17);
            memset(v15, 0, v17);
            v18 = (void *)a1->f0x40_64;
            if (v13 != 0) {
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(v18 + (v19 << 3));
                    while (v20 != NULL) {
                        v21 = (struct s_14553f1b0_32 *)v20->f0x10_64;
                        v22 = v15 + ((uint64_t)(v20->f0x0_32 % v16) << 3);
                        v20->f0x10_64 = *(uint64_u *)v22;
                        *(ptr_u *)v22 = v20;
                        v20 = v21;
                    }
                    v19 = v19 + 1;
                } while (v19 != v13);
            }
            a1->f0x48_32 = v16;
            if (v18 == NULL) {
                v23 = v16;
            } else {
                sub_144d9c130(v18);
                v23 = a1->f0x48_32;
            }
            a1->f0x40_64 = (uint64_t)v15;
            v13 = v23;
        }
        v24 = *(uint32_u *)v12;
        v25 = v15 + ((uint64_t)(v24 % v13) << 3);
        v26 = *(uint64_u *)v25;
        v27 = (struct s_14553f1b0_33 *)sub_144f97130(24);
        if (v27 != NULL) {
            v27->f0x0_32 = v24;
            v27->f0x8_64 = *(uint64_u *)v11;
            v27->f0x10_64 = v26;
        }
        *(ptr_u *)v25 = v27;
        v1 = v1 + 1;
    } while (v1 < a2->f0xc_32);
    return;
}
