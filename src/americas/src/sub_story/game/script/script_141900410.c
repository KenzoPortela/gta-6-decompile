#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141900410.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141900410(struct s_141900410_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_20;
        }
    }
    sub_1419004a0(v1 + 8, &local_18);
    v5 = local_18;
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

void sub_1419004a0(struct s_1419004a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v16, v18, v19, v20, v22, v25, v32, v33, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v49;
    struct s_1419004a0_32 *v2, *v6, *v35;
    uint8_t v10, v23, v26;
    struct s_1419004a0_35 *v14;
    uint32_t v15, v17, v27, v46, v48, v50;
    void *v21, *v24, *v29, *v30;
    bool v28;
    uint16_t v31, v34;
    struct s_1419004a0_36 *v47;
    uint8_t local_6088[40];
    uint8_t local_6060[16];
    uint8_t local_6050[16];
    uint8_t local_6040[24576];

    __chkstk();
    *(uint64_u *)&local_6060[8] = a2;
    *(ptr_u *)&local_6050[8] = local_6040;
    *(uint64_u *)local_6050 = 1024;
    v1 = 16;
    do {
        *(uint64_u *)(local_6088 + v1 + 56) = 0;
        v1 = v1 + 24;
    } while ((uint32_t)v1 != 0x6010);
    a1->f0x28_64 = (uint64_t)local_6050;
    a1->f0x8_32 = 0;
    v2 = (struct s_1419004a0_32 *)sub_140aeb590(0, 256, &g_14abc3cb0);
    a1->f0x20_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a1->f0x20_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a1->f0x20_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    while (a1->f0x8_32 < *(uint32_u *)(a1->f0x18_64 + 8)) {
        sub_1414a1d50(a1);
    }
    v6 = (struct s_1419004a0_32 *)a1->f0x20_64;
    if (v6->f0x8_32 != 0) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)local_6060 - v7;
        v9 = v8 >> 9;
        v10 = (v8 > 0xffffff) | ((uint64_t)local_6060 < v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)((void *)v6 + v6->f0x10_32 * (uint32_t)v11 + 40);
            v13 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_6060 = v12;
            if (((v13 + 0x1fffff < v12) | (v13 > v12) | v10) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v9) = 1;
                v12 = *(uint64_u *)local_6060;
            }
            if (((uint32_t)*(uint16_u *)(*(uint64_u *)v12 + 108) & 0x4001) == 0) {
                v14 = (struct s_1419004a0_35 *)a1->f0x28_64;
                v11 = v11 + 1;
                v15 = v14->f0x0_32;
                if (v15 == 0) goto continue_b13;
                v16 = v14->f0x8_64;
                v17 = v15 - 1;
                v18 = v11 * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v17;
                v21 = (void *)(v16 + v20 * 24);
                v22 = *(uint64_u *)v21;
                v23 = v22 != 0;
                if (((v22 == v11) | (v22 == 0)) == 0) {
                    v24 = (void *)(v16 + 24);
                    for (;;) {
                        v20 = ((uint32_t)(((uint64_t)v24 + v20 * 24 - v16) >> 3) * 0xaaaaaaab) & v17;
                        v21 = (void *)(v16 + v20 * 24);
                        v25 = *(uint64_u *)v21;
                        v26 = v25 != 0;
                        v23 = v26;
                        if ((v26 & (v25 != v11)) == 0) break;
                    }
                }
                if (v23 == 0) goto continue_b13;
                v27 = (uint32_t)(((uint64_t)v21 - v16) >> 3) * 0xaaaaaaab;
                for (;;) {
                    v28 = v15 == v27;
                    if (v28) break;
                    v29 = (void *)(v16 + (uint64_t)v27 * 24);
                    if (*(uint64_u *)v29 == 0) goto continue_1419006ae;
                    if (v28) break;
                    v30 = v29 + 16;
                    v31 = *(uint16_u *)v30;
                    if (v31 == 0) break;
                    v32 = *(uint64_u *)&g_14abce1e8;
                    v33 = 0;
                    v34 = v31;
                    do {
                        v35 = (struct s_1419004a0_32 *)a1->f0x20_64;
                        v36 = *(uint64_u *)(v29 + 8) + (v33 << 3);
                        v37 = *(uint64_u *)((void *)v35 + v35->f0x10_32 * *(uint32_u *)(v36 + 4) + 40);
                        v38 = *(uint64_u *)local_6060 + *(uint32_u *)v36 + 8;
                        *(uint64_u *)v38 = v37;
                        v39 = *(uint64_u *)&g_14abce178;
                        if (((v39 + 0x1fffff >= v37) & (v39 <= v37)) != 1) goto continue_b29;
                        v40 = v38 - v32;
                        if (((v40 > 0xffffff) | (v38 < v32)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                            v34 = *(uint16_u *)v30;
                        }
                    continue_b29:
                        v33 = v33 + 1;
                    } while (v33 < v34);
                    break;
                continue_1419006ae:
                    v27 = v27 + 1;
                }
            } else {
                v11 = v11 + 1;
            }
        continue_b13:
            v6 = (struct s_1419004a0_32 *)a1->f0x20_64;
        } while (v11 < v6->f0x8_32);
    }
    v41 = *(uint64_u *)&g_14abce178;
    v42 = v6->f0x28_64;
    v43 = *(uint64_u *)&local_6060[8];
    *(uint64_u *)v43 = v42;
    if (((v41 + 0x1fffff >= v42) & (v41 <= v42)) == 1) {
        v44 = *(uint64_u *)&g_14abce1e8;
        v45 = v43 - v44;
        if (((v45 > 0xffffff) | (v43 < v44)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v45 >> 9)) = 1;
        }
    }
    *(uint128_u *)&a1->f0x20_64 = 0;
    v46 = *(uint32_u *)&local_6050[4];
    v47 = *(ptr_u *)&local_6050[8];
    if (v46 != 0) {
        v48 = v46;
        do {
            if (v47->f0x0_64 == 0) goto continue_b44;
            v47->f0x0_64 = 0;
            if (v47->f0x12_16 != 0) {
                v49 = v47->f0x8_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                    v48 = *(uint32_u *)&local_6050[4];
                }
            }
            v50 = v48 - 1;
            *(uint32_u *)&local_6050[4] = v50;
            v48 = v50;
        continue_b44:
            v47 = (void *)v47 + 24;
        } while (v48 != 0);
        v47 = *(ptr_u *)&local_6050[8];
    }
    if ((void *)local_6040 != v47 && v47 != NULL) {
        sub_144d9c130(v47);
    }
    return;
}
