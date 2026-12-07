#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141746230.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41fc0.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141746230(struct s_141746230_0 *a1, struct s_141746230_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v13, v16, v23, v26, v27, v29, v30, v31, v33, v35, v37, v39,
        v42, v49, v52, v53;
    void *v5, *v9, *v11, *v14, *v17, *v19, *v21, *v22, *v28, *v32, *v36, *v40, *v43, *v45, *v47, *v48,
        *v54;
    uint64_t v6, v12, v15, v18, v20, v24, v25, v34, v38, v41, v44, v46, v50, v51;
    uint64_t local_48;

    v1 = a2->f0x1c_32;
    if ((a2->f0xc_32 | v1) == 0) {
        return;
    }
    if (a1->f0x54_32 < 5) {
        sub_140f42690(a1);
        sub_140f422b0(a1); return;
    }
    v2 = a1->f0x114_32;
    v3 = a1->f0x104_32;
    a1->f0xf8_8 = a1->f0xf8_8 | a2->f0x0_8;
    if (v1 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)a2->f0x20_64;
        v6 = (uint64_t)v1 << 2;
        v7 = v2 + v1;
        if (v7 <= a1->f0x110_32) {
            v8 = v2;
            v9 = (void *)a1->f0x118_64;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
            v10 = a1->f0x114_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x118_64;
                local_48 = (uint64_t)v9;
                memcpy(v9, v11, (uint64_t)v10 << 2);
            }
            v12 = a1->f0x118_64;
            if (v12 != 0) {
                local_48 = (uint64_t)v9;
                sub_144d9c130(v12);
            }
            a1->f0x118_64 = (uint64_t)v9;
            a1->f0x110_32 = v7;
            v8 = a1->f0x114_32;
        }
        memcpy(v9 + ((uint64_t)v8 << 2), v5, v6);
        v13 = v1 + a1->f0x114_32;
        a1->f0x114_32 = v13;
        v4 = v13;
    }
    if (v2 != 0) {
        v14 = (void *)a1->f0x118_64;
        v15 = v4;
        sub_1417465d0(v14, v14 + (v15 << 2), v15);
        v16 = a1->f0x114_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x118_64;
            v18 = (uint64_t)v16 << 2;
            v19 = v17 + v18;
            v20 = 4;
            while (v18 != v20) {
                v21 = v17 + v20;
                v22 = v21 - 4;
                v23 = *(uint32_u *)v22;
                v20 = v20 + 4;
                if (v23 == *(uint32_u *)v21) {
                    v24 = (uint64_t)v21 + 4;
                    v25 = (uint64_t)v19;
                    v26 = v23;
                    while (v24 != v25) {
                        v27 = *(uint32_u *)(v17 + v20);
                        if (v26 != v27) {
                            v22 = v22 + 4;
                            *(uint32_u *)v22 = v27;
                        }
                        v25 = v20 + 4;
                        v24 = v18;
                        v26 = v27;
                        v20 = v25;
                    }
                    v28 = v22 + 4;
                    if (v28 == v19) break;
                    memmove(v28, v19, ((uint64_t)a1->f0x114_32 << 2) + a1->f0x118_64 - (uint64_t)v19);
                    a1->f0x114_32 = a1->f0x114_32 - (uint32_t)(((uint64_t)v19 - (uint64_t)v28) >> 2);
                    break;
                }
            }
        }
    }
    v29 = a2->f0xc_32;
    v30 = a1->f0x104_32;
    if (v29 == 0) {
        v31 = v30;
    } else {
        v32 = (void *)a2->f0x10_64;
        v33 = v30 + v29;
        v34 = (uint64_t)v29 << 2;
        if (v33 <= a1->f0x100_32) {
            v35 = v30;
            v36 = (void *)a1->f0x108_64;
        } else {
            v36 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
            v37 = a1->f0x104_32;
            if (v37 != 0) {
                memcpy(v36, a1->f0x108_64, (uint64_t)v37 << 2);
            }
            v38 = a1->f0x108_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            a1->f0x108_64 = (uint64_t)v36;
            a1->f0x100_32 = v33;
            v35 = a1->f0x104_32;
        }
        memcpy(v36 + ((uint64_t)v35 << 2), v32, v34);
        v39 = a1->f0x104_32 + v29;
        a1->f0x104_32 = v39;
        v31 = v39;
    }
    if (v3 == 0) {
        sub_140f42690(a1);
        sub_140f422b0(a1); return;
    }
    v40 = (void *)a1->f0x108_64;
    v41 = v31;
    sub_1417465d0(v40, v40 + (v41 << 2), v41);
    v42 = a1->f0x104_32;
    if (v42 == 0) {
        sub_140f42690(a1);
        sub_140f422b0(a1); return;
    }
    v43 = (void *)a1->f0x108_64;
    v44 = (uint64_t)v42 << 2;
    v45 = v43 + v44;
    v46 = 4;
    do {
        if (v44 == v46) {
            sub_140f42690(a1);
            sub_140f422b0(a1); return;
        }
        v47 = v43 + v46;
        v48 = v47 - 4;
        v49 = *(uint32_u *)v48;
        v46 = v46 + 4;
    } while (v49 != *(uint32_u *)v47);
    v50 = (uint64_t)v47 + 4;
    v51 = (uint64_t)v45;
    v52 = v49;
    while (v50 != v51) {
        v53 = *(uint32_u *)(v43 + v46);
        if (v52 != v53) {
            v48 = v48 + 4;
            *(uint32_u *)v48 = v53;
        }
        v51 = v46 + 4;
        v50 = v44;
        v46 = v51;
        v52 = v53;
    }
    v54 = v48 + 4;
    if (v54 != v45) {
        memmove(v54, v45, ((uint64_t)a1->f0x104_32 << 2) + a1->f0x108_64 - (uint64_t)v45);
        a1->f0x104_32 = a1->f0x104_32 - (uint32_t)(((uint64_t)v45 - (uint64_t)v54) >> 2);
    }
    sub_140f42690(a1);
    sub_140f422b0(a1); return;
}
