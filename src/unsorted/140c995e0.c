#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c995e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1403e1570.h"
#include "unsorted/140c99b00.h"
#include "unsorted/1425ad550.h"

void sub_140c995e0(struct s_140c995e0_0 *a1, struct s_140c995e0_1 *a2)
{
    v256_t v1, v3, v11, v16, v19, v21, v37, v39, v44, v48, v52, v53;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v17, *v18, *v20, *v22, *v23, *v24, *v25,
        *v27, *v29, *v31, *v33, *v35, *v38, *v40, *v43, *v45, *v46, *v47, *v49, *v50, *v51, *v55;
    uint32_t v12, v13, v41, v54;
    uint128_t v26, v28, v30, v32, v34, v36;
    uint64_t v42;
    struct s_1403e1ac0_1 *v56;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint8_t local_118[100];
    uint8_t local_b0[48];
    uint128_t local_80;
    uint128_t local_70;

    v1 = *(v256_u *)a1;
    v2 = (void *)a1 + 16;
    v3 = *(v256_u *)v2;
    v4 = (void *)a1 + 48;
    local_1f8 = (uint64_t)v4;
    v5 = (void *)a1 + 64;
    v6 = (void *)a1 + 144;
    local_200 = (uint64_t)v5;
    v7 = (void *)a1 + 80;
    local_208 = (uint64_t)v7;
    v8 = (void *)a1 + 96;
    local_210 = (uint64_t)v8;
    v9 = (void *)a1 + 112;
    local_218 = (uint64_t)v9;
    v10 = (void *)a1 + 128;
    local_220 = (uint64_t)v10;
    *(v256_u *)&local_1a8[16] = v3;
    *(v256_u *)local_1a8 = v1;
    *(uint128_t *)&local_1a8[48] = *(uint128_t *)v4;
    *(uint128_t *)&local_1a8[64] = *(uint128_t *)v5;
    *(uint128_t *)&local_1a8[80] = *(uint128_t *)v7;
    *(uint128_t *)&local_1a8[96] = *(uint128_t *)v8;
    *(uint128_t *)&local_1a8[112] = *(uint128_t *)v9;
    local_128 = *(uint128_t *)v10;
    v11 = *(v256_u *)v6;
    *(v256_u *)&local_118[64] = *(v256_u *)((void *)a1 + 208);
    v12 = a1->f0xf0_32;
    *(v256_u *)local_118 = v11;
    *(uint32_u *)&local_118[96] = v12;
    *(v256_u *)&local_118[32] = *(v256_u *)((void *)a1 + 176);
    *(uint128_u *)local_b0 = 0;
    v13 = a1->f0xfc_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x100_64;
        sub_1425ad5e0(local_b0, v13);
        memcpy(*(uint64_u *)&local_b0[8], v14, ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4));
        *(uint32_u *)&local_b0[4] = v13;
    }
    v15 = (void *)a1 + 264;
    v16 = *(v256_u *)v15;
    v17 = (void *)a1 + 296;
    local_1b0 = (uint64_t)&local_128;
    local_1b8 = (uint64_t)local_118;
    local_1f0 = 264;
    local_1d0 = (uint64_t)v15;
    local_1c0 = (uint64_t)&local_80;
    *(v256_u *)&local_b0[16] = v16;
    local_80 = 0;
    sub_1403e1ac0(&local_80, v17);
    v18 = (void *)a1 + 312;
    local_70 = 0;
    local_1c8 = (uint64_t)&local_70;
    sub_1403e1ac0(&local_70, v18);
    v19 = *(v256_u *)a2;
    v20 = (void *)a2 + 16;
    v21 = *(v256_u *)v20;
    v22 = (void *)a2 + 48;
    v23 = (void *)a2 + 160;
    local_1d8 = (uint64_t)v22;
    v24 = (void *)local_1f8;
    *(v256_u *)v2 = v21;
    *(v256_u *)a1 = v19;
    *(uint128_t *)v24 = *(uint128_t *)v22;
    v25 = (void *)a2 + 64;
    v26 = *(uint128_t *)v25;
    local_1f8 = (uint64_t)v25;
    *(uint128_t *)local_200 = v26;
    v27 = (void *)a2 + 80;
    v28 = *(uint128_t *)v27;
    local_200 = (uint64_t)v27;
    *(uint128_t *)local_208 = v28;
    v29 = (void *)a2 + 96;
    v30 = *(uint128_t *)v29;
    local_208 = (uint64_t)v29;
    *(uint128_t *)local_210 = v30;
    v31 = (void *)a2 + 112;
    v32 = *(uint128_t *)v31;
    local_210 = (uint64_t)v31;
    *(uint128_t *)local_218 = v32;
    v33 = (void *)a2 + 128;
    v34 = *(uint128_t *)v33;
    local_218 = (uint64_t)v33;
    *(uint128_t *)local_220 = v34;
    v35 = (void *)a2 + 144;
    v36 = *(uint128_t *)v35;
    local_220 = (uint64_t)v35;
    *(uint128_t *)v6 = v36;
    v37 = *(v256_u *)v23;
    v38 = (void *)a2 + 192;
    v39 = *(v256_u *)v38;
    v40 = (void *)a2 + 212;
    *(v256_u *)((void *)a1 + 212) = *(v256_u *)v40;
    *(v256_u *)((void *)a1 + 192) = v39;
    *(v256_u *)((void *)a1 + 160) = v37;
    if ((void *)a2 != a1) {
        a1->f0xfc_32 = 0;
        v41 = a2->f0xfc_32;
        if (v41 != 0) {
            v42 = a2->f0x100_64;
            local_1e0 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
            local_1e8 = v42;
            sub_1425ad5e0((void *)a1 + 248, v41);
            memcpy(a1->f0x100_64, local_1e8, local_1e0);
            a1->f0xfc_32 = v41;
        }
    }
    v43 = (void *)a2 + 264;
    v44 = *(v256_u *)v43;
    v45 = (void *)local_1d0;
    local_1f0 = local_1f0 + (uint64_t)local_1a8;
    v46 = (void *)a2 + 296;
    *(v256_u *)v45 = v44;
    sub_14016e0d0(v17, v46);
    v47 = (void *)a2 + 312;
    sub_14016e0d0(v18, v47);
    v48 = *(v256_u *)local_1a8;
    v49 = (void *)local_1d8;
    v50 = (void *)local_1b0;
    v51 = (void *)local_1b8;
    *(v256_u *)v20 = *(v256_u *)&local_1a8[16];
    *(v256_u *)a2 = v48;
    *(uint128_t *)v49 = *(uint128_t *)&local_1a8[48];
    *(uint128_t *)local_1f8 = *(uint128_t *)&local_1a8[64];
    *(uint128_t *)local_200 = *(uint128_t *)&local_1a8[80];
    *(uint128_t *)local_208 = *(uint128_t *)&local_1a8[96];
    *(uint128_t *)local_210 = *(uint128_t *)&local_1a8[112];
    *(uint128_t *)local_218 = *(uint128_t *)v50;
    *(uint128_t *)local_220 = *(uint128_t *)v51;
    v52 = *(v256_u *)&local_118[16];
    v53 = *(v256_u *)&local_118[48];
    *(v256_u *)v40 = *(v256_u *)&local_118[68];
    *(v256_u *)v38 = v53;
    *(v256_u *)v23 = v52;
    if ((void *)local_1a8 != a2) {
        a2->f0xfc_32 = 0;
        v54 = *(uint32_u *)&local_b0[4];
        if (v54 != 0) {
            v55 = *(ptr_u *)&local_b0[8];
            sub_1425ad5e0((void *)a2 + 248, v54);
            memcpy(a2->f0x100_64, v55, ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4));
            a2->f0xfc_32 = v54;
        }
    }
    v56 = (struct s_1403e1ac0_1 *)local_1c0;
    *(v256_u *)v43 = *(v256_u *)local_1f0;
    sub_14016e0d0(v46, v56);
    sub_14016e0d0(v47, local_1c8);
    sub_140c99b00(local_1a8);
    return;
}
