#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142117a70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/text/text_14189c650.h"

uint64_t class_14667baa0::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v25, v32, v35, v38, v41;
    void *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v22, *v26, *v27, *v33, *v34, *v36, *v37,
        *v39, *v40, *v42, *v43;
    uint16_t v23, v24, v28, v29, v30, v31;
    uint8_t local_d8[128];
    uint128_t local_58;
    uint8_t local_40[12];

    *(ptr_u *)local_40 = local_d8;
    *(uint32_u *)&local_40[8] = 8;
    v1 = this->f0x2c_32;
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = sub_14189cb20(((struct class_14667af70 *)(this)), &local_58, local_40);
    if ((uint8_t)v2 != 0) {
        v3 = a2->f0x4_32;
        if (a2->f0x0_32 - v3 < 8) {
            v2 = v3;
        } else if (a3->f0x0_32 - a3->f0x4_32 < 6) {
            v2 = v3;
        } else {
            v4 = v3 + 1;
            v5 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v4;
            *(uint128_t *)(((char *)(v5)) + ((uint64_t)v3 << 4)) = *(uint128_t *)local_d8;
            v6 = a2->f0x4_32;
            v7 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v6 + 1;
            *(uint128_t *)(((char *)(v7)) + ((uint64_t)v6 << 4)) = *(uint128_t *)&local_d8[16];
            v8 = a2->f0x4_32;
            v9 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v8 + 1;
            *(uint128_t *)(((char *)(v9)) + ((uint64_t)v8 << 4)) = *(uint128_t *)&local_d8[32];
            v10 = a2->f0x4_32;
            v11 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v10 + 1;
            *(uint128_t *)(((char *)(v11)) + ((uint64_t)v10 << 4)) = *(uint128_t *)&local_d8[48];
            v12 = a2->f0x4_32;
            v13 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v12 + 1;
            *(uint128_t *)(((char *)(v13)) + ((uint64_t)v12 << 4)) = *(uint128_t *)&local_d8[64];
            v14 = a2->f0x4_32;
            v15 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v14 + 1;
            *(uint128_t *)(((char *)(v15)) + ((uint64_t)v14 << 4)) = *(uint128_t *)&local_d8[80];
            v16 = a2->f0x4_32;
            v17 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v16 + 1;
            *(uint128_t *)(((char *)(v17)) + ((uint64_t)v16 << 4)) = *(uint128_t *)&local_d8[96];
            v18 = a2->f0x4_32;
            v19 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v18 + 1;
            *(uint128_t *)(((char *)(v19)) + ((uint64_t)v18 << 4)) = *(uint128_t *)&local_d8[112];
            v20 = a3->f0x4_32;
            v21 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v20 + 1;
            v22 = ((char *)(v21)) + ((uint64_t)v20 << 4);
            *(uint8_t *)(((char *)(v22)) + 3) = 5;
            *(uint16_u *)(((char *)(v22)) + 4) = v3;
            *(uint16_u *)(((char *)(v22)) + 6) = v4;
            v23 = v3 + 2;
            *(uint16_u *)(((char *)(v22)) + 8) = v23;
            v24 = v3 + 3;
            *(uint16_u *)(((char *)(v22)) + 10) = v24;
            v25 = a3->f0x4_32;
            v26 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v25 + 1;
            v27 = ((char *)(v26)) + ((uint64_t)v25 << 4);
            *(uint8_t *)(((char *)(v27)) + 3) = 5;
            v28 = v3 + 7;
            *(uint16_u *)(((char *)(v27)) + 4) = v28;
            v29 = v3 + 6;
            *(uint16_u *)(((char *)(v27)) + 6) = v29;
            v30 = v3 + 5;
            *(uint16_u *)(((char *)(v27)) + 8) = v30;
            v31 = v3 + 4;
            *(uint16_u *)(((char *)(v27)) + 10) = v31;
            v32 = a3->f0x4_32;
            v33 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v32 + 1;
            v34 = ((char *)(v33)) + ((uint64_t)v32 << 4);
            *(uint8_t *)(((char *)(v34)) + 3) = 5;
            *(uint16_u *)(((char *)(v34)) + 4) = v24;
            *(uint16_u *)(((char *)(v34)) + 6) = v23;
            *(uint16_u *)(((char *)(v34)) + 8) = v29;
            *(uint16_u *)(((char *)(v34)) + 10) = v28;
            v35 = a3->f0x4_32;
            v36 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v35 + 1;
            v37 = ((char *)(v36)) + ((uint64_t)v35 << 4);
            *(uint8_t *)(((char *)(v37)) + 3) = 5;
            *(uint16_u *)(((char *)(v37)) + 4) = v4;
            *(uint16_u *)(((char *)(v37)) + 6) = v3;
            *(uint16_u *)(((char *)(v37)) + 8) = v31;
            *(uint16_u *)(((char *)(v37)) + 10) = v30;
            v38 = a3->f0x4_32;
            v39 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v38 + 1;
            v40 = ((char *)(v39)) + ((uint64_t)v38 << 4);
            *(uint8_t *)(((char *)(v40)) + 3) = 5;
            *(uint16_u *)(((char *)(v40)) + 4) = v23;
            *(uint16_u *)(((char *)(v40)) + 6) = v4;
            *(uint16_u *)(((char *)(v40)) + 8) = v30;
            *(uint16_u *)(((char *)(v40)) + 10) = v29;
            v41 = a3->f0x4_32;
            v42 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v41 + 1;
            v43 = ((char *)(v42)) + ((uint64_t)v41 << 4);
            *(uint8_t *)(((char *)(v43)) + 3) = 5;
            *(uint16_u *)(((char *)(v43)) + 4) = v3;
            *(uint16_u *)(((char *)(v43)) + 6) = v24;
            *(uint16_u *)(((char *)(v43)) + 8) = v28;
            *(uint16_u *)(((char *)(v43)) + 10) = v31;
            v2 = v3;
        }
    }
    return v2;
}
