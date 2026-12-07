#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443aacc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_1443aac60.h"

void sub_1443aacc0(void *a1, int64_t a2, uint64_t a3, struct s_1443aacc0_3 *a4)
{
    int64_t v1, v2, v3, v4, v34;
    uint64_t v5, v6, v7, v20, v21, v36;
    void *v8, *v11, *v13, *v14, *v16, *v18, *v22, *v25, *v27, *v28, *v30, *v32, *v35, *v37, *v40, *v42,
        *v43, *v45, *v47, *v49, *v52, *v54, *v57;
    uint32_t v9, v10, v12, v15, v17, v19, v23, v24, v26, v29, v31, v33, v38, v39, v41, v44, v46, v48,
        v50, v51, v53, v55, v56, v58;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3 - 1;
    local_70 = (uint64_t)a4;
    local_60 = a3;
    local_78 = a2;
    local_68 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            if (!(*(float_u *)(a1 + v3 * 144 + 116) > *(float_u *)(a1 + v4 * 288 + 404))) {
                v3 = v5 + 2;
            }
            v6 = v4 * 144 + (uint64_t)a1;
            v7 = v3 * 144 + (uint64_t)a1;
            if (v3 == v4) goto continue_b10;
            *(uint128_u *)v6 = 0;
            v8 = (void *)(v7 + 4);
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)v7;
            if (((v10 != 0) | (v9 == 0)) != 1) {
                *(uint32_u *)v6 = v9;
                v11 = *(ptr_u *)(v7 + 8);
                memcpy(0, v11, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 4));
                v12 = *(uint32_u *)v7;
            } else {
                v12 = v10;
                v11 = *(ptr_u *)(v7 + 8);
            }
            *(uint32_u *)v6 = v12;
            *(uint32_u *)(v6 + 4) = v9;
            *(uint32_u *)v8 = 0;
            *(ptr_u *)(v6 + 8) = v11;
            *(uint32_u *)v7 = 0;
            v13 = (void *)(v6 + 16);
            *(uint128_u *)v13 = 0;
            v14 = (void *)(v7 + 20);
            v15 = *(uint32_u *)v14;
            v16 = (void *)(v7 + 16);
            v17 = *(uint32_u *)v16;
            if (((v17 != 0) | (v15 == 0)) != 1) {
                *(uint32_u *)v13 = v15;
                v18 = *(ptr_u *)(v7 + 24);
                memcpy(0, v18, (uint64_t)v15 << 2);
                v19 = *(uint32_u *)v16;
            } else {
                v19 = v17;
                v18 = *(ptr_u *)(v7 + 24);
            }
            *(uint32_u *)v13 = v19;
            *(uint32_u *)(v6 + 20) = v15;
            *(uint32_u *)v14 = 0;
            *(ptr_u *)(v6 + 24) = v18;
            *(uint32_u *)v16 = 0;
        continue_b10:
            sub_140641050(v6 + 32, v7 + 32);
            *(v256_u *)(v6 + 48) = *(v256_u *)(v7 + 48);
            sub_1443aac60(v6 + 80, v7 + 80);
            *(v256_u *)(v6 + 84) = *(v256_u *)(v7 + 84);
            *(uint64_u *)(v6 + 113) = *(uint64_u *)(v7 + 113);
            *(uint64_u *)(v6 + 128) = *(uint64_u *)(v7 + 128);
            *(uint8_t *)(v6 + 136) = *(uint8_t *)(v7 + 136);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v20 = v2 * 144 + (uint64_t)a1;
        v21 = v1 * 144 + (uint64_t)a1;
        if (v1 != v2) {
            *(uint128_u *)v20 = 0;
            v22 = (void *)(v21 + 4);
            v23 = *(uint32_u *)v22;
            v24 = *(uint32_u *)v21;
            if (((v24 != 0) | (v23 == 0)) != 1) {
                *(uint32_u *)v20 = v23;
                v25 = *(ptr_u *)(v21 + 8);
                memcpy(0, v25, ((uint64_t)v23 << 2) + ((uint64_t)v23 << 4));
                v26 = *(uint32_u *)v21;
            } else {
                v26 = v24;
                v25 = *(ptr_u *)(v21 + 8);
            }
            *(uint32_u *)v20 = v26;
            *(uint32_u *)(v20 + 4) = v23;
            *(uint32_u *)v22 = 0;
            *(ptr_u *)(v20 + 8) = v25;
            *(uint32_u *)v21 = 0;
            v27 = (void *)(v20 + 16);
            *(uint128_u *)v27 = 0;
            v28 = (void *)(v21 + 20);
            v29 = *(uint32_u *)v28;
            v30 = (void *)(v21 + 16);
            v31 = *(uint32_u *)v30;
            if (((v31 != 0) | (v29 == 0)) != 1) {
                *(uint32_u *)v27 = v29;
                v32 = *(ptr_u *)(v21 + 24);
                memcpy(0, v32, (uint64_t)v29 << 2);
                v33 = *(uint32_u *)v30;
            } else {
                v33 = v31;
                v32 = *(ptr_u *)(v21 + 24);
            }
            *(uint32_u *)v27 = v33;
            *(uint32_u *)(v20 + 20) = v29;
            *(uint32_u *)v28 = 0;
            *(ptr_u *)(v20 + 24) = v32;
            *(uint32_u *)v30 = 0;
        }
        sub_140641050(v20 + 32, v21 + 32);
        *(v256_u *)(v20 + 48) = *(v256_u *)(v21 + 48);
        sub_1443aac60(v20 + 80, v21 + 80);
        *(v256_u *)(v20 + 84) = *(v256_u *)(v21 + 84);
        *(uint64_u *)(v20 + 113) = *(uint64_u *)(v21 + 113);
        *(uint64_u *)(v20 + 128) = *(uint64_u *)(v21 + 128);
        *(uint8_t *)(v20 + 136) = *(uint8_t *)(v21 + 136);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v34 = (v3 - 1) >> 1;
            v35 = a1 + v34 * 144;
            if (!(a4->f0x74_f32 > *(float_u *)(v35 + 116))) break;
            v36 = v3 * 144 + (uint64_t)a1;
            if (v34 == v3) goto continue_b32;
            *(uint128_u *)v36 = 0;
            v37 = v35 + 4;
            v38 = *(uint32_u *)v37;
            v39 = *(uint32_u *)v35;
            if (((v39 != 0) | (v38 == 0)) != 1) {
                *(uint32_u *)v36 = v38;
                v40 = *(ptr_u *)(v35 + 8);
                memcpy(0, v40, ((uint64_t)v38 << 2) + ((uint64_t)v38 << 4));
                v41 = *(uint32_u *)v35;
            } else {
                v41 = v39;
                v40 = *(ptr_u *)(v35 + 8);
            }
            *(uint32_u *)v36 = v41;
            *(uint32_u *)(v36 + 4) = v38;
            *(uint32_u *)v37 = 0;
            *(ptr_u *)(v36 + 8) = v40;
            *(uint32_u *)v35 = 0;
            v42 = (void *)(v36 + 16);
            *(uint128_u *)v42 = 0;
            v43 = v35 + 20;
            v44 = *(uint32_u *)v43;
            v45 = v35 + 16;
            v46 = *(uint32_u *)v45;
            if (((v46 != 0) | (v44 == 0)) != 1) {
                *(uint32_u *)v42 = v44;
                v47 = *(ptr_u *)(v35 + 24);
                memcpy(0, v47, (uint64_t)v44 << 2);
                v48 = *(uint32_u *)v45;
            } else {
                v48 = v46;
                v47 = *(ptr_u *)(v35 + 24);
            }
            *(uint32_u *)v42 = v48;
            *(uint32_u *)(v36 + 20) = v44;
            *(uint32_u *)v43 = 0;
            *(ptr_u *)(v36 + 24) = v47;
            *(uint32_u *)v45 = 0;
        continue_b32:
            sub_140641050(v36 + 32, v35 + 32);
            *(v256_u *)(v36 + 48) = *(v256_u *)(v35 + 48);
            sub_1443aac60(v36 + 80, v35 + 80);
            *(v256_u *)(v36 + 84) = *(v256_u *)(v35 + 84);
            *(uint64_u *)(v36 + 113) = *(uint64_u *)(v35 + 113);
            *(uint64_u *)(v36 + 128) = *(uint64_u *)(v35 + 128);
            *(uint8_t *)(v36 + 136) = *(uint8_t *)(v35 + 136);
            if (v34 <= a2) goto L_b37;
            v3 = v34;
        }
    }
    v34 = v3;
