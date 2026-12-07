#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_144986900.h"

void class_1465d3d50__vf3(uint64_t a1, struct s_14430e450_1 *a2, struct s_14430e450_2 *a3)
{
    struct s_14430e450_32 *v1;
    struct s_14430e450_35 *v2;
    struct s_14430e450_36 *v3;
    uint32_t v4, v10, v14, v17, v18, v27;
    void *v5, *v11, *v19, *v20, *v29, *v30;
    uint64_t v6, v7, v12, v13, v15, v22, v23, v24, v25, v28;
    struct s_14430e450_34 *v8;
    struct s_14430e450_33 *v9;
    struct s_14430e450_37 *v16;
    struct s_14430e450_38 *v21;
    bool v26;

    v1 = (struct s_14430e450_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_14430e450_35 *)a2->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14430e450_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   != 0) goto break_b18;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_14430e450_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return;
            }
        }
    } else {
        v9 = (struct s_14430e450_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   != 0) goto break_b18;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_14430e450_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return;
            }
        }
    }
break_b18:
    v14 = v8->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
    if (*(uint8_t *)(((char *)(v20)) + 48) != 2) {
        return;
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v30);
            }
            ((struct class_1466a4cd0 *)((struct class_1466a4cd0 *)v30))->ctor(((struct s_1400016d0_33 *)(v20)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v30)));
            a3->f0x68_8 = 1;
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}
