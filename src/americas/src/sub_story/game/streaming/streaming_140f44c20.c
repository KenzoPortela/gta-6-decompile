#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f44c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/camera/camera_1404da5d0.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140f44c20(void)
{
    sub_140f44c40(*(uint64_u *)&g_149e39e10 + 48);
    return 1;
}

void sub_140f44c40(struct s_140f44c40_0 *a1)
{
    uint64_t v1, v2;
    struct s_140f44c40_34 *v3;
    uint8_t v4;
    uint8_t local_40[21];

    if (a1->f0x50_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x18_64 + ((uint32_t)*(uint16_u *)(a1->f0x48_64 + (v1 << 1)) << 5);
        *(uint32_u *)&local_40[8] = *(uint32_u *)(v2 + 8);
        *(uint64_u *)local_40 = *(uint64_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_40[12] = *(uint32_u *)(v2 + 12);
            v4 = v3->f0x8_8;
            *(uint8_t *)&local_40[18] = *(uint8_t *)(v2 + 18);
            *(uint16_u *)&local_40[16] = *(uint16_u *)(v2 + 16);
            if (v4 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_40[12] = *(uint32_u *)(v2 + 12);
            *(uint8_t *)&local_40[18] = *(uint8_t *)(v2 + 18);
            *(uint16_u *)&local_40[16] = *(uint16_u *)(v2 + 16);
        }
        *(uint8_t *)&local_40[19] = *(uint8_t *)(v2 + 19);
        *(uint8_t *)&local_40[20] = *(uint8_t *)(v2 + 20);
        sub_140f44d30(a1, local_40);
        v1 = v1 + 1;
    } while (v1 < a1->f0x50_16);
    return;
}

void sub_140f44d30(struct s_140f44d30_0 *a1, struct s_140f44d30_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8, v18, v19, v26, v29, v30, v39, v41, v42, v43, v44, v46, v48, v50;
    bool v3, v47, v52, v56;
    uint64_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v17, v25, v28, v31, v32, v33, v34, v35, v36, v37,
        v38, v40, v45;
    struct s_140f44d30_32 *v16, *v27;
    struct s_140f44d30_33 *v20;
    uint16_t v21;
    void *v22, *v24;
    uint8_t v23;
    int64_t v49, v51, v53, v54, v55;
    uint64_t local_48;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 == 0) {
                sub_140465670((void *)a1 + 32); return;
            }
            v5 = a2->f0x0_64;
            if (v5 == 0) {
                sub_140465670((void *)a1 + 32); return;
            }
            v6 = a2->f0x8_32;
            if (v6 == 0) {
                sub_140465670((void *)a1 + 32); return;
            }
            v7 = a1->f0x8_64;
            v8 = v4 - 1;
            v9 = ((uint64_t)a2->f0x12_8 << 32) | a2->f0x10_16;
            v10 = (((((uint64_t)a2->f0xc_32 << 32) | a2->f0x13_16) + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
            v11 = v9 ^ v10;
            v12 = ((v10 >> 47) ^ v11) * 0x9ddfea08eb382d69;
            v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
            v14 = (((v5 ^ v6) + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
            v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
            v16 = (struct s_140f44d30_32 *)(v7 + ((uint64_t)((((uint32_t)(v15 >> 47) ^ (uint32_t)v15) * 0xeb382d69) & v8) << 5));
            v17 = v16->f0x0_64;
            if (v17 == 0) {
                sub_140465670((void *)a1 + 32); return;
            }
            v18 = v16->f0x8_32;
            if (v18 == 0) {
                sub_140465670((void *)a1 + 32); return;
            }
            v19 = v18;
            do {
                if (v17 == v5 && v19 == v6) {
                    if ((uint8_t)sub_144f674a0((void *)v16 + 12, (void *)a2 + 12) != 0) {
                        v20 = *(ptr_u *)&g_148012738;
                        v21 = v16->f0x18_16;
                        v22 = (void *)v20->f0x0_64;
                        v23 = (v22 == NULL) | ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & v20->f0x30_32) != 0);
                        if (v23 == 0) {
                            v24 = v22 + v20->f0x8_32 * v21;
                            VCALL(v24, 3)(v24, 1, v23, v11);
                        }
                        sub_1404da5d0(((uint32_t)v21 << 5) + a1->f0x18_64);
                        v25 = a1->f0x8_64;
                        v26 = a1->f0x0_32;
                        v27 = (struct s_140f44d30_32 *)(v25 + ((uint64_t)((uint32_t)(((uint64_t)v16 - v25 + 32) >> 5) & (v26 - 1)) << 5));
                        v28 = v27->f0x0_64;
                        if (v28 != 0) {
                            v29 = v27->f0x8_32;
                            if (v29 != 0) {
                                v30 = v29;
                                v31 = v26;
                                do {
                                    v32 = ((uint64_t)v27->f0x12_8 << 32) | v27->f0x10_16;
                                    v33 = (((((uint64_t)v27->f0xc_32 << 32) | v27->f0x13_16) + 0x651e95c4d06fbfb1) ^ v32) * 0x9ddfea08eb382d69;
                                    v34 = ((v33 >> 47) ^ (v32 ^ v33)) * 0x9ddfea08eb382d69;
                                    v35 = (uint32_t)v31;
                                    v36 = ((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69;
                                    v37 = (((v30 ^ v28) + 0x651e95c4d06fbfb1) ^ v36) * 0x9ddfea08eb382d69;
                                    v38 = ((v37 >> 47) ^ (v36 ^ v37)) * 0x9ddfea08eb382d69;
                                    v39 = v31 - 1;
                                    v40 = ((uint64_t)((((uint32_t)(v38 >> 47) ^ (uint32_t)v38) * 0xeb382d69) & v39) << 5) + v25;
                                    if ((uint32_t)(((((uint64_t)v16 < v40 ? v35 : 0) << 5) + (uint64_t)v16 - v40) >> 5) >= (uint32_t)(((((uint64_t)v27 >= v40 ? 0 : v35) << 5) + (uint64_t)v27 - v40) >> 5)) {
                                        v41 = v39;
                                    } else {
                                        v16->f0x8_32 = v27->f0x8_32;
                                        v16->f0x0_64 = v27->f0x0_64;
                                        v16->f0xc_32 = v27->f0xc_32;
                                        v16->f0x12_8 = v27->f0x12_8;
                                        v16->f0x10_16 = v27->f0x10_16;
                                        v16->f0x13_8 = v27->f0x13_8;
                                        v16->f0x14_8 = v27->f0x14_8;
                                        v16->f0x18_16 = v27->f0x18_16;
                                        v42 = a1->f0x0_32;
                                        v25 = a1->f0x8_64;
                                        v41 = v42 - 1;
                                        v31 = v42;
                                        v16 = v27;
                                    }
                                    v27 = (struct s_140f44d30_32 *)(v25 + ((uint64_t)(v41 & (uint32_t)(((uint64_t)v27 - v25 + 32) >> 5)) << 5));
                                    v28 = v27->f0x0_64;
                                    v43 = v27->f0x8_32;
                                    v30 = v43;
                                } while (((v28 != 0) & (v30 != 0)) != 0);
                            }
                        }
                        v16->f0x0_64 = 0;
                        v16->f0x8_32 = 0;
                        sub_1404da610((void *)v16 + 12);
                        a1->f0x4_32 = a1->f0x4_32 - 1;
                        sub_140465670((void *)a1 + 32); return;
                    }
                }
                v16 = (struct s_140f44d30_32 *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v16 - v7 + 32) >> 5) & v8) << 5));
                v17 = v16->f0x0_64;
                if (v17 == 0) {
                    sub_140465670((void *)a1 + 32); return;
                }
                v44 = v16->f0x8_32;
                v19 = v44;
            } while (v19 != 0);
            sub_140465670((void *)a1 + 32); return;
        }
        v45 = v1;
        v46 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 0x10000);
        v47 = v1 == v46;
        if (v1 != v46) {
            v1 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        if (v48 != 0) {
            v49 = a1->f0x30_64;
            v50 = v48;
            for (;;) {
                if (v49 < 4294967296) {
                    pause();
                    v49 = a1->f0x30_64;
                } else {
                    v51 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                    v52 = v49 == v51;
                    v53 = v52 ? v49 : v51;
                    if (v49 == v53) goto L_b17;
                    v49 = v53;
                }
                if (v50 == 1) break;
                v50 = v50 - 1;
            }
        }
        v54 = a1->f0x30_64;
        do {
            local_48 = v54;
            for (; v54 <= 4294967295; v54 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_48) != 0) goto L_b17;
            }
            v55 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (local_48 != (uint64_t)v54);
    L_b17:
        v1 = v45;
    }
}
