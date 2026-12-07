#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14115bde0(struct s_14115bde0_0 *a1, struct s_14115bde0_1 *a2, struct s_14115bde0_2 *a3)
{
    uint32_t v1, v20;
    v256_t v2, v4, v6, v8, v13, v14, v16, v18, v21, v23, v25, v27, v32, v33, v35, v37, v39, v40, v41,
        v42, v47, v48, v50, v52;
    void *v3, *v5, *v7, *v15, *v17, *v19, *v22, *v24, *v26, *v34, *v36, *v38, *v49, *v51, *v53;
    uint64_t v9, v28, v43;
    uint16_t v10, v11, v12, v29, v30, v31, v44, v45, v46;
    uint8_t local_108[32];
    uint16_t local_e8;

    v1 = a2->f0x8c_32;
    if (__builtin_expect(!!(v1 < a1->f0x8c_32), 0)) {
        v2 = *(v256_u *)a2;
        v3 = (void *)a2 + 32;
        v4 = *(v256_u *)v3;
        v5 = (void *)a2 + 64;
        v6 = *(v256_u *)v5;
        v7 = (void *)a2 + 96;
        v8 = *(v256_u *)v7;
        v9 = a2->f0x80_64;
        v10 = a2->f0x88_16;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        v11 = a2->f0xac_16;
        v12 = a2->f0x8a_16;
        local_e8 = v11;
        v13 = *(v256_u *)&a2->f0x8c_32;
        *(v256_u *)local_108 = v13;
        v14 = *(v256_u *)a1;
        v15 = (void *)a1 + 32;
        v16 = *(v256_u *)v15;
        v17 = (void *)a1 + 64;
        v18 = *(v256_u *)v17;
        v19 = (void *)a1 + 96;
        *(v256_u *)v7 = *(v256_u *)v19;
        *(v256_u *)v5 = v18;
        *(v256_u *)v3 = v16;
        *(v256_u *)a2 = v14;
        a2->f0x88_16 = a1->f0x88_16;
        a2->f0x80_64 = a1->f0x80_64;
        a2->f0x8a_16 = a1->f0x8a_16;
        a2->f0xac_16 = a1->f0xac_16;
        *(v256_u *)&a2->f0x8c_32 = *(v256_u *)&a1->f0x8c_32;
        *(v256_u *)v19 = v8;
        *(v256_u *)v17 = v6;
        *(v256_u *)v15 = v4;
        *(v256_u *)a1 = v2;
        a1->f0x80_64 = v9;
        a1->f0x88_16 = v10;
        a1->f0x8a_16 = v12;
        a1->f0xac_16 = v11;
        *(v256_u *)&a1->f0x8c_32 = v13;
        v20 = a2->f0x8c_32;
    } else {
        v20 = v1;
    }
    if (__builtin_expect(!!(a3->f0x8c_32 >= v20), 1)) {
        return;
    }
    v21 = *(v256_u *)a3;
    v22 = (void *)a3 + 32;
    v23 = *(v256_u *)v22;
    v24 = (void *)a3 + 64;
    v25 = *(v256_u *)v24;
    v26 = (void *)a3 + 96;
    v27 = *(v256_u *)v26;
    v28 = a3->f0x80_64;
    v29 = a3->f0x88_16;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v30 = a3->f0xac_16;
    v31 = a3->f0x8a_16;
    local_e8 = v30;
    v32 = *(v256_u *)&a3->f0x8c_32;
    *(v256_u *)local_108 = v32;
    v33 = *(v256_u *)a2;
    v34 = (void *)a2 + 32;
    v35 = *(v256_u *)v34;
    v36 = (void *)a2 + 64;
    v37 = *(v256_u *)v36;
    v38 = (void *)a2 + 96;
    *(v256_u *)v24 = v37;
    *(v256_u *)v26 = *(v256_u *)v38;
    *(v256_u *)v22 = v35;
    *(v256_u *)a3 = v33;
    a3->f0x80_64 = a2->f0x80_64;
    a3->f0x88_16 = a2->f0x88_16;
    a3->f0x8a_16 = a2->f0x8a_16;
    a3->f0xac_16 = a2->f0xac_16;
    *(v256_u *)&a3->f0x8c_32 = *(v256_u *)&a2->f0x8c_32;
    *(v256_u *)v38 = v27;
    *(v256_u *)v36 = v25;
    *(v256_u *)v34 = v23;
    *(v256_u *)a2 = v21;
    a2->f0x80_64 = v28;
    a2->f0x88_16 = v29;
    a2->f0x8a_16 = v31;
    a2->f0xac_16 = v30;
    *(v256_u *)&a2->f0x8c_32 = v32;
    if (a2->f0x8c_32 < a1->f0x8c_32) {
        v39 = *(v256_u *)a2;
        v40 = *(v256_u *)v34;
        v41 = *(v256_u *)v36;
        v42 = *(v256_u *)v38;
        v43 = a2->f0x80_64;
        v44 = a2->f0x88_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v45 = v31;
        } else {
            sub_1455db994();
            v45 = a2->f0x8a_16;
        }
        v46 = a2->f0xac_16;
        v47 = *(v256_u *)&a2->f0x8c_32;
        v48 = *(v256_u *)a1;
        v49 = (void *)a1 + 32;
        v50 = *(v256_u *)v49;
        v51 = (void *)a1 + 64;
        v52 = *(v256_u *)v51;
        v53 = (void *)a1 + 96;
        *(v256_u *)v38 = *(v256_u *)v53;
        *(v256_u *)v36 = v52;
        *(v256_u *)v34 = v50;
        *(v256_u *)a2 = v48;
        a2->f0x88_16 = a1->f0x88_16;
        a2->f0x80_64 = a1->f0x80_64;
        a2->f0x8a_16 = a1->f0x8a_16;
        a2->f0xac_16 = a1->f0xac_16;
        *(v256_u *)&a2->f0x8c_32 = *(v256_u *)&a1->f0x8c_32;
        *(v256_u *)v53 = v42;
        *(v256_u *)v51 = v41;
        *(v256_u *)v49 = v40;
        *(v256_u *)a1 = v39;
        a1->f0x80_64 = v43;
        a1->f0x88_16 = v44;
        a1->f0x8a_16 = v45;
        a1->f0xac_16 = v46;
        *(v256_u *)&a1->f0x8c_32 = v47;
    }
    return;
}
