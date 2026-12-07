#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535f100.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/audio/audio_14067b540.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/network/network_143ed7b60.h"
#include "americas/src/sub_story/game/network/network_143ed7bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14535f4c0.h"

void sub_14535f100(void *a1, struct s_14535f100_1 *a2)
{
    uint16_t v1, v3;
    struct s_14535f100_32 *v2;
    uint64_t v4, v9, v10, v11, v12, v13, v14, v20, v21, v22, v23, v25, v34, v35, v40, v41, v49, v50;
    void *v5, *v6, *v7, *v19, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v36, *v37, *v38, *v42, *v43,
        *v46, *v51;
    uint32_t v8, v15, v16, v17, v18, v24, v31, v39, v44, v45, v47, v48;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[80];
    uint8_t local_78[17];
    uint8_t local_60[17];
    uint64_t local_48;

    sub_14067b540(a2, a1);
    local_d0 = (uint64_t)local_c8;
    *(uint64_u *)local_d8 = 8;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[64] = 0;
    *(ptr_u *)&local_c8[72] = local_78;
    *(uint32_u *)&local_c8[64] = 2;
    *(uint8_t *)&local_78[16] = 0;
    local_48 = (uint64_t)a2;
    v1 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
    sub_14535f4c0(a1 + 88, local_60, &local_48);
    v2 = (struct s_14535f100_32 *)local_48;
    if (v2 != NULL) {
        v3 = atomic_add16((uint64_t)&v2->f0x38_16, 0xffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    if (*(uint8_t *)&local_60[16] == 1) {
        v4 = *(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 7);
        v5 = (void *)(v4 + 8);
        v6 = (void *)(v4 + 24);
        v7 = (void *)(v4 + 16);
        *(ptr_u *)v7 = v6;
        *(uint64_u *)v5 = 8;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 56) = v256(0, 0, 0, 0);
        v8 = *(uint32_u *)&local_d8[4];
        if (v8 != 0) {
            v9 = mulhi_u64((uint64_t)v8 * 100 + 74, 0x369d0369d0369d1) - 1;
            v10 = (v9 >> 1) | v9;
            v11 = (v10 >> 2) | v10;
            v12 = (v11 >> 4) | v11;
            v13 = (v12 >> 8) | v12;
            v14 = (v13 >> 16) | v13;
            v15 = ((uint32_t)(v14 >> 32) | (uint32_t)v14) + 1;
            if (v15 < 9) {
                v16 = v8;
            } else {
                sub_143ed7bd0(v5, v15 > 32 ? v15 : 32, __noarg, __noarg);
                v17 = *(uint32_u *)&local_d8[4];
                if (v17 == 0) {
                    v18 = 0;
                    goto L_b3;
                }
                v16 = v17;
            }
            v19 = (void *)local_d0;
            do {
                v20 = *(uint64_u *)v19;
                if (v20 == 0) goto continue_b41;
                v21 = *(uint64_u *)v7;
                v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                v24 = *(uint32_u *)v5 - 1;
                v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
                v26 = (void *)(v21 + 8);
                while (*(uint64_u *)(v21 + (v25 << 3)) != 0) {
                    v25 = (uint32_t)(((uint64_t)v26 + (v25 << 3) - v21) >> 3) & v24;
                }
                v27 = (void *)(v21 + (v25 << 3));
                VCALL(v20, 1)(v20, v24);
                v28 = *(ptr_u *)v27;
                if (v28 != NULL) {
                    VCALL(v28, 2)(v28);
                }
                *(uint64_u *)v27 = v20;
                v16 = v16 - 1;
            continue_b41:
                v19 = v19 + 8;
            } while (v16 != 0);
            v18 = *(uint32_u *)&local_d8[4];
        } else {
            v18 = 0;
        }
    L_b3:
        *(uint32_u *)(v4 + 12) = v18;
        v29 = (void *)(v4 + 96);
        *(uint64_u *)v29 = v4 + 104;
        v30 = (void *)(v4 + 88);
        *(uint64_u *)v30 = 2;
        v31 = *(uint32_u *)&local_c8[68];
        if (v31 != 0) {
            v32 = *(ptr_u *)&local_c8[72];
            sub_143ed7b60(v30, v31);
            v33 = *(ptr_u *)v29;
            v34 = (uint64_t)v31 << 3;
            v35 = 0;
            do {
                v36 = v33 + v35;
                if (v36 == NULL) goto continue_b47;
                v37 = *(ptr_u *)(v32 + v35);
                *(ptr_u *)v36 = v37;
                if (v37 != NULL) {
                    VCALL(v37, 1)(v37);
                }
            continue_b47:
                v35 = v35 + 8;
            } while (v34 != v35);
            *(uint32_u *)(v4 + 92) = v31;
        }
        *(uint8_t *)(v4 + 120) = *(uint8_t *)&local_78[16];
    }
    v38 = *(ptr_u *)&local_c8[72];
    v39 = *(uint32_u *)&local_c8[68];
    if (v39 != 0) {
        v40 = (uint64_t)v39 << 3;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(v38 + v41);
            if (v42 != NULL) {
                VCALL(v42, 2)(v42);
            }
            v41 = v41 + 8;
        } while (v40 != v41);
        v38 = *(ptr_u *)&local_c8[72];
    }
    *(uint32_u *)&local_c8[68] = 0;
    if ((void *)local_78 != v38 && v38 != NULL) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&local_c8[64] = 2;
    *(uint64_u *)&local_c8[72] = 0;
    v43 = (void *)local_d0;
    v44 = *(uint32_u *)&local_d8[4];
    if (v44 != 0) {
        v45 = v44;
        do {
            v46 = *(ptr_u *)v43;
            if (v46 != NULL) {
                VCALL(v46, 2)(v46);
                *(uint64_u *)v43 = 0;
                v47 = *(uint32_u *)&local_d8[4] - 1;
                *(uint32_u *)&local_d8[4] = v47;
                v45 = v47;
            }
            v43 = v43 + 8;
        } while (v45 != 0);
        v43 = (void *)local_d0;
    }
    v48 = *(uint32_u *)local_d8;
    if (v48 != 0) {
        v49 = (uint64_t)v48 << 3;
        v50 = 0;
        do {
            v51 = *(ptr_u *)(v43 + v50);
            if (v51 != NULL) {
                VCALL(v51, 2)(v51);
            }
            v50 = v50 + 8;
        } while (v49 != v50);
        v43 = (void *)local_d0;
    }
    if ((void *)local_c8 != v43 && v43 != NULL) {
        sub_144d9c130(v43);
    }
    return;
}
