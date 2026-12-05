#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a29a30.h"
#include "unsorted/140058f30.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141d29ab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ad40.h"
#include "unsorted/145ebbf20.h"

int32_t sub_140a29a30(struct s_140a29a30_0 *a1, struct s_140a29a30_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v6, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v27, *v32;
    uint64_t v5, v8, v9, v10, v26, v29, v31, v33, v34;
    uint16_t v28, v30;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        local_78 = (uint64_t)a1;
        local_70 = (uint64_t)a2;
        sub_145ebbf20(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 * 184;
            v6 = v3 + 72;
            v7 = v4 + 72;
            local_60 = (uint64_t)v6;
            local_68 = (uint64_t)v7;
            v8 = 0;
            do {
                if ((uint64_t)v4 + v8 != 0) {
                    v9 = (uint64_t)v3 + 178 + v8;
                    v10 = (uint64_t)v4 + 176 + v8;
                    *(uint64_u *)(v10 - 176) = *(uint64_u *)(v9 - 178);
                    *(v256_u *)(v10 - 168) = *(v256_u *)(v9 - 170);
                    v11 = (void *)(v9 - 138);
                    *(uint8_t *)(v10 - 136) = *(uint8_t *)v11;
                    v12 = (void *)(v9 - 130);
                    *(uint64_u *)(v10 - 128) = *(uint64_u *)v12;
                    v13 = (void *)(v9 - 122);
                    *(uint32_u *)(v10 - 120) = *(uint32_u *)v13;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)v13 = 0;
                    *(uint8_t *)v11 = 1;
                    *(uint32_u *)(v10 - 112) = *(uint32_u *)(v9 - 114);
                    *(uint128_u *)(v10 - 104) = 0;
                    sub_140c4eb90(v7 + v8, v6 + v8);
                    v14 = (void *)(v9 - 90);
                    *(uint8_t *)(v10 - 88) = *(uint8_t *)v14;
                    v15 = (void *)(v9 - 82);
                    *(uint64_u *)(v10 - 80) = *(uint64_u *)v15;
                    v16 = (void *)(v9 - 74);
                    *(uint32_u *)(v10 - 72) = *(uint32_u *)v16;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v16 = 0;
                    *(uint8_t *)v14 = 1;
                    v17 = (void *)(v9 - 66);
                    *(uint8_t *)(v10 - 64) = *(uint8_t *)v17;
                    v18 = (void *)(v9 - 58);
                    *(uint64_u *)(v10 - 56) = *(uint64_u *)v18;
                    v19 = (void *)(v9 - 50);
                    *(uint32_u *)(v10 - 48) = *(uint32_u *)v19;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)v19 = 0;
                    *(uint8_t *)v17 = 1;
                    v20 = (void *)(v9 - 42);
                    *(uint8_t *)(v10 - 40) = *(uint8_t *)v20;
                    v21 = (void *)(v9 - 34);
                    *(uint64_u *)(v10 - 32) = *(uint64_u *)v21;
                    v22 = (void *)(v9 - 26);
                    *(uint32_u *)(v10 - 24) = *(uint32_u *)v22;
                    *(uint64_u *)v21 = 0;
                    *(uint32_u *)v22 = 0;
                    *(uint8_t *)v20 = 1;
                    v23 = (void *)(v9 - 18);
                    *(uint8_t *)(v10 - 16) = *(uint8_t *)v23;
                    v24 = (void *)(v9 - 10);
                    *(uint64_u *)(v10 - 8) = *(uint64_u *)v24;
                    v25 = (void *)(v9 - 2);
                    *(uint32_u *)v10 = *(uint32_u *)v25;
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)v25 = 0;
                    *(uint8_t *)v23 = 1;
                }
                v8 = v8 + 184;
            } while (v5 != v8);
            v26 = 0;
            do {
                v27 = v3 + v26;
                v28 = *(uint16_u *)(v27 + 178);
                if (v28 != 0) {
                    sub_140155dd0(*(uint64_u *)(v27 + 168), v28);
                }
                if (*(uint16_u *)(v27 + 154) != 0) {
                    v29 = *(uint64_u *)(v27 + 144);
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
                v30 = *(uint16_u *)(v27 + 130);
                if (v30 != 0) {
                    sub_141d29ab0(*(uint64_u *)(v27 + 120), v30);
                }
                if (*(uint16_u *)(v27 + 106) != 0) {
                    v31 = *(uint64_u *)(v27 + 96);
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                }
                *(uint32_u *)(v27 + 76) = 0;
                v32 = v27 + 80;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v27 + 72) = 0;
                *(uint64_u *)v32 = 0;
                sub_14512ad40(v3 + 8 + v26);
                v26 = v26 + 184;
            } while (v5 != v26);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v34 = a1->f0x8_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
