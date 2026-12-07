#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1437620f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437620f0(uint64_t a1, struct s_1437620f0_1 *a2)
{
    uint16_t v1, v6, v11, v16, v21, v26;
    void *v2, *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v25, *v27, *v30;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29;

    v1 = a2->f0x62_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x58_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x52_16;
    if (v6 != 0) {
        v7 = (void *)a2->f0x48_64;
        v8 = (uint32_t)v6 << 4;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 16;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v11 = a2->f0x42_16;
    if (v11 != 0) {
        v12 = (void *)a2->f0x38_64;
        v13 = (uint32_t)v11 << 4;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v12 + v14);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
            v14 = v14 + 16;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v16 = a2->f0x32_16;
    if (v16 != 0) {
        v17 = (void *)a2->f0x28_64;
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v17 + v19);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 16;
        } while (v18 != v19);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    v21 = a2->f0x22_16;
    if (v21 != 0) {
        v22 = (void *)a2->f0x18_64;
        v23 = (uint32_t)v21 << 4;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v22 + v24);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
            v24 = v24 + 16;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    v26 = a2->f0x12_16;
    if (v26 == 0) {
        return;
    }
    v27 = (void *)a2->f0x8_64;
    v28 = (uint32_t)v26 << 4;
    v29 = 0;
    do {
        v30 = *(ptr_u *)(v27 + v29);
        if (v30 != NULL) {
            VCALL(v30, 0)(v30, 1);
        }
        v29 = v29 + 16;
    } while (v28 != v29);
    if (v27 != NULL) {
        sub_144d9c130(v27); return;
    }
    return;
}
