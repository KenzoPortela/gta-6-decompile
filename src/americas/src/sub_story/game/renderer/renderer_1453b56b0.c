#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b56b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_144791b20.h"
#include "americas/src/sub_story/game/physics/physics_144791c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

void sub_1453b56b0(struct s_1453b56b0_0 *a1, struct s_1453b56b0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v28, v29, v30, v31, v33, v34, v35, v36, v38, v41, v42, v44, v46, v47, v48, v54, v56, v57;
    void *v2, *v16, *v27, *v40, *v53, *v55;
    uint16_t v5;
    struct s_1453b56b0_32 *v6;
    uint8_t v8, v32, v51;
    uint64_t v14, v25, v39, v45, v49, v50;
    struct s_144db9200_0 *v37, *v43, *v52;
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = a2->f0x414_32;
    v2 = (void *)a2->f0x418_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != 0) {
            *(uint32_u *)v2 = 0;
            v4 = a2->f0x414_32 - 1;
            a2->f0x414_32 = v4;
            v3 = v4;
        }
        v2 = v2 + 4;
    }
    a2->f0x620_64 = 0xffffffffffffffff;
    if ((a1->f0x2b_8 & 0x20) == 0) {
        return;
    }
    *(ptr_u *)&local_250[8] = local_240;
    *(uint64_u *)local_250 = 128;
    *(v256_u *)local_240 = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[416] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[480] = v256(0, 0, 0, 0);
    v5 = a1->f0x24_16;
    if (v5 != 0) {
        v6 = (struct s_1453b56b0_32 *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
        v7 = v5;
        do {
            v8 = v6->f0xf_8;
            if (v8 != 3) {
                if (v8 != 10) goto continue_b10;
                v9 = v6->f0x8_32;
                v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                for (;;) {
                    v13 = a2->f0x410_32;
                    if (v13 == 0) goto continue_b59;
                    v14 = a2->f0x418_64;
                    v15 = v13 - 1;
                    v16 = (void *)(v14 + ((uint64_t)(v15 & v12) << 2));
                    v17 = *(uint32_u *)v16;
                    if (v17 == v9) break;
                    v18 = v17;
                    while (v18 != 0) {
                        v16 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v16 - v14 + 4) >> 2) & v15) << 2));
                        v19 = *(uint32_u *)v16;
                        if (v19 == v9) goto break_b25;
                        v18 = v19;
                    }
                    if (a2->f0x414_32 != v13 * 75 / 100) {
                        *(uint32_u *)v16 = v9;
                        a2->f0x414_32 = a2->f0x414_32 + 1;
                        break;
                    }
                continue_b59:
                    sub_144791b20((void *)a2 + 1040, v13 << 1);
                }
            } else {
                v20 = v6->f0x8_32;
                v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                for (;;) {
                    v24 = *(uint32_u *)local_250;
                    if (v24 == 0) goto continue_b56;
                    v25 = *(uint64_u *)&local_250[8];
                    v26 = v24 - 1;
                    v27 = (void *)(v25 + ((uint64_t)(v26 & v23) << 2));
                    v28 = *(uint32_u *)v27;
                    if (v28 == v20) break;
                    v29 = v28;
                    while (v29 != 0) {
                        v27 = (void *)(v25 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v25 + 4) >> 2) & v26) << 2));
                        v30 = *(uint32_u *)v27;
                        if (v30 == v20) goto break_b25;
                        v29 = v30;
                    }
                    if (*(uint32_u *)&local_250[4] == v24 * 75 / 100) goto continue_b56;
                    *(uint32_u *)v27 = v20;
                    *(uint32_u *)&local_250[4] = *(uint32_u *)&local_250[4] + 1;
                    v31 = v6->f0x8_32;
                    v32 = (uint8_t)((uint32_t)v6->f0xc_16 >> 13) & 1;
                    v33 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                    v35 = (v34 >> 16) ^ v34;
                    for (;;) {
                        v36 = a2->f0x0_32;
                        if (v36 == 0) goto continue_b57;
                        v37 = (struct s_144db9200_0 *)a2->f0x8_64;
                        v38 = v36 - 1;
                        v39 = v38 & v35;
                        v40 = (void *)v37 + (v39 << 3);
                        v41 = *(uint32_u *)v40;
                        if (v41 != v31) {
                            v42 = v41;
                            for (;;) {
                                if (v42 == 0) {
                                    if (a2->f0x4_32 == v36 * 75 / 100) goto continue_b57;
                                    *(uint32_u *)v40 = v31;
                                    a2->f0x4_32 = a2->f0x4_32 + 1;
                                    v43 = (struct s_144db9200_0 *)a2->f0x8_64;
                                    v44 = a2->f0x0_32;
                                    v45 = (uint64_t)v40 - (uint64_t)v43;
                                    v46 = v45 >> 3;
                                    if (v44 != (uint32_t)(v45 >> 3)) {
                                        for (;;) {
                                            if (*(uint32_u *)((void *)v43 + ((uint64_t)v46 << 3)) != 0) break;
                                            v47 = v46 + 1;
                                            if (v44 == v47) {
                                                v46 = v44;
                                                break;
                                            }
                                            v46 = v47;
                                        }
                                    }
                                    *(uint8_t *)((void *)v43 + ((uint64_t)v46 << 3) + 4) = v32;
                                    goto break_b32;
                                }
                                v39 = (uint32_t)(((uint64_t)v40 - (uint64_t)v37 + 8) >> 3) & v38;
                                v40 = (void *)v37 + (v39 << 3);
                                v48 = *(uint32_u *)v40;
                                if (v48 == v31) break;
                                v42 = v48;
                            }
                        }
                        for (;;) {
                            if (v36 == (uint32_t)v39) {
                                v49 = v36;
                                break;
                            }
                            v49 = (uint32_t)v39;
                            if (*(uint32_u *)((void *)v37 + (v49 << 3)) != 0) break;
                            v39 = (uint32_t)v39 + 1;
                        }
                        v50 = (uint64_t)v37 + ((uint64_t)(uint32_t)v49 << 3) + 4;
                        v51 = *(uint8_t *)v50;
                        *(uint8_t *)v50 = v32;
                        if (v51 != v32) break;
                        goto break_b25;
                    continue_b57:
                        sub_144791c40(a2, v36 << 1);
                    }
                break_b32:
                    a2->f0x628_64 = 0xffffffffffffffff;
                    break;
                continue_b56:
                    sub_144791b20(local_250, v24 << 1);
                }
            }
        break_b25:
            v6->f0x8_32 = 0;
            v6->f0xf_8 = 0;
        continue_b10:
            v6 = (void *)v6 + v6->f0xe_8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (a2->f0x628_64 == -1) {
        v52 = (struct s_144db9200_0 *)a2->f0x8_64;
        a2->f0x628_64 = sub_145232960(v52, mulhi_u32(a2->f0x0_32 * 75 / 100 * 100, 0x1b4e81b5) & 0xfffffff8);
    }
    a1->f0x2b_8 = a1->f0x2b_8 & 0xdf;
    v53 = *(ptr_u *)&local_250[8];
    v54 = *(uint32_u *)&local_250[4];
    v55 = v53;
    v56 = v54;
    while (v56 != 0) {
        if (*(uint32_u *)v55 != 0) {
            *(uint32_u *)v55 = 0;
            v57 = *(uint32_u *)&local_250[4] - 1;
            *(uint32_u *)&local_250[4] = v57;
            v56 = v57;
        }
        v55 = v55 + 4;
    }
    if ((void *)local_240 != v53 && v53 != NULL) {
        sub_144d9c130(v53);
    }
    return;
}
