#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33830.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_145c33830(struct s_145c33830_0 *a1)
{
    uint16_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38,
        v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    void *v4, *v8, *v12, *v16, *v40;
    struct s_145c33830_32 *v20;
    struct s_145c33830_33 *v24;
    struct s_145c33830_34 *v28;
    struct s_145c33830_35 *v32;
    struct s_145c33830_36 *v36;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0x20_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    v9 = a1->f0x40_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(a1->f0x38_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if (v10 == v11) break;
        }
    }
    v13 = a1->f0x58_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(a1->f0x50_64 + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    v17 = a1->f0x70_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 << 4;
        v19 = 0;
        for (;;) {
            v20 = *(ptr_u *)(a1->f0x68_64 + v19 + 8);
            if (v20 != NULL) {
                sub_1459e60c0(v20->f0x8_64, v20->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    v21 = a1->f0x88_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 << 4;
        v23 = 0;
        for (;;) {
            v24 = *(ptr_u *)(a1->f0x80_64 + v23 + 8);
            if (v24 != NULL) {
                sub_1459e60c0(v24->f0x8_64, v24->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
            }
            v23 = v23 + 16;
            if (v22 == v23) break;
        }
    }
    v25 = a1->f0xa0_16;
    if (v25 != 0) {
        v26 = (uint32_t)v25 << 4;
        v27 = 0;
        for (;;) {
            v28 = *(ptr_u *)(a1->f0x98_64 + v27 + 8);
            if (v28 != NULL) {
                sub_1459e60c0(v28->f0x8_64, v28->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
            }
            v27 = v27 + 16;
            if (v26 == v27) break;
        }
    }
    v29 = a1->f0xb8_16;
    if (v29 != 0) {
        v30 = (uint32_t)v29 << 4;
        v31 = 0;
        for (;;) {
            v32 = *(ptr_u *)(a1->f0xb0_64 + v31 + 8);
            if (v32 != NULL) {
                sub_1459e60c0(v32->f0x8_64, v32->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 24);
            }
            v31 = v31 + 16;
            if (v30 == v31) break;
        }
    }
    v33 = a1->f0xd0_16;
    if (v33 != 0) {
        v34 = (uint32_t)v33 << 4;
        v35 = 0;
        for (;;) {
            v36 = *(ptr_u *)(a1->f0xc8_64 + v35 + 8);
            if (v36 != NULL) {
                sub_1459e60c0(v36->f0x8_64, v36->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 24);
            }
            v35 = v35 + 16;
            if (v34 == v35) break;
        }
    }
    v37 = a1->f0xe8_16;
    if (v37 != 0) {
        v38 = (uint32_t)v37 << 4;
        v39 = 0;
        for (;;) {
            v40 = *(ptr_u *)(a1->f0xe0_64 + v39 + 8);
            if (v40 != NULL) {
                VCALL(v40, 0)(v40, 1);
            }
            v39 = v39 + 16;
            if (v38 == v39) break;
        }
    }
    if (a1->f0xea_16 != 0) {
        v41 = a1->f0xe0_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v42 = a1->f0xc8_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0xba_16 != 0) {
        v43 = a1->f0xb0_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v44 = a1->f0x98_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v45 = a1->f0x80_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a1->f0x72_16 != 0) {
        v46 = a1->f0x68_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v47 = a1->f0x50_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (a1->f0x42_16 != 0) {
        v48 = a1->f0x38_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v49 = a1->f0x20_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (a1->f0x12_16 != 0) {
        v50 = a1->f0x8_64;
        if (v50 != 0) {
            sub_144d9c130(v50); return;
        }
    }
    return;
}
