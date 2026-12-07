#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144cb0890(uint64_t a1, struct s_144cb0890_1 *a2)
{
    uint16_t v1, v6, v11, v16, v21, v26, v31, v36, v41, v46;
    void *v2, *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v25, *v27, *v30, *v32, *v35, *v37, *v40,
        *v42, *v45, *v47, *v50;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v38, v39, v43, v44, v48,
        v49;

    v1 = a2->f0x9a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x90_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x8a_16;
    if (v6 != 0) {
        v7 = (void *)a2->f0x80_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        do {
            v10 = v7 + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 32;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v11 = a2->f0x7a_16;
    if (v11 != 0) {
        v12 = (void *)a2->f0x70_64;
        v13 = (uint64_t)v11 * 24;
        v14 = 0;
        do {
            v15 = v12 + v14;
            VCALL(v15, 0)(v15, 0);
            v14 = v14 + 24;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v16 = a2->f0x6a_16;
    if (v16 != 0) {
        v17 = (void *)a2->f0x60_64;
        v18 = (uint64_t)v16 * 24;
        v19 = 0;
        do {
            v20 = v17 + v19;
            VCALL(v20, 0)(v20, 0);
            v19 = v19 + 24;
        } while (v18 != v19);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    v21 = a2->f0x5a_16;
    if (v21 != 0) {
        v22 = (void *)a2->f0x50_64;
        v23 = (uint64_t)v21 * 24;
        v24 = 0;
        do {
            v25 = v22 + v24;
            VCALL(v25, 0)(v25, 0);
            v24 = v24 + 24;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    v26 = a2->f0x4a_16;
    if (v26 != 0) {
        v27 = (void *)a2->f0x40_64;
        v28 = (uint64_t)v26 * 24;
        v29 = 0;
        do {
            v30 = v27 + v29;
            VCALL(v30, 0)(v30, 0);
            v29 = v29 + 24;
        } while (v28 != v29);
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
    }
    v31 = a2->f0x3a_16;
    if (v31 != 0) {
        v32 = (void *)a2->f0x30_64;
        v33 = (uint64_t)v31 * 24;
        v34 = 0;
        do {
            v35 = v32 + v34;
            VCALL(v35, 0)(v35, 0);
            v34 = v34 + 24;
        } while (v33 != v34);
        if (v32 != NULL) {
            sub_144d9c130(v32);
        }
    }
    v36 = a2->f0x2a_16;
    if (v36 != 0) {
        v37 = (void *)a2->f0x20_64;
        v38 = (uint64_t)v36 * 24;
        v39 = 0;
        do {
            v40 = v37 + v39;
            VCALL(v40, 0)(v40, 0);
            v39 = v39 + 24;
        } while (v38 != v39);
        if (v37 != NULL) {
            sub_144d9c130(v37);
        }
    }
    v41 = a2->f0x1a_16;
    if (v41 != 0) {
        v42 = (void *)a2->f0x10_64;
        v43 = (uint64_t)v41 * 24;
        v44 = 0;
        do {
            v45 = v42 + v44;
            VCALL(v45, 0)(v45, 0);
            v44 = v44 + 24;
        } while (v43 != v44);
        if (v42 != NULL) {
            sub_144d9c130(v42);
        }
    }
    v46 = a2->f0xa_16;
    if (v46 == 0) {
        return;
    }
    v47 = (void *)a2->f0x0_64;
    v48 = (uint32_t)v46 << 5;
    v49 = 0;
    do {
        v50 = v47 + v49;
        VCALL(v50, 0)(v50, 0);
        v49 = v49 + 32;
    } while (v48 != v49);
    if (v47 != NULL) {
        sub_144d9c130(v47); return;
    }
    return;
}
