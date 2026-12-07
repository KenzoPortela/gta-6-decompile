#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50190.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e50540_0 *sub_143e50190(void)
{
    struct s_143e50540_0 *v1;

    v1 = (struct s_143e50540_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        sub_143e50540(v1);
    }
    return v1;
}

void sub_143e501c0(uint64_t a1, struct s_143e50540_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50540(a2); return;
}

void sub_143e501d0(uint64_t a1, struct s_143e501d0_1 *a2)
{
    uint16_t v1, v8, v16, v20, v26, v32, v38, v45, v51, v59;
    void *v2, *v5, *v6, *v9, *v12, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v46, *v49, *v52, *v55,
        *v60, *v63;
    uint64_t v3, v4, v7, v10, v11, v13, v14, v15, v19, v22, v23, v25, v28, v29, v31, v34, v35, v37, v40,
        v41, v43, v44, v47, v48, v50, v53, v54, v56, v57, v58, v61, v62, v64, v65, v66;
    struct s_1403c9020_0 *v17, *v18;

    v1 = a2->f0xea_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xe0_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 24) = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v8 = a2->f0xda_16;
    if (v8 != 0) {
        v9 = (void *)a2->f0xd0_64;
        v10 = (uint64_t)v8 * 24;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (*(uint16_u *)(v12 + 18) == 0) goto continue_b12;
            v13 = *(uint64_u *)(v12 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b12:
            v11 = v11 + 24;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    if (a2->f0xca_16 != 0) {
        v14 = a2->f0xc0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a2->f0xb2_16 != 0) {
        v15 = a2->f0xa8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v16 = a2->f0x9a_16;
    if (v16 != 0) {
        v17 = (struct s_1403c9020_0 *)a2->f0x90_64;
        v18 = v17;
        v19 = (uint32_t)v16 << 5;
        do {
            sub_1403c9020((void *)v18 + 16);
            sub_1403c9020(v18);
            v18 = (void *)v18 + 32;
            v19 = v19 - 32;
        } while (v19 != 0);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    v20 = a2->f0x8a_16;
    if (v20 != 0) {
        v21 = (void *)a2->f0x80_64;
        v22 = (uint64_t)v20 * 24;
        v23 = 0;
        do {
            v24 = v21 + v23;
            if (*(uint16_u *)(v24 + 18) == 0) goto continue_b31;
            v25 = *(uint64_u *)(v24 + 8);
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        continue_b31:
            v23 = v23 + 24;
        } while (v22 != v23);
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
    }
    v26 = a2->f0x7a_16;
    if (v26 != 0) {
        v27 = (void *)a2->f0x70_64;
        v28 = (uint64_t)v26 * 24;
        v29 = 0;
        do {
            v30 = v27 + v29;
            if (*(uint16_u *)(v30 + 18) == 0) goto continue_b39;
            v31 = *(uint64_u *)(v30 + 8);
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b39:
            v29 = v29 + 24;
        } while (v28 != v29);
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
    }
    v32 = a2->f0x6a_16;
    if (v32 != 0) {
        v33 = (void *)a2->f0x60_64;
        v34 = (uint64_t)v32 * 24;
        v35 = 0;
        do {
            v36 = v33 + v35;
            if (*(uint16_u *)(v36 + 18) == 0) goto continue_b47;
            v37 = *(uint64_u *)(v36 + 8);
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        continue_b47:
            v35 = v35 + 24;
        } while (v34 != v35);
        if (v33 != NULL) {
            sub_144d9c130(v33);
        }
    }
    v38 = a2->f0x5a_16;
    if (v38 != 0) {
        v39 = (void *)a2->f0x50_64;
        v40 = (uint64_t)v38 * 48;
        v41 = 0;
        do {
            v42 = v39 + v41;
            if (*(uint16_u *)(v42 + 42) != 0) {
                v43 = *(uint64_u *)(v42 + 32);
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            }
            if (*(uint16_u *)(v42 + 26) == 0) goto continue_b58;
            v44 = *(uint64_u *)(v42 + 16);
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
        continue_b58:
            v41 = v41 + 48;
        } while (v40 != v41);
        if (v39 != NULL) {
            sub_144d9c130(v39);
        }
    }
    v45 = a2->f0x4a_16;
    if (v45 != 0) {
        v46 = (void *)a2->f0x40_64;
        v47 = (uint64_t)v45 * 24;
        v48 = 0;
        do {
            v49 = v46 + v48;
            if (*(uint16_u *)(v49 + 18) == 0) goto continue_b66;
            v50 = *(uint64_u *)(v49 + 8);
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
        continue_b66:
            v48 = v48 + 24;
        } while (v47 != v48);
        if (v46 != NULL) {
            sub_144d9c130(v46);
        }
    }
    v51 = a2->f0x3a_16;
    if (v51 != 0) {
        v52 = (void *)a2->f0x30_64;
        v53 = (uint64_t)v51 * 40;
        v54 = 0;
        do {
            v55 = v52 + v54;
            if (*(uint16_u *)(v55 + 34) == 0) goto continue_b74;
            v56 = *(uint64_u *)(v55 + 24);
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        continue_b74:
            v54 = v54 + 40;
        } while (v53 != v54);
        if (v52 != NULL) {
            sub_144d9c130(v52);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v57 = a2->f0x20_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v58 = a2->f0x10_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    v59 = a2->f0xa_16;
    if (v59 == 0) {
        return;
    }
    v60 = (void *)a2->f0x0_64;
    v61 = (uint64_t)v59 * 72;
    v62 = 0;
    do {
        v63 = v60 + v62;
        if (*(uint16_u *)(v63 + 58) != 0) {
            v64 = *(uint64_u *)(v63 + 48);
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
        }
        if (*(uint16_u *)(v63 + 34) != 0) {
            v65 = *(uint64_u *)(v63 + 24);
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
        }
        if (*(uint16_u *)(v63 + 18) == 0) goto continue_b94;
        v66 = *(uint64_u *)(v63 + 8);
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    continue_b94:
        v62 = v62 + 72;
    } while (v61 != v62);
    if (v60 != NULL) {
        sub_144d9c130(v60); return;
    }
    return;
}

struct s_143e50540_0 *sub_143e50540(struct s_143e50540_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_8 = 1;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xb8_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    return a1;
}
