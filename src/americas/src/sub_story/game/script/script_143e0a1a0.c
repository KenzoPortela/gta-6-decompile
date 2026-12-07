#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e0a1a0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe8a0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145dbed90.h"

void sub_143e0a1a0(struct s_143e0a1a0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint16_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v24, v25, v29, v30, v34, v36, v40, v44, v48;
    uint16_t v3, v6, v16, v22;
    uint64_t v4, v7, v9, v11, v13, v18, v20, v26, v27, v31, v32, v35, v38, v42, v45, v46, v49, v50, v51,
        v52, v53, v56;
    void *v5, *v15, *v17, *v19, *v23, *v28, *v33, *v37, *v39, *v47, *v54, *v55;
    bool v8;
    struct s_143e0a1a0_32 *v10, *v14;
    struct s_143e0a1a0_33 *v12;
    struct s_143e0a1a0_34 *v21;
    struct s_143e0a1a0_37 *v41;
    struct s_143e0a1a0_35 *v43;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a9;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (void *)a8;
    a1->f0x10_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x20_64 = (uint64_t)&g_14abc3cb0;
    a1->f0x8_64 = *(uint64_u *)v5;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x76_64 = 0;
    a1->f0x6c_32 = ((uint32_t)(a1->f0x98_64 != 0) << 7) | 0x4000;
    a1->f0x70_16 = *(uint16_u *)&g_14abc3d20 + v3;
    a1->f0x72_8 = 31 - (uint8_t)clz32(v2);
    a1->f0x73_8 = 0;
    v6 = *(uint16_u *)&g_14abc3d30;
    v7 = (uint32_t)v6 + 1;
    v8 = v4 == 0;
    if (v8) {
        v9 = v7;
        v10 = NULL;
    } else {
        v11 = 0;
        v10 = NULL;
        v9 = v7;
        do {
            v12 = *(ptr_u *)(a4 + (v11 << 3));
            v13 = v12->f0x80_16;
            v14 = (struct s_143e0a1a0_32 *)v12->f0x50_64;
            if (((v10 == NULL) & (v14 != NULL)) == 1) {
                a1->f0x50_64 = (uint64_t)v14;
                v10 = v14;
            }
            v9 = (uint32_t)(v9 + v13 + 1);
            v11 = v11 + 1;
        } while (v4 != v11);
    }
    v15 = (void *)sub_144f97130(((uint64_t)((uint32_t)v9 << 1) << 2) + 4);
    v16 = *(uint16_u *)&g_14abc3d2e;
    v17 = *(ptr_u *)&g_14abc3d10;
    v18 = (uint64_t)v6 << 3;
    local_60 = v16;
    memcpy(v15, v17, v18);
    v19 = v15 + v18;
    *(uint32_u *)v19 = *(uint32_u *)&g_14abc3ccc;
    *(uint32_u *)(v19 + 4) = 0;
    if (!v8) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(a4 + (v20 << 3));
            v22 = v21->f0x80_16;
            if (v22 != 0) {
                v23 = (void *)v21->f0x60_64;
                v24 = 0;
                do {
                    v25 = *(uint32_u *)v23;
                    if ((uint32_t)v7 != 0) {
                        v26 = (uint64_t)(uint32_t)v7 << 1;
                        v27 = 0;
                        do {
                            if (*(uint32_u *)(v15 + ((uint64_t)((uint32_t)v27 & 0xfffffffe) << 2)) == v25) goto continue_b14;
                            v27 = v27 + 2;
                        } while (v26 != v27);
                    }
                    v28 = v15 + ((uint64_t)(uint32_t)(v7 << 1) << 2);
                    *(uint32_u *)v28 = v25;
                    *(uint32_u *)(v28 + 4) = 0;
                    v7 = (uint32_t)v7 + 1;
                continue_b14:
                    v29 = v24 + 1;
                    v23 = v23 + 8;
                    v24 = v29;
                } while (v24 != v22);
            }
            v30 = v21->f0x1c_32;
            if ((uint32_t)v7 != 0) {
                v31 = (uint64_t)(uint32_t)v7 << 1;
                v32 = 0;
                do {
                    if (*(uint32_u *)(v15 + ((uint64_t)((uint32_t)v32 & 0xfffffffe) << 2)) == v30) goto continue_b20;
                    v32 = v32 + 2;
                } while (v31 != v32);
            }
            v33 = v15 + ((uint64_t)(uint32_t)(v7 << 1) << 2);
            *(uint32_u *)v33 = v30;
            *(uint32_u *)(v33 + 4) = 0;
            v7 = (uint32_t)v7 + 1;
        continue_b20:
            v20 = v20 + 1;
        } while (v20 != v4);
    }
    *(uint32_u *)(v15 + ((uint64_t)(uint32_t)(v7 << 1) << 2)) = 0xffffffff;
    if ((uint32_t)v7 < 2) {
        v34 = v16;
    } else {
        v35 = *(uint64_u *)&g_14aae3878;
        v36 = *(uint32_u *)&g_14aae3870 - 1;
        local_58 = v35;
        v37 = (void *)(v35 + 16);
        local_50 = v36;
        local_48 = (uint64_t)v37;
        v38 = 1;
        v34 = v16;
        do {
            v39 = v15 + ((uint64_t)(uint32_t)(v38 << 1) << 2);
            v40 = *(uint32_u *)v39;
            if ((int32_t)v40 < 0) {
                if ((v40 >> 30) & 1) {
                    v41 = (struct s_143e0a1a0_37 *)sub_1414a2270(v40);
                } else {
                    v42 = v40 & 0x3fffffff;
                    v41 = (void *)&g_14abc3cb0 + ((v42 << 7) + (v42 << 3));
                }
            } else {
                v43 = (struct s_143e0a1a0_35 *)v10->f0x148_64;
                v44 = v10->f0x144_32;
                if (v44 != 0) {
                    v45 = v44;
                    do {
                        v46 = v45 >> 1;
                        v47 = (void *)v43 + ((v46 + (v45 & 0xfffffffffffffffe)) << 3);
                        v48 = *(uint32_u *)(v47 + 20);
                        v45 = v48 > v40 ? v46 : ~v46 + v45;
                        v43 = (struct s_143e0a1a0_35 *)(v48 <= v40 ? (uint64_t)v47 + 24 : (uint64_t)v43);
                    } while ((int64_t)v45 > 0);
                }
                v49 = v40 - v43->f0x10_32;
                v41 = (struct s_143e0a1a0_37 *)(*(uint64_u *)(v43->f0x0_64 + 48) + ((v49 << 7) + (v49 << 3)));
                if ((int32_t)v41->f0x6c_32 > -1) goto continue_b34;
                v50 = (((uint64_t)v41 >> 33) ^ (uint64_t)v41) * 0xff51afd7ed558ccd;
                v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                v52 = ((uint32_t)(v51 >> 33) ^ (uint32_t)v51) & v36;
                v53 = v52 << 4;
                for (;;) {
                    v54 = *(ptr_u *)(v35 + v53);
                    if (v54 == NULL || v54 == v41) break;
                    v52 = v36 & (uint32_t)(((v52 << 4) + (uint64_t)v37 - v35) >> 4);
                    v53 = v52 << 4;
                }
                v41 = *(ptr_u *)(v35 + (v52 << 4) + 8);
            }
        continue_b34:
            v38 = v38 + 1;
            *(uint32_u *)(v39 + 4) = v34;
            v34 = v41->f0x7e_16 + v34;
        } while (v38 != (uint32_t)v7);
    }
    if (v34 == 0) {
        v55 = NULL;
    } else {
        v55 = (void *)sub_144f97130((uint64_t)v34 << 3);
    }
    v56 = (uint64_t)v16 << 3;
    memcpy(v55, *(uint64_u *)&g_14abc3d08, v56);
    if (v34 > v16) {
        memset(v55 + v56, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((uint64_t)(~(uint32_t)v16 + v34) << 3) + 8);
    }
    a1->f0x58_64 = (uint64_t)v55;
    a1->f0x60_64 = (uint64_t)v15;
    a1->f0x7e_16 = v34;
    a1->f0x80_16 = v7;
    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = (uint32_t)sub_143e0a5b0(a1, v1);
    }
    return;
}

int32_t sub_143e0a5b0(void *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3, *v5;
    uint64_t local_20;

    if (a2 == 0) {
        sub_144fc9930(&local_20, 0);
        v1 = *(uint32_u *)&g_1498c4854;
        if (v1 == *(uint32_u *)&g_1498c4850) {
            sub_145dbed90((v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_1498c4854;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_1498c4858;
        v4 = v1 | 0xc0000000;
        *(uint32_u *)&g_1498c4854 = v2 + 1;
        v5 = v3 + ((uint64_t)(uint32_t)v2 << 3);
        *(uint64_u *)v5 = 0;
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_144fd9d80)(local_20, __noarg);
    } else {
        v5 = (void *)(((uint64_t)(a2 & 0x3fffffff) << 3) + *(uint64_u *)&g_1498c4858);
        v4 = a2;
    }
    *(ptr_u *)v5 = a1;
    return v4;
}
