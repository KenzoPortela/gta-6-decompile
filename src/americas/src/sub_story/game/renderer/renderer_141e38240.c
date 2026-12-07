#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e38240.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a5020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e38240(struct s_141e38240_0 *a1, struct s_141e38240_1 *a2)
{
    uint16_t v1, v5, v41;
    uint32_t v2, v9;
    struct s_141e38240_1 *v3;
    void *v4, *v8, *v21, *v22, *v27, *v32, *v33, *v34;
    struct s_141e38240_32 *v6, *v10, *v13, *v19, *v23, *v24, *v42;
    uint64_t v7, v11, v12, v15, v17, v18, v20, v25, v26, v29, v30, v31, v36, v37;
    int64_t v14;
    struct s_141e38240_33 *v16;
    int32_t v28, v35, v38, v40;
    bool v39;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_80 = (uint64_t)a2;
    if (v1 != 0) {
        local_68 = (uint64_t)a1;
        v2 = 0;
        v3 = a2;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141e38240_32 *)a1->f0x8_64;
            v7 = (uint64_t)v2 * 432;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = (void *)v10 + 432;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v12 = v12 >> 1;
                    v15 = v12 * 432;
                    if (*(uint32_u *)((void *)v13 + v15) < v9) {
                        v12 = ~v12 + v14;
                        v13 = (void *)v13 + 432 + v15;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == (uint64_t)v5 * 432 + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b17;
                v11 = ((uint64_t)v13 - (uint64_t)v6) / 432;
            }
            if ((uint32_t)v11 != -1) {
                v16 = (void *)v6 + (uint64_t)(uint32_t)v11 * 432 + 16;
                goto L_b32;
            }
        L_b17:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v17 = v5;
            } else {
                v18 = (uint64_t)v5 + 16;
                local_70 = (uint64_t)v6;
                local_58 = (uint64_t)v4;
                local_50 = v7;
                local_48 = (uint64_t)v3;
                local_60 = v18;
                v19 = (struct s_141e38240_32 *)sub_144d9c140(16, v18 * 432);
                v20 = (uint64_t)v5 * 432;
                local_78 = (uint64_t)v19;
                if (v5 != 0) {
                    v21 = (void *)v6 + v20;
                    v22 = (void *)v19 + 404;
                    v23 = v19;
                    v24 = v6;
                    v25 = 0;
                    do {
                        if (v23 == NULL) goto continue_b25;
                        v26 = v25 * 432;
                        v23->f0x0_32 = v24->f0x0_32;
                        memcpy((void *)v23 + 16, (void *)v24 + 16, 379);
                        v23->f0x18c_64 = v24->f0x18c_64;
                        v27 = v22 + v26;
                        *(uint32_u *)(v27 + 8) = 0;
                        *(uint64_u *)v27 = 0;
                        v28 = v24->f0x1a0_32;
                        v23->f0x1a0_32 = v28;
                        if (v28 != 0) {
                            v29 = (int64_t)v28 << 2;
                            v30 = 0;
                            do {
                                *(uint32_u *)((void *)v23 + v30 + 404) = *(uint32_u *)((void *)v24 + v30 + 404);
                                v30 = v30 + 4;
                            } while (v29 != v30);
                        }
                        v23->f0x1a4_32 = v24->f0x1a4_32;
                    continue_b25:
                        v24 = (void *)v24 + 432;
                        v23 = (void *)v23 + 432;
                        v25 = v25 + 1;
                    } while (v24 != v21);
                }
                v31 = v20 + (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint32_u *)v31 = 0;
                    sub_140c29e90(v31 + 16);
                }
                *(uint32_u *)(v31 + 432) = 0;
                sub_140c29e90(v31 + 448);
                *(uint32_u *)(v31 + 864) = 0;
                sub_140c29e90(v31 + 880);
                *(uint32_u *)(v31 + 1296) = 0;
                sub_140c29e90(v31 + 1312);
                *(uint32_u *)(v31 + 1728) = 0;
                sub_140c29e90(v31 + 1744);
                *(uint32_u *)(v31 + 2160) = 0;
                sub_140c29e90(v31 + 2176);
                *(uint32_u *)(v31 + 2592) = 0;
                sub_140c29e90(v31 + 2608);
                *(uint32_u *)(v31 + 3024) = 0;
                sub_140c29e90(v31 + 3040);
                *(uint32_u *)(v31 + 3456) = 0;
                sub_140c29e90(v31 + 3472);
                *(uint32_u *)(v31 + 3888) = 0;
                sub_140c29e90(v31 + 3904);
                *(uint32_u *)(v31 + 4320) = 0;
                sub_140c29e90(v31 + 4336);
                *(uint32_u *)(v31 + 4752) = 0;
                sub_140c29e90(v31 + 4768);
                *(uint32_u *)(v31 + 5184) = 0;
                sub_140c29e90(v31 + 5200);
                *(uint32_u *)(v31 + 5616) = 0;
                sub_140c29e90(v31 + 5632);
                *(uint32_u *)(v31 + 6048) = 0;
                sub_140c29e90(v31 + 6064);
                *(uint32_u *)(v31 + 6480) = 0;
                sub_140c29e90(v31 + 6496);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v18;
                a1->f0x8_64 = (uint64_t)v19;
                v17 = a1->f0x10_16;
                v6 = v19;
            }
            a1->f0x10_16 = v17 + 1;
            v32 = (void *)v6 + (uint64_t)(uint16_t)v17 * 432;
            *(uint32_u *)v32 = *(uint32_u *)v8;
            v4 = (void *)v3->f0x8_64;
            v16 = v32 + 16;
        L_b32:
            v33 = v4 + v7;
            v34 = v33 + 16;
            memcpy(v16, v34, 379);
            v16->f0x17c_64 = *(uint64_u *)(v33 + 396);
            if (v16 == v34) goto continue_141e3862c;
            v35 = *(uint32_u *)(v33 + 416);
            v16->f0x190_32 = v35;
            if (v35 == 0) goto continue_141e3862c;
            v36 = (int64_t)v35 << 2;
            v37 = 0;
            do {
                *(uint32_u *)((void *)v16 + v37 + 388) = *(uint32_u *)(v34 + v37 + 388);
                v37 = v37 + 4;
            } while (v36 != v37);
        continue_141e3862c:
            v38 = v2 + 1;
            v16->f0x194_32 = *(uint32_u *)(v33 + 420);
            v39 = v38 >= v3->f0x10_16;
            v40 = v39 ? 0 : v38;
            v3 = v39 ? NULL : v3;
            v2 = v40;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v41 = a1->f0x10_16;
        if (v41 != 0) {
            v42 = (struct s_141e38240_32 *)a1->f0x8_64;
            sub_1437a5020(v42, (void *)v42 + (uint64_t)v41 * 432, v41);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
