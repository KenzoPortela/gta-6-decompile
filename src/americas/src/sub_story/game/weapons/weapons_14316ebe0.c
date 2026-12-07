#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14316ebe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14316ebe0(struct s_14316ebe0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25,
        *v26, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v46,
        *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67;
    uint32_t v2;
    uint64_t v3, v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68, v69;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = v5 + 24;
                *(uint8_t *)v5 = 128;
                sub_1416adab0(v6);
                v7 = v5 + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = v5 + 48;
                *(uint8_t *)v9 = 128;
                sub_1416adab0(v10);
                v11 = v5 + 56;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = v5 + 72;
                *(uint8_t *)v13 = 128;
                sub_1416adab0(v14);
                v15 = v5 + 80;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = v5 + 96;
                *(uint8_t *)v17 = 128;
                sub_1416adab0(v18);
                v19 = v5 + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)v18 = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = v5 + 120;
                *(uint8_t *)v21 = 128;
                sub_1416adab0(v22);
                v23 = v5 + 128;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = v5 + 144;
                *(uint8_t *)v25 = 128;
                sub_1416adab0(v26);
                v27 = v5 + 152;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = v5 + 168;
                *(uint8_t *)v29 = 128;
                sub_1416adab0(v30);
                v31 = v5 + 176;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = v5 + 192;
                *(uint8_t *)v33 = 128;
                sub_1416adab0(v34);
                v35 = v5 + 200;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                v38 = v5 + 216;
                *(uint8_t *)v37 = 128;
                sub_1416adab0(v38);
                v39 = v5 + 224;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)v38 = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                v42 = v5 + 240;
                *(uint8_t *)v41 = 128;
                sub_1416adab0(v42);
                v43 = v5 + 248;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                v46 = v5 + 264;
                *(uint8_t *)v45 = 128;
                sub_1416adab0(v46);
                v47 = v5 + 272;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                v50 = v5 + 288;
                *(uint8_t *)v49 = 128;
                sub_1416adab0(v50);
                v51 = v5 + 296;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)v50 = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                v54 = v5 + 312;
                *(uint8_t *)v53 = 128;
                sub_1416adab0(v54);
                v55 = v5 + 320;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)v54 = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                v58 = v5 + 336;
                *(uint8_t *)v57 = 128;
                sub_1416adab0(v58);
                v59 = v5 + 344;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)v58 = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                v62 = v5 + 360;
                *(uint8_t *)v61 = 128;
                sub_1416adab0(v62);
                v63 = v5 + 368;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)v62 = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b66;
            v66 = v5 + 384;
            *(uint8_t *)v65 = 128;
            sub_1416adab0(v66);
            v67 = v5 + 392;
            v68 = *(uint64_u *)v67;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v66 = 0;
            *(uint64_u *)v67 = 0;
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
    sub_1416adab0(a1);
    v69 = a1->f0x8_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14316f080(void)
{
    return *(ptr_u *)&g_146ac0f00;
}

void sub_14316f090(uint64_t a1, struct s_14316ebe0_0 *a2)
{
    sub_14316ebe0(a2); return;
}
