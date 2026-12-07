#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dcd970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dcd970(uint64_t a1, struct s_142dcd980_0 *a2)
{
    sub_142dcd980(a2); return;
}

void sub_142dcd980(struct s_142dcd980_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v10, v11, v12, v13, v19, v21, v25, v27, v32, v33, v36, v37, v56, v57, v74;
    void *v4, *v6, *v14, *v17, *v20, *v22, *v23, *v24, *v26, *v28, *v29, *v30, *v34, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73;
    uint32_t v5, v7, v8, v9, v15, v18, v31, v35, v55;
    bool v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0x28_32;
    v6 = (void *)a1->f0x30_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 != v10) {
        v12 = v10 + 16;
        v13 = v11 + 16;
        do {
            v14 = *(ptr_u *)(v6 + v13 + 8);
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v8 == v7) {
                v15 = v7;
                goto continue_b23;
            }
            v15 = v8 + 1;
            for (;;) {
                v16 = v15 == v7;
                if (v15 >= v7) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b23;
                v15 = v15 + 1;
            }
            v15 = v7;
        continue_b23:
            v13 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
            v8 = v15;
        } while (v13 != v12);
    }
    v17 = (void *)a1->f0x40_64;
    v18 = a1->f0x38_32;
    if (v18 != 0) {
        local_50 = (uint64_t)a1;
        v19 = (uint64_t)v18 * 2192 + (uint64_t)v17;
        local_48 = v19;
        do {
            v20 = v17 + 16;
            v21 = 0;
            do {
                v22 = v17 + v21;
                if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b39;
                *(uint8_t *)v22 = 128;
                v23 = v20 + ((v21 << 7) + (v21 << 3));
                v24 = v23 + 72;
                v25 = *(uint64_u *)v24;
                *(uint32_u *)(v23 + 68) = 0;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v23 + 64) = 0;
                *(uint64_u *)v24 = 0;
                v26 = v23 + 56;
                v27 = *(uint64_u *)v26;
                *(uint32_u *)(v23 + 52) = 0;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v23 + 48) = 0;
                *(uint64_u *)v26 = 0;
                v28 = v23 + 16;
                v29 = *(ptr_u *)v28;
                v30 = v23 + 12;
                v31 = *(uint32_u *)v30;
                if (v31 != 0) {
                    v32 = (uint64_t)v31 << 4;
                    v33 = 0;
                    do {
                        sub_140164010(*(uint64_u *)(v29 + v33));
                        v33 = v33 + 16;
                    } while (v32 != v33);
                    v29 = *(ptr_u *)v28;
                }
                *(uint32_u *)v30 = 0;
                if (v29 != NULL) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v23 + 8) = 0;
                *(uint64_u *)v28 = 0;
            continue_b39:
                v21 = v21 + 1;
            } while (v21 != 16);
            v17 = v17 + 2192;
        } while ((uint64_t)v17 != v19);
        v17 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v34 = (void *)a1->f0x30_64;
    v35 = a1->f0x28_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 272;
        v37 = 0;
        do {
            v38 = v34 + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v38 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v38 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v38 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v38 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v38 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v38 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v38 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v38 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v38 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v38 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v38 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v38 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v38 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v38 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v38 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 272;
        } while (v36 != v37);
        v34 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v54 = (void *)a1->f0x20_64;
    v55 = a1->f0x18_32;
    if (v55 != 0) {
        v56 = (uint64_t)v55 * 3856;
        v57 = 0;
        do {
            v58 = v54 + v57;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_142dcdf10(v58 + 24);
            }
            v59 = v58 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_142dcdf10(v58 + 264);
            }
            v60 = v58 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_142dcdf10(v58 + 504);
            }
            v61 = v58 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_142dcdf10(v58 + 744);
            }
            v62 = v58 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_142dcdf10(v58 + 984);
            }
            v63 = v58 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_142dcdf10(v58 + 1224);
            }
            v64 = v58 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_142dcdf10(v58 + 1464);
            }
            v65 = v58 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_142dcdf10(v58 + 1704);
            }
            v66 = v58 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_142dcdf10(v58 + 1944);
            }
            v67 = v58 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                sub_142dcdf10(v58 + 2184);
            }
            v68 = v58 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_142dcdf10(v58 + 2424);
            }
            v69 = v58 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_142dcdf10(v58 + 2664);
            }
            v70 = v58 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                sub_142dcdf10(v58 + 2904);
            }
            v71 = v58 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_142dcdf10(v58 + 3144);
            }
            v72 = v58 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                sub_142dcdf10(v58 + 3384);
            }
            v73 = v58 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                sub_142dcdf10(v58 + 3624);
            }
            v57 = v57 + 3856;
        } while (v56 != v57);
        v54 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v54 != NULL) {
        sub_144d9c130(v54);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v74 = a1->f0x8_64;
        if (v74 != 0) {
            sub_144d9c130(v74); return;
        }
    }
    return;
}

