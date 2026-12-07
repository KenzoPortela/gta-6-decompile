#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a23e70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145ebba50.h"

struct s_141a23e70_0 *sub_141a23e70(struct s_141a23e70_0 *a1, struct s_141a23e70_1 *a2)
{
    uint32_t v1, v12, v21, v35;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v18, v19, v22, v23, v25, v26, v27, v28, v29,
        v30, v32, v33, v34, v36, v37, v39, v40, v41, v42, v43, v44, v46, v47, v54, v66;
    struct s_1403c9020_0 *v11, *v13;
    struct s_1403c9020_0 *v17;
    void *v20, *v24, *v31, *v38, *v45, *v48, *v49, *v50, *v51, *v52, *v53, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62, *v63, *v64, *v65;
    uint16_t v55;

    if ((void *)a2 != a1) {
        v1 = a1->f0x4_32;
        v2 = (void *)a1 + 8;
        if (v1 != 0) {
            v3 = v2;
            v4 = (uint64_t)v1 << 4;
            do {
                sub_1403c9020(v3);
                v3 = (void *)v3 + 16;
                v4 = v4 - 16;
            } while (v4 != 0);
        }
        a1->f0x0_64 = 3;
        v5 = a2->f0x0_64;
        if ((((uint32_t)v5 > 3) | ((uint32_t)(v5 >> 32) == 0)) != 0) {
            v6 = v5;
        } else {
            if ((uint32_t)(v5 >> 32) >= 4) {
                a1->f0x0_32 = (uint32_t)(v5 >> 32);
            }
            v7 = (uint64_t)(uint32_t)(v5 >> 32) << 4;
            v8 = 0;
            do {
                v9 = (uint64_t)a2 + v8 + 8;
                *(uint128_u *)((void *)v2 + v8) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v8 = v8 + 16;
            } while (v7 != v8);
            v10 = 8;
            for (;;) {
                sub_1403c9020((void *)a2 + v10);
                if (v10 - v7 != -8) {
                    v10 = v10 + 16;
                } else {
                    break;
                }
            }
            v6 = a2->f0x0_64;
        }
        a1->f0x0_64 = v6;
        a2->f0x0_64 = 3;
        v11 = (void *)a1 + 64;
        v12 = a1->f0x3c_32;
        if (v12 != 0) {
            v13 = v11;
            v14 = (uint64_t)v12 << 4;
            do {
                sub_1403c9020(v13);
                v13 = (void *)v13 + 16;
                v14 = v14 - 16;
            } while (v14 != 0);
        }
        a1->f0x38_64 = 3;
        v15 = a2->f0x38_64;
        if ((((uint32_t)v15 > 3) | ((uint32_t)(v15 >> 32) == 0)) != 0) {
            v16 = v15;
        } else {
            if ((uint32_t)(v15 >> 32) >= 4) {
                a1->f0x38_32 = (uint32_t)(v15 >> 32);
            }
            v17 = (void *)a2 + 64;
            v18 = (uint64_t)(uint32_t)(v15 >> 32) << 4;
            v19 = 0;
            do {
                v20 = (void *)v17 + v19;
                *(uint128_u *)((void *)v11 + v19) = *(uint128_u *)v20;
                *(uint128_u *)v20 = 0;
                v19 = v19 + 16;
            } while (v18 != v19);
            do {
                sub_1403c9020(v17);
                v17 = (void *)v17 + 16;
                v18 = v18 - 16;
            } while (v18 != 0);
            v16 = a2->f0x38_64;
        }
        a1->f0x38_64 = v16;
        a2->f0x38_64 = 3;
        v21 = a1->f0x74_32;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 3;
            v23 = 0;
            do {
                v24 = *(ptr_u *)((void *)a1 + v23 + 120);
                if (v24 != NULL) {
                    VCALL(v24, 0)(v24, 1);
                }
                v23 = v23 + 8;
            } while (v22 != v23);
        }
        a1->f0x70_64 = 3;
        v25 = a2->f0x70_64;
        if ((((uint32_t)v25 > 3) | ((uint32_t)(v25 >> 32) == 0)) == 0) {
            if ((uint32_t)(v25 >> 32) >= 4) {
                a1->f0x70_32 = (uint32_t)(v25 >> 32);
            }
            v26 = (uint64_t)(uint32_t)(v25 >> 32) << 3;
            v27 = 0;
            do {
                v28 = (uint64_t)a2 + v27 + 120;
                v29 = *(uint64_u *)v28;
                *(uint64_u *)v28 = 0;
                *(uint64_u *)((void *)a1 + v27 + 120) = v29;
                v27 = v27 + 8;
            } while (v26 != v27);
            v30 = 0;
            do {
                v31 = *(ptr_u *)((void *)a2 + v30 + 120);
                if (v31 != NULL) {
                    VCALL(v31, 0)(v31, 1);
                }
                v30 = v30 + 8;
            } while (v26 != v30);
            v25 = a2->f0x70_64;
        }
        a1->f0x70_64 = v25;
        a2->f0x70_64 = 3;
        a1->f0x90_64 = 3;
        v32 = a2->f0x90_64;
        if ((((uint32_t)v32 > 3) | ((uint32_t)(v32 >> 32) == 0)) == 0) {
            if ((uint32_t)(v32 >> 32) >= 4) {
                a1->f0x90_32 = (uint32_t)(v32 >> 32);
            }
            memcpy((void *)a1 + 152, (void *)a2 + 152, (uint64_t)(uint32_t)(v32 >> 32) << 3);
            v32 = a2->f0x90_64;
        }
        a1->f0x90_64 = v32;
        a2->f0x90_64 = 3;
        a1->f0xb0_64 = 3;
        v33 = a2->f0xb0_64;
        if ((((uint32_t)v33 > 3) | ((uint32_t)(v33 >> 32) == 0)) != 0) {
            v34 = v33;
        } else {
            if ((uint32_t)(v33 >> 32) >= 4) {
                a1->f0xb0_32 = (uint32_t)(v33 >> 32);
            }
            memcpy((void *)a1 + 184, (void *)a2 + 184, (uint64_t)(uint32_t)(v33 >> 32) << 3);
            v34 = a2->f0xb0_64;
        }
        a1->f0xb0_64 = v34;
        a2->f0xb0_64 = 3;
        v35 = a1->f0xd4_32;
        if (v35 != 0) {
            v36 = (uint64_t)v35 << 3;
            v37 = 0;
            do {
                v38 = *(ptr_u *)((void *)a1 + v37 + 216);
                if (v38 != NULL) {
                    VCALL(v38, 0)(v38, 1);
                }
                v37 = v37 + 8;
            } while (v36 != v37);
        }
        a1->f0xd0_64 = 3;
        v39 = a2->f0xd0_64;
        if ((((uint32_t)v39 > 3) | ((uint32_t)(v39 >> 32) == 0)) == 0) {
            if ((uint32_t)(v39 >> 32) >= 4) {
                a1->f0xd0_32 = (uint32_t)(v39 >> 32);
            }
            v40 = (uint64_t)(uint32_t)(v39 >> 32) << 3;
            v41 = 0;
            do {
                v42 = (uint64_t)a2 + v41 + 216;
                v43 = *(uint64_u *)v42;
                *(uint64_u *)v42 = 0;
                *(uint64_u *)((void *)a1 + v41 + 216) = v43;
                v41 = v41 + 8;
            } while (v40 != v41);
            v44 = 0;
            do {
                v45 = *(ptr_u *)((void *)a2 + v44 + 216);
                if (v45 != NULL) {
                    VCALL(v45, 0)(v45, 1);
                }
                v44 = v44 + 8;
            } while (v40 != v44);
            v39 = a2->f0xd0_64;
        }
        a1->f0xd0_64 = v39;
        a2->f0xd0_64 = 3;
        a1->f0xf0_64 = 3;
        v46 = a2->f0xf0_64;
        if ((((uint32_t)v46 > 3) | ((uint32_t)(v46 >> 32) == 0)) != 0) {
            v47 = v46;
        } else {
            if ((uint32_t)(v46 >> 32) >= 4) {
                a1->f0xf0_32 = (uint32_t)(v46 >> 32);
            }
            memcpy((void *)a1 + 248, (void *)a2 + 248, (uint64_t)(uint32_t)(v46 >> 32) << 3);
            v47 = a2->f0xf0_64;
        }
        a1->f0xf0_64 = v47;
        a2->f0xf0_64 = 3;
    }
    v48 = (void *)a1 + 272;
    sub_1403c9020(v48);
    v49 = (void *)a2 + 272;
    v50 = (void *)a1 + 288;
    *(uint128_u *)v48 = *(uint128_u *)v49;
    *(uint128_u *)v49 = 0;
    sub_1403c9020(v50);
    v51 = (void *)a2 + 288;
    v52 = (void *)a1 + 304;
    *(uint128_u *)v50 = *(uint128_u *)v51;
    *(uint128_u *)v51 = 0;
    sub_1403c9020(v52);
    v53 = (void *)a2 + 304;
    *(uint128_u *)v52 = *(uint128_u *)v53;
    *(uint128_u *)v53 = 0;
    a1->f0x140_32 = a2->f0x140_32;
    if (a1->f0x152_16 != 0) {
        v54 = a1->f0x148_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    a1->f0x148_64 = a2->f0x148_64;
    a1->f0x150_32 = a2->f0x150_32;
    a2->f0x148_64 = 0;
    a2->f0x150_32 = 0;
    v55 = a1->f0x162_16;
    if (v55 != 0) {
        sub_145ebba50(a1->f0x158_64, v55);
    }
    v56 = (void *)a1 + 384;
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x160_32 = a2->f0x160_32;
    a2->f0x158_64 = 0;
    a2->f0x160_32 = 0;
    a1->f0x178_32 = a2->f0x178_32;
    *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)((void *)a2 + 360);
    sub_1403c9020(v56);
    v57 = (void *)a2 + 384;
    v58 = (void *)a1 + 408;
    *(uint128_u *)v56 = *(uint128_u *)v57;
    *(uint128_u *)v57 = 0;
    a1->f0x194_8 = a2->f0x194_8;
    a1->f0x190_32 = a2->f0x190_32;
    sub_1403c9020(v58);
    v59 = (void *)a2 + 408;
    v60 = (void *)a1 + 424;
    *(uint128_u *)v58 = *(uint128_u *)v59;
    *(uint128_u *)v59 = 0;
    sub_1403c9020(v60);
    v61 = (void *)a2 + 424;
    v62 = (void *)a1 + 440;
    *(uint128_u *)v60 = *(uint128_u *)v61;
    *(uint128_u *)v61 = 0;
    sub_1403c9020(v62);
    v63 = (void *)a2 + 440;
    v64 = (void *)a1 + 456;
    *(uint128_u *)v62 = *(uint128_u *)v63;
    *(uint128_u *)v63 = 0;
    sub_1403c9020(v64);
    v65 = (void *)a2 + 456;
    *(uint128_u *)v64 = *(uint128_u *)v65;
    *(uint128_u *)v65 = 0;
    a1->f0x1e0_32 = a2->f0x1e0_32;
    a1->f0x1d8_64 = a2->f0x1d8_64;
    if (a1->f0x1f2_16 != 0) {
        v66 = a1->f0x1e8_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    }
    a1->f0x1e8_64 = a2->f0x1e8_64;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a2->f0x1e8_64 = 0;
    a2->f0x1f0_32 = 0;
    a1->f0x1f8_8 = a2->f0x1f8_8;
    return a1;
}