L_b37:
    v49 = a1 + v34 * 144;
    if (v49 != a4) {
        *(uint128_u *)v49 = 0;
        v50 = a4->f0x4_32;
        v51 = a4->f0x0_32;
        if (((v51 != 0) | (v50 == 0)) != 1) {
            *(uint32_u *)v49 = v50;
            v52 = (void *)a4->f0x8_64;
            memcpy(0, v52, ((uint64_t)v50 << 2) + ((uint64_t)v50 << 4));
            v53 = a4->f0x0_32;
        } else {
            v53 = v51;
            v52 = (void *)a4->f0x8_64;
        }
        *(uint32_u *)v49 = v53;
        *(uint32_u *)(v49 + 4) = v50;
        a4->f0x4_32 = 0;
        *(ptr_u *)(v49 + 8) = v52;
        a4->f0x0_32 = 0;
        v54 = v49 + 16;
        *(uint128_u *)v54 = 0;
        v55 = a4->f0x14_32;
        v56 = a4->f0x10_32;
        if (((v56 != 0) | (v55 == 0)) != 1) {
            *(uint32_u *)v54 = v55;
            v57 = (void *)a4->f0x18_64;
            memcpy(0, v57, (uint64_t)v55 << 2);
            v58 = a4->f0x10_32;
        } else {
            v58 = v56;
            v57 = (void *)a4->f0x18_64;
        }
        *(uint32_u *)v54 = v58;
        *(uint32_u *)(v49 + 20) = v55;
        a4->f0x14_32 = 0;
        *(ptr_u *)(v49 + 24) = v57;
        a4->f0x10_32 = 0;
    }
    sub_140641050(v49 + 32, (void *)a4 + 32);
    *(v256_u *)(v49 + 48) = *(v256_u *)((void *)a4 + 48);
    sub_1443aac60(v49 + 80, (void *)a4 + 80);
    *(v256_u *)(v49 + 84) = *(v256_u *)((void *)a4 + 84);
    *(uint64_u *)(v49 + 113) = a4->f0x71_64;
    *(uint64_u *)(v49 + 128) = a4->f0x80_64;
    *(uint8_t *)(v49 + 136) = a4->f0x88_8;
    return;
}
