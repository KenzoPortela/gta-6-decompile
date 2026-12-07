#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_144077560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

int32_t sub_1412d88b0(struct s_1412d88b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v7, v11, v13, v17, v27, v30, v32, v33;
    struct s_1412d88b0_34 *v3;
    bool v4, v28;
    uint64_t v6, v10, v12, v16, v19, v21, v22, v23, v24;
    struct s_1412d88b0_35 *v8, *v9;
    struct s_1412d88b0_36 *v14, *v15;
    void *v18, *v20, *v26, *v29, *v31;
    uint8_t v25;

    v1 = atomic_add32((uint64_t)&a1->f0x80_32, 0xffffffff);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 1);
    if (v1 != 1) {
        return v2;
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v4 = (*(uint64_u *)((v3 != NULL ? (uint64_t)v3 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v4) {
        sub_144ec6720();
    }
    v5 = a1->f0x20_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x18_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b8;
            do {
                v9 = (struct s_1412d88b0_35 *)v8->f0x40_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 72);
                v8 = v9;
            } while (v8 != NULL);
            v7 = a1->f0x20_32;
        continue_b8:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = a1->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v11 = a1->f0x38_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(a1->f0x30_64 + (v12 << 3));
            if (v14 == NULL) goto continue_b16;
            do {
                v15 = (struct s_1412d88b0_36 *)v14->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
                v14 = v15;
            } while (v14 != NULL);
            v13 = a1->f0x38_32;
        continue_b16:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = a1->f0x30_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v17 = a1->f0x48_32;
    v18 = (void *)a1->f0x50_64;
    if (v17 == 0) {
        v19 = 0;
    } else {
        v20 = v18;
        v19 = 0;
        while (*(uint32_u *)v20 == 0) {
            v19 = v19 + 1;
            if (v17 == v19) {
                v21 = v17;
                goto L_b39;
            }
            v20 = v20 + 16;
        }
    }
    if ((uint32_t)v19 != v17) {
        v22 = (uint32_t)v19;
        do {
            v23 = (uint64_t)v18 + (v22 << 4) + 8;
            v24 = *(uint64_u *)v23 + 126;
            v25 = *(uint8_t *)v24;
            *(uint8_t *)v24 = v25 - 1;
            if (v25 == 1) {
                v26 = *(ptr_u *)v23;
                if (v26 != NULL) {
                    VCALL(v26, 0)(v26, 1);
                }
            }
            if ((uint32_t)v19 == v17) {
                v22 = v17;
                v27 = v17;
                goto continue_b37;
            }
            v27 = (uint32_t)v19 + 1;
            for (;;) {
                v28 = v27 == v17;
                if (v27 >= v17) {
                    if (v28) break;
                } else {
                    v22 = v27;
                    if (*(uint32_u *)(v18 + (v22 << 4)) != 0) goto continue_b37;
                }
                v27 = v27 + 1;
            }
            v22 = v17;
            v27 = v17;
        continue_b37:
            v21 = a1->f0x48_32;
            v29 = (void *)a1->f0x50_64;
            v19 = v27;
        } while ((v22 << 4) + (uint64_t)v18 != (v21 << 4) + (uint64_t)v29);
        v18 = v29;
    } else {
        v21 = v17;
    }
L_b39:
    v30 = a1->f0x4c_32;
    if (v30 != 0) {
        v31 = v18;
        v32 = v30;
        do {
            if (*(uint32_u *)v31 != 0) {
                *(uint32_u *)v31 = 0;
                v33 = a1->f0x4c_32 - 1;
                a1->f0x4c_32 = v33;
                v32 = v33;
            }
            v31 = v31 + 16;
        } while (v32 != 0);
        v21 = a1->f0x48_32;
    }
    if ((uint32_t)v21 != 0) {
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
    }
    sub_144077560();
    if (v4) {
        sub_144ec6670();
    }
    return v2;
}
