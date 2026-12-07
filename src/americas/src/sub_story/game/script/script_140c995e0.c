#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c995e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/script/script_140c99b00.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"

void sub_140c995e0(struct s_140c995e0_0 *a1, struct s_140c995e0_1 *a2)
{
    v256_t v1, v3, v11, v17, v20, v22, v38, v40, v45, v49, v53, v54;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v14, *v16, *v18, *v19, *v21, *v23, *v24, *v25, *v26,
        *v28, *v30, *v32, *v34, *v36, *v39, *v41, *v44, *v46, *v47, *v48, *v50, *v51, *v52, *v56;
    uint32_t v12, v13, v42, v55;
    uint64_t v15, v43, v57;
    uint128_t v27, v29, v31, v33, v35, v37;
    struct s_1403e1ac0_1 *v58;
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
        v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        sub_1425ad5e0(local_b0, v13);
        memcpy(*(uint64_u *)&local_b0[8], v14, v15);
        *(uint32_u *)&local_b0[4] = v13;
    }
    v16 = (void *)a1 + 264;
    v17 = *(v256_u *)v16;
    v18 = (void *)a1 + 296;
    local_1b0 = (uint64_t)&local_128;
    local_1b8 = (uint64_t)local_118;
    local_1f0 = 264;
    local_1d0 = (uint64_t)v16;
    local_1c0 = (uint64_t)&local_80;
    *(v256_u *)&local_b0[16] = v17;
    local_80 = 0;
    sub_1403e1ac0(&local_80, v18);
    v19 = (void *)a1 + 312;
    local_70 = 0;
    local_1c8 = (uint64_t)&local_70;
    sub_1403e1ac0(&local_70, v19);
    v20 = *(v256_u *)a2;
    v21 = (void *)a2 + 16;
    v22 = *(v256_u *)v21;
    v23 = (void *)a2 + 48;
    v24 = (void *)a2 + 160;
    local_1d8 = (uint64_t)v23;
    v25 = (void *)local_1f8;
    *(v256_u *)v2 = v22;
    *(v256_u *)a1 = v20;
    *(uint128_t *)v25 = *(uint128_t *)v23;
    v26 = (void *)a2 + 64;
    v27 = *(uint128_t *)v26;
    local_1f8 = (uint64_t)v26;
    *(uint128_t *)local_200 = v27;
    v28 = (void *)a2 + 80;
    v29 = *(uint128_t *)v28;
    local_200 = (uint64_t)v28;
    *(uint128_t *)local_208 = v29;
    v30 = (void *)a2 + 96;
    v31 = *(uint128_t *)v30;
    local_208 = (uint64_t)v30;
    *(uint128_t *)local_210 = v31;
    v32 = (void *)a2 + 112;
    v33 = *(uint128_t *)v32;
    local_210 = (uint64_t)v32;
    *(uint128_t *)local_218 = v33;
    v34 = (void *)a2 + 128;
    v35 = *(uint128_t *)v34;
    local_218 = (uint64_t)v34;
    *(uint128_t *)local_220 = v35;
    v36 = (void *)a2 + 144;
    v37 = *(uint128_t *)v36;
    local_220 = (uint64_t)v36;
    *(uint128_t *)v6 = v37;
    v38 = *(v256_u *)v24;
    v39 = (void *)a2 + 192;
    v40 = *(v256_u *)v39;
    v41 = (void *)a2 + 212;
    *(v256_u *)((void *)a1 + 212) = *(v256_u *)v41;
    *(v256_u *)((void *)a1 + 192) = v40;
    *(v256_u *)((void *)a1 + 160) = v38;
    if ((void *)a2 != a1) {
        a1->f0xfc_32 = 0;
        v42 = a2->f0xfc_32;
        if (v42 != 0) {
            v43 = a2->f0x100_64;
            local_1e0 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4);
            local_1e8 = v43;
            sub_1425ad5e0((void *)a1 + 248, v42);
            memcpy(a1->f0x100_64, local_1e8, local_1e0);
            a1->f0xfc_32 = v42;
        }
    }
    v44 = (void *)a2 + 264;
    v45 = *(v256_u *)v44;
    v46 = (void *)local_1d0;
    local_1f0 = local_1f0 + (uint64_t)local_1a8;
    v47 = (void *)a2 + 296;
    *(v256_u *)v46 = v45;
    sub_14016e0d0(v18, v47);
    v48 = (void *)a2 + 312;
    sub_14016e0d0(v19, v48);
    v49 = *(v256_u *)local_1a8;
    v50 = (void *)local_1d8;
    v51 = (void *)local_1b0;
    v52 = (void *)local_1b8;
    *(v256_u *)v21 = *(v256_u *)&local_1a8[16];
    *(v256_u *)a2 = v49;
    *(uint128_t *)v50 = *(uint128_t *)&local_1a8[48];
    *(uint128_t *)local_1f8 = *(uint128_t *)&local_1a8[64];
    *(uint128_t *)local_200 = *(uint128_t *)&local_1a8[80];
    *(uint128_t *)local_208 = *(uint128_t *)&local_1a8[96];
    *(uint128_t *)local_210 = *(uint128_t *)&local_1a8[112];
    *(uint128_t *)local_218 = *(uint128_t *)v51;
    *(uint128_t *)local_220 = *(uint128_t *)v52;
    v53 = *(v256_u *)&local_118[16];
    v54 = *(v256_u *)&local_118[48];
    *(v256_u *)v41 = *(v256_u *)&local_118[68];
    *(v256_u *)v39 = v54;
    *(v256_u *)v24 = v53;
    if ((void *)local_1a8 != a2) {
        a2->f0xfc_32 = 0;
        v55 = *(uint32_u *)&local_b0[4];
        if (v55 != 0) {
            v56 = *(ptr_u *)&local_b0[8];
            v57 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 4);
            sub_1425ad5e0((void *)a2 + 248, v55);
            memcpy(a2->f0x100_64, v56, v57);
            a2->f0xfc_32 = v55;
        }
    }
    v58 = (struct s_1403e1ac0_1 *)local_1c0;
    *(v256_u *)v44 = *(v256_u *)local_1f0;
    sub_14016e0d0(v47, v58);
    sub_14016e0d0(v48, local_1c8);
    sub_140c99b00(local_1a8);
    return;
}
