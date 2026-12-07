#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b639d0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d020.h"
#include "americas/src/sub_story/game/script/script_14100ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b639d0(uint64_t a1, struct s_143b639e0_0 *a2)
{
    sub_143b639e0(a2); return;
}

void sub_143b639e0(struct s_143b639e0_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72;
    uint32_t v2, v54;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v56;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint32_u *)(v5 + 28) = 0;
                v6 = v5 + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)v6 = 0;
            }
            v8 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(v5 + 52) = 0;
                v9 = v5 + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v5 + 48) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(v5 + 76) = 0;
                v12 = v5 + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v5 + 72) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(v5 + 100) = 0;
                v15 = v5 + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v5 + 96) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(v5 + 124) = 0;
                v18 = v5 + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v5 + 120) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(v5 + 148) = 0;
                v21 = v5 + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v5 + 144) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(v5 + 172) = 0;
                v24 = v5 + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v5 + 168) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v5 + 196) = 0;
                v27 = v5 + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v5 + 192) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v5 + 220) = 0;
                v30 = v5 + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v5 + 216) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v5 + 244) = 0;
                v33 = v5 + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v5 + 240) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v5 + 268) = 0;
                v36 = v5 + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v5 + 264) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v5 + 292) = 0;
                v39 = v5 + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v5 + 288) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v5 + 316) = 0;
                v42 = v5 + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v5 + 312) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v5 + 340) = 0;
                v45 = v5 + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v5 + 336) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v5 + 364) = 0;
                v48 = v5 + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v5 + 360) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 388) = 0;
            v51 = v5 + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 384) = 0;
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v53 = (void *)a1->f0x8_64;
    v54 = a1->f0x0_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 4880;
        v56 = 0;
        do {
            v57 = v53 + v56;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_143b64050(v57 + 24);
            }
            v58 = v57 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_143b64050(v57 + 328);
            }
            v59 = v57 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_143b64050(v57 + 632);
            }
            v60 = v57 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_143b64050(v57 + 936);
            }
            v61 = v57 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_143b64050(v57 + 1240);
            }
            v62 = v57 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_143b64050(v57 + 1544);
            }
            v63 = v57 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_143b64050(v57 + 1848);
            }
            v64 = v57 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_143b64050(v57 + 2152);
            }
            v65 = v57 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_143b64050(v57 + 2456);
            }
            v66 = v57 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_143b64050(v57 + 2760);
            }
            v67 = v57 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                sub_143b64050(v57 + 3064);
            }
            v68 = v57 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_143b64050(v57 + 3368);
            }
            v69 = v57 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_143b64050(v57 + 3672);
            }
            v70 = v57 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                sub_143b64050(v57 + 3976);
            }
            v71 = v57 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_143b64050(v57 + 4280);
            }
            v72 = v57 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                sub_143b64050(v57 + 4584);
            }
            v56 = v56 + 4880;
        } while (v55 != v56);
        v53 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_143b64050(struct s_143b64050_0 *a1)
{
    struct s_143b64050_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v6;
    uint32_t v7;

    v1 = (struct s_143b64050_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0xc_32 = 0;
        v3 = v1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v4 = a1->f0x78_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 12);
    }
    a1->f0x10c_32 = 0;
    v5 = a1->f0x110_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v6 = (void *)a1->f0x100_64;
    v7 = a1->f0xfc_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            sub_14094d020(*(uint64_u *)(v6 + v9));
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    sub_14087d240((void *)a1 + 216);
    v10 = a1->f0xe0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xe0_64 = 0;
    a1->f0xb4_32 = 0;
    v11 = a1->f0xb8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v12 = a1->f0xa8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x84_32 = 0;
    v13 = a1->f0x88_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x6c_32 = 0;
    v14 = a1->f0x70_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x4c_32 = 0;
    v15 = a1->f0x50_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v16 = a1->f0x40_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x14_32 = 0;
    v17 = a1->f0x18_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct class_14659e650 *sub_143b64270(void)
{
    return *(ptr_u *)&g_146c0cfa0;
}

struct s_14100ac80_0 *sub_143b64280(void)
{
    struct s_14100ac80_0 *v1;

    v1 = (struct s_14100ac80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        sub_14100ac80(v1);
    }
    return v1;
}

void sub_143b642b0(uint64_t a1, struct s_143b64050_0 *a2)
{
    sub_143b64050(a2); return;
}
