#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140b9beb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"

void sub_140b9beb0(struct s_140b9beb0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v5, v8, v11, v14, v17, v21, v24, v27, v30, v33, v36, v39;
    struct s_140b9beb0_32 *v3, *v6, *v9, *v12, *v15, *v18, *v20, *v22, *v25, *v28, *v31, *v34, *v37, *v40;
    uint64_t v4, v7, v10, v13, v16, v19, v23, v26, v29, v32, v35, v38, v41;

    sub_145487a00(a1);
    a1->f0x20_64 = 0;
    a1->f0xcc_32 = 144;
    v1 = a1->f0xd0_32;
    if (v1 != 12) {
        if (v1 > 11) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0xe8_8;
            if (v2 != 0) {
                v3 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v4 = ((uint32_t)((uint64_t)v2 * 5) << 4) + (uint64_t)v3;
                do {
                    sub_145487a00(v3);
                    v3->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 32;
                    v3 = (void *)v3 + 80;
                } while ((uint64_t)v3 != v4);
            }
            break;
        case 1:
            v5 = a1->f0xe8_8;
            if (v5 != 0) {
                v6 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v7 = ((uint32_t)((uint64_t)v5 * 5) << 4) + (uint64_t)v6;
                do {
                    sub_145487a00(v6);
                    v6->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 32;
                    v6 = (void *)v6 + 80;
                } while ((uint64_t)v6 != v7);
            }
            break;
        case 2:
            v8 = a1->f0xe8_8;
            if (v8 != 0) {
                v9 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v10 = ((uint32_t)((uint64_t)v8 * 5) << 4) + (uint64_t)v9;
                do {
                    sub_145487a00(v9);
                    v9->f0x20_64 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 16;
                    v9 = (void *)v9 + 80;
                } while ((uint64_t)v9 != v10);
            }
            break;
        case 3:
            v11 = a1->f0xe8_8;
            if (v11 != 0) {
                v12 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v13 = (uint64_t)v11 * 368 + (uint64_t)v12;
                do {
                    sub_145487a00(v12);
                    v12->f0x20_64 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 272;
                    v12 = (void *)v12 + 368;
                } while ((uint64_t)v12 != v13);
            }
            break;
        case 4:
            v14 = a1->f0xe8_8;
            if (v14 != 0) {
                v15 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v16 = ((uint32_t)((uint64_t)v14 * 3) << 5) + (uint64_t)v15;
                do {
                    sub_145487a00(v15);
                    v15->f0x20_64 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v15 = (void *)v15 + 96;
                } while ((uint64_t)v15 != v16);
            }
            break;
        case 5:
            v17 = a1->f0xe8_8;
            if (v17 != 0) {
                v18 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v19 = (uint64_t)v17 * 240 + (uint64_t)v18;
                do {
                    sub_140b9beb0(v18);
                    v20 = (void *)v18 + 240;
                    a1->f0xcc_32 = a1->f0xcc_32 + v18->f0xcc_32;
                    v18 = v20;
                } while ((uint64_t)v18 != v19);
            }
            break;
        case 6:
            v21 = a1->f0xe8_8;
            if (v21 != 0) {
                v22 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v23 = (uint64_t)v21 * 112 + (uint64_t)v22;
                do {
                    sub_145487a00(v22);
                    v22->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v22 = (void *)v22 + 112;
                } while ((uint64_t)v22 != v23);
            }
            break;
        case 7:
            v24 = a1->f0xe8_8;
            if (v24 != 0) {
                v25 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v26 = (uint64_t)v24 * 112 + (uint64_t)v25;
                do {
                    sub_145487a00(v25);
                    v25->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v25 = (void *)v25 + 112;
                } while ((uint64_t)v25 != v26);
            }
            break;
        case 8:
            v27 = a1->f0xe8_8;
            if (v27 != 0) {
                v28 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v29 = ((uint32_t)((uint64_t)v27 * 3) << 5) + (uint64_t)v28;
                do {
                    sub_145487a00(v28);
                    v28->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v28 = (void *)v28 + 96;
                } while ((uint64_t)v28 != v29);
            }
            break;
        case 9:
            v30 = a1->f0xe8_8;
            if (v30 != 0) {
                v31 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v32 = ((uint32_t)((uint64_t)v30 * 3) << 5) + (uint64_t)v31;
                do {
                    sub_145487a00(v31);
                    v31->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v31 = (void *)v31 + 96;
                } while ((uint64_t)v31 != v32);
            }
            break;
        case 10:
            v33 = a1->f0xe8_8;
            if (v33 != 0) {
                v34 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v35 = ((uint32_t)((uint64_t)v33 * 3) << 6) + (uint64_t)v34;
                do {
                    sub_145487a00(v34);
                    v34->f0x20_64 = 0x3f8000003f800000;
                    v34->f0xb0_8 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 80;
                    v34 = (void *)v34 + 192;
                } while ((uint64_t)v34 != v35);
            }
            break;
        case 11:
            v36 = a1->f0xe8_8;
            if (v36 != 0) {
                v37 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v38 = (uint64_t)v36 * 272 + (uint64_t)v37;
                do {
                    sub_145487a00(v37);
                    v37->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 256;
                    v37 = (void *)v37 + 272;
                } while ((uint64_t)v37 != v38);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v39 = a1->f0xe8_8;
        if (v39 != 0) {
            v40 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
            v41 = ((uint32_t)v39 << 7) + (uint64_t)v40;
            do {
                sub_145487a00(v40);
                v40->f0x20_64 = 0;
                a1->f0xcc_32 = a1->f0xcc_32 + 64;
                v40 = (void *)v40 + 128;
            } while ((uint64_t)v40 != v41);
        }
    }
    return;
}
