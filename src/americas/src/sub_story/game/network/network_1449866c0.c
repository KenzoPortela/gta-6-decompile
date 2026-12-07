#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449866c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1449866c0(uint64_t a1, struct s_1449866c0_1 *a2)
{
    uint16_t v1, v7, v13, v19, v25;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18, v21, v22, v24, v27, v28, v30;

    v1 = a2->f0x11a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x110_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a2->f0x10a_16;
    if (v7 != 0) {
        v8 = (void *)a2->f0x100_64;
        v9 = (uint64_t)v7 * 24;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (*(uint16_u *)(v11 + 10) == 0) goto continue_b13;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v13 = a2->f0xfa_16;
    if (v13 != 0) {
        v14 = (void *)a2->f0xf0_64;
        v15 = (uint64_t)v13 * 24;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (*(uint16_u *)(v17 + 10) == 0) goto continue_b21;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b21:
            v16 = v16 + 24;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    v19 = a2->f0xea_16;
    if (v19 != 0) {
        v20 = (void *)a2->f0xe0_64;
        v21 = (uint64_t)v19 * 24;
        v22 = 0;
        do {
            v23 = v20 + v22;
            if (*(uint16_u *)(v23 + 10) == 0) goto continue_b29;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        continue_b29:
            v22 = v22 + 24;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    v25 = a2->f0xda_16;
    if (v25 == 0) {
        return;
    }
    v26 = (void *)a2->f0xd0_64;
    v27 = (uint64_t)v25 * 24;
    v28 = 0;
    do {
        v29 = v26 + v28;
        if (*(uint16_u *)(v29 + 10) == 0) goto continue_b37;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    continue_b37:
        v28 = v28 + 24;
    } while (v27 != v28);
    if (v26 != NULL) {
        sub_144d9c130(v26); return;
    }
    return;
}