void sub_142dcdf10(struct s_142dcdf10_0 *a1)
{
    void *v1, *v2, *v24, *v28, *v29, *v31;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v19, v20, v23, v26, v27, v30, v33, v34,
        v35;
    struct s_142dcdf10_32 *v5;
    struct s_142dcdf10_33 *v8;
    struct s_142dcdf10_34 *v16;
    struct s_14237fc30_0 *v17;
    uint32_t v18, v22, v25, v32;
    struct s_142dce220_0 *v21;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    }
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    }
    v5 = (struct s_142dcdf10_32 *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_140164010(v5->f0x10_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    v6 = a1->f0x68_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 12);
    }
    v7 = a1->f0x70_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 4);
    }
    v8 = (struct s_142dcdf10_33 *)a1->f0x80_64;
    if (v8 != NULL) {
        v8->f0x4_32 = 0;
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
    }
    v10 = a1->f0x88_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 96);
    }
    v11 = a1->f0xa0_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 12);
    }
    v12 = a1->f0xa8_64;
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 12);
    }
    v13 = a1->f0xb0_64;
    if (v13 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 12);
    }
    v14 = a1->f0xb8_64;
    if (v14 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 20);
    }
    v15 = a1->f0xc0_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 8);
    }
    v16 = (struct s_142dcdf10_34 *)a1->f0xc8_64;
    if (v16 != NULL) {
        v17 = (struct s_14237fc30_0 *)v16->f0x8_64;
        v18 = v16->f0x4_32;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 4;
            do {
                sub_14237fc30(v17);
                v17 = (void *)v17 + 16;
                v19 = v19 - 16;
            } while (v19 != 0);
            v17 = (struct s_14237fc30_0 *)v16->f0x8_64;
        }
        v16->f0x4_32 = 0;
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
    }
    v20 = a1->f0xe0_64;
    if (v20 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
    }
    v21 = (struct s_142dce220_0 *)a1->f0xd8_64;
    v22 = a1->f0xd4_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 6;
        do {
            sub_142dce220(v21);
            v21 = (void *)v21 + 64;
            v23 = v23 - 64;
        } while (v23 != 0);
        v21 = (struct s_142dce220_0 *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v24 = (void *)a1->f0x98_64;
    v25 = a1->f0x94_32;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 56;
        v27 = 0;
        do {
            v28 = v24 + v27;
            *(uint32_u *)(v28 + 36) = 0;
            v29 = v28 + 40;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v28 + 32) = 0;
            *(uint64_u *)v29 = 0;
            v27 = v27 + 56;
        } while (v26 != v27);
        v24 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v31 = (void *)a1->f0x58_64;
    v32 = a1->f0x54_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 5;
        v34 = 0;
        do {
            sub_140164010(*(uint64_u *)(v31 + v34 + 16));
            v34 = v34 + 32;
        } while (v33 != v34);
        v31 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x34_32 = 0;
    v35 = a1->f0x38_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void sub_142dce220(struct s_142dce220_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}
