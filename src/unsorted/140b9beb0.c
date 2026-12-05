#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9beb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/145487a00.h"

void sub_140b9beb0(struct s_140b9beb0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v5, v8, v11, v14, v17, v21, v24, v27, v30, v33, v36, v39;
    struct s_140b9beb0_32 *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v20, *v22,
        *v23, *v25, *v26, *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41;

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
                v4 = v3;
                do {
                    sub_145487a00(v4);
                    v4->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 32;
                    v4 = (void *)v4 + 80;
                } while ((uint64_t)v4 != ((uint32_t)((uint64_t)v2 * 5) << 4) + (uint64_t)v3);
            }
            break;
        case 1:
            v5 = a1->f0xe8_8;
            if (v5 != 0) {
                v6 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v7 = v6;
                do {
                    sub_145487a00(v7);
                    v7->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 32;
                    v7 = (void *)v7 + 80;
                } while ((uint64_t)v7 != ((uint32_t)((uint64_t)v5 * 5) << 4) + (uint64_t)v6);
            }
            break;
        case 2:
            v8 = a1->f0xe8_8;
            if (v8 != 0) {
                v9 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v10 = v9;
                do {
                    sub_145487a00(v10);
                    v10->f0x20_64 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 16;
                    v10 = (void *)v10 + 80;
                } while ((uint64_t)v10 != ((uint32_t)((uint64_t)v8 * 5) << 4) + (uint64_t)v9);
            }
            break;
        case 3:
            v11 = a1->f0xe8_8;
            if (v11 != 0) {
                v12 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v13 = v12;
                do {
                    sub_145487a00(v13);
                    v13->f0x20_64 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 272;
                    v13 = (void *)v13 + 368;
                } while ((uint64_t)v13 != (uint64_t)v11 * 368 + (uint64_t)v12);
            }
            break;
        case 4:
            v14 = a1->f0xe8_8;
            if (v14 != 0) {
                v15 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v16 = v15;
                do {
                    sub_145487a00(v16);
                    v16->f0x20_64 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v16 = (void *)v16 + 96;
                } while ((uint64_t)v16 != ((uint32_t)((uint64_t)v14 * 3) << 5) + (uint64_t)v15);
            }
            break;
        case 5:
            v17 = a1->f0xe8_8;
            if (v17 != 0) {
                v18 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v19 = v18;
                do {
                    sub_140b9beb0(v19);
                    v20 = (void *)v19 + 240;
                    a1->f0xcc_32 = a1->f0xcc_32 + v19->f0xcc_32;
                    v19 = v20;
                } while ((uint64_t)v19 != (uint64_t)v17 * 240 + (uint64_t)v18);
            }
            break;
        case 6:
            v21 = a1->f0xe8_8;
            if (v21 != 0) {
                v22 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v23 = v22;
                do {
                    sub_145487a00(v23);
                    v23->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v23 = (void *)v23 + 112;
                } while ((uint64_t)v23 != (uint64_t)v21 * 112 + (uint64_t)v22);
            }
            break;
        case 7:
            v24 = a1->f0xe8_8;
            if (v24 != 0) {
                v25 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v26 = v25;
                do {
                    sub_145487a00(v26);
                    v26->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v26 = (void *)v26 + 112;
                } while ((uint64_t)v26 != (uint64_t)v24 * 112 + (uint64_t)v25);
            }
            break;
        case 8:
            v27 = a1->f0xe8_8;
            if (v27 != 0) {
                v28 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v29 = v28;
                do {
                    sub_145487a00(v29);
                    v29->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v29 = (void *)v29 + 96;
                } while ((uint64_t)v29 != ((uint32_t)((uint64_t)v27 * 3) << 5) + (uint64_t)v28);
            }
            break;
        case 9:
            v30 = a1->f0xe8_8;
            if (v30 != 0) {
                v31 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v32 = v31;
                do {
                    sub_145487a00(v32);
                    v32->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 64;
                    v32 = (void *)v32 + 96;
                } while ((uint64_t)v32 != ((uint32_t)((uint64_t)v30 * 3) << 5) + (uint64_t)v31);
            }
            break;
        case 10:
            v33 = a1->f0xe8_8;
            if (v33 != 0) {
                v34 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v35 = v34;
                do {
                    sub_145487a00(v35);
                    v35->f0x20_64 = 0x3f8000003f800000;
                    v35->f0xb0_8 = 0;
                    a1->f0xcc_32 = a1->f0xcc_32 + 80;
                    v35 = (void *)v35 + 192;
                } while ((uint64_t)v35 != ((uint32_t)((uint64_t)v33 * 3) << 6) + (uint64_t)v34);
            }
            break;
        case 11:
            v36 = a1->f0xe8_8;
            if (v36 != 0) {
                v37 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
                v38 = v37;
                do {
                    sub_145487a00(v38);
                    v38->f0x20_64 = 0x3f8000003f800000;
                    a1->f0xcc_32 = a1->f0xcc_32 + 256;
                    v38 = (void *)v38 + 272;
                } while ((uint64_t)v38 != (uint64_t)v36 * 272 + (uint64_t)v37);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v39 = a1->f0xe8_8;
        if (v39 != 0) {
            v40 = (struct s_140b9beb0_32 *)a1->f0xc0_64;
            v41 = v40;
            do {
                sub_145487a00(v41);
                v41->f0x20_64 = 0;
                a1->f0xcc_32 = a1->f0xcc_32 + 64;
                v41 = (void *)v41 + 128;
            } while ((uint64_t)v41 != ((uint32_t)v39 << 7) + (uint64_t)v40);
        }
    }
    return;
}
