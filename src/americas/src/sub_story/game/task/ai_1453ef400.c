#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453ef400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_140827cb0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453ef400(struct s_1453ef400_0 *a1)
{
    uint32_t v1, v4, v5, v14, v22, v24, v25, v28, v34, v35, v36, v39, v40, v41, v42, v43, v45, v49, v50,
        v51, v53, v56, v57, v59, v61;
    uint64_t v2, v6, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v46, v54, v60, v62;
    struct s_1453ef400_32 *v3;
    void *v7, *v8, *v26, *v29, *v30, *v31, *v32, *v33;
    struct s_1453ef400_34 *v13;
    struct s_1453ef400_35 *v27;
    uint8_t v37, v38, v44, v48;
    struct s_1453ef400_38 *v47;
    struct s_1453ef400_36 *v52;
    struct s_1453ef400_37 *v55;
    uint128_t v58;
    uint8_t local_4df8[48];
    uint8_t local_4dc8[24];
    uint8_t local_4da8[40];
    uint8_t local_4d78[24];
    uint8_t local_4d58[16];
    uint8_t local_4d48[1552];
    uint8_t local_4738[101];
    uint8_t local_46c8[1552];
    uint8_t local_40b8[101];
    uint8_t local_4048[8];
    uint8_t local_4040[8];
    uint8_t local_4038[16376];

    __chkstk();
    if (sub_144eae720((void *)a1 + 4480) == 0 || a1->f0x1180_64 == 0) {
        return;
    }
    v1 = a1->f0x1190_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
            return;
        }
    }
    if (*(uint64_u *)*(uint64_u *)sub_144eae720((void *)a1 + 4480) == -1) {
        return;
    }
    v6 = sub_144eae720((void *)a1 + 4480);
    v7 = (void *)a1 + 4448;
    v8 = (void *)a1 + 4464;
    *(uint128_t *)v7 = *(uint128_u *)(*(uint64_u *)v6 + 56);
    *(uint128_t *)v8 = *(uint128_t *)v7;
    v9 = sub_144eae720((void *)a1 + 4480);
    a1->f0x11d8_32 = (a1->f0x11d8_32 & 0xfffffffd) | ((uint32_t)*(uint8_t *)(*(uint64_u *)v9 + 153) & 2);
    sub_1451c7370(sub_144eae720((void *)a1 + 4480), local_4d58);
    *(uint64_u *)local_4048 = 1024;
    v10 = 8;
    do {
        v11 = (uint64_t)local_4df8 + v10;
        *(uint64_u *)(v11 + 3504) = 0xffffffffffffffff;
        *(uint32_u *)(v11 + 3512) = 0xffffffff;
        v10 = v10 + 16;
    } while ((uint32_t)v10 != 0x4008);
    v12 = *(uint64_u *)*(uint64_u *)sub_144eae720((void *)a1 + 4480);
    v13 = *(ptr_u *)sub_144eae720((void *)a1 + 4480);
    v14 = (v13->f0x8_32 << 16) | v13->f0xc_32;
    v15 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
    v16 = (uint64_t)v14 * 0xff51afd7ed558ccd;
    v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
    v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
    v19 = ((uint32_t)v17 ^ (uint32_t)v18 ^ (uint32_t)((v18 ^ v17) >> 33)) & 0x3ff;
    v20 = (uint64_t)local_4040 + (v19 << 4);
    v21 = *(uint64_u *)v20;
    v22 = *(uint32_u *)(v20 + 8);
    if (v21 != v12 || v22 != v14) {
        if (((v22 != -1) & (v21 != -1)) == 1) {
            for (;;) {
                v19 = (uint32_t)(((uint64_t)local_4df8 + (v19 << 4) + 3504 - (uint64_t)local_4040 + 24) >> 4) & 0x3ff;
                v20 = (uint64_t)local_4040 + (v19 << 4);
                v23 = *(uint64_u *)v20;
                v24 = *(uint32_u *)(v20 + 8);
                if (v23 == v12 && v24 == v14) goto L_b16;
                if (((v23 != -1) & (v24 != -1)) == 0) break;
            }
        }
        v25 = *(uint32_u *)&local_4048[4];
        if (v25 == 768) {
            __trap("bp");
        }
        *(uint64_u *)v20 = v12;
        *(uint32_u *)(v20 + 8) = v14;
        *(uint32_u *)&local_4048[4] = v25 + 1;
    }
L_b16:
    sub_1408287f0(local_46c8, sub_144eae720((void *)a1 + 4480), local_4d58, v7, v8, local_4048);
    sub_1408287f0(local_4d48, sub_144eae720((void *)a1 + 4480), local_4d58, v7, v8, local_4048);
    v26 = (void *)a1 + 4520;
    *(v256_u *)v26 = *(v256_u *)&a1->f0x1180_64;
    a1->f0x11c8_64 = a1->f0x11a0_64;
    v27 = (struct s_1453ef400_35 *)sub_144eae720((void *)a1 + 4480);
    *(uint128_t *)local_4d78 = *(uint128_u *)v27;
    *(uint64_u *)&local_4d78[16] = v27->f0x10_64;
    *(uint64_u *)&local_4dc8[16] = v27->f0x10_64;
    *(uint128_t *)local_4dc8 = *(uint128_u *)v27;
    if ((uint8_t)sub_140827d40(local_4d78, a1) != 0) {
        while ((*(uint8_t *)&local_40b8[100] & 1) == 0) {
            sub_140827f40(local_40b8, local_40b8);
            sub_140827cb0(*(uint32_u *)&g_14929bc64, local_46c8, local_4d78, a1);
        }
        v28 = a1->f0x4_32;
        if (v28 == 0) {
            v29 = (void *)__clobbered_rdx;
        } else {
            v30 = (void *)a1 + (uint64_t)v28 * 40 - 32;
            v31 = (void *)a1 + 8;
            v29 = (void *)__clobbered_rdx;
            while (v30 != v31) {
                v32 = v31 + 32;
                *(uint64_u *)&local_4da8[32] = *(uint64_u *)v32;
                *(v256_u *)local_4da8 = *(v256_u *)v31;
                v33 = v30 + 32;
                *(uint64_u *)v32 = *(uint64_u *)v33;
                *(v256_u *)v31 = *(v256_u *)v30;
                v31 = v31 + 40;
                *(uint64_u *)v33 = *(uint64_u *)&local_4da8[32];
                v29 = v30 - 40;
                *(v256_u *)v30 = *(v256_u *)local_4da8;
                if (v30 == v31) break;
                v30 = v29;
            }
        }
        v34 = a1->f0x11d8_32;
        if (((uint8_t)v34 & 1) == 0) {
            v35 = a1->f0x0_32;
            v36 = a1->f0x4_32;
            v37 = *(uint8_t *)&local_4738[100];
            v38 = v37;
            if (v36 == v35 || (v37 & 1) != 0) {
                v39 = v34;
                v40 = v36;
                v41 = v35;
            } else {
                do {
                    sub_140828060(local_4738, local_4738);
                    sub_140827cb0(*(uint32_u *)&g_14929bc64, local_4d48, local_4dc8, a1);
                    v42 = a1->f0x0_32;
                    v43 = a1->f0x4_32;
                    v44 = *(uint8_t *)&local_4738[100];
                    v38 = v44;
                } while (v43 != v42 && (v44 & 1) == 0);
                v39 = a1->f0x11d8_32;
                v40 = v43;
                v41 = v42;
            }
            if (((uint8_t)v39 & 1) == 0) {
                if (*(uint64_u *)local_4738 != 0) {
                    v45 = *(uint32_u *)&local_4738[16];
                    v46 = (uint64_t)v45 & 0x1ffff;
                    if (v46 != 0x1ffff) {
                        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                        if (v47 == NULL) {
                            v48 = (uint32_t)v46 != 0x1ffff;
                        } else {
                            v49 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                            if (((v49 >> 17) & 0x3ff) != v45 >> 22) {
                                v48 = (uint32_t)v46 != 0x1ffff;
                            } else {
                                v50 = v47->f0x30_32;
                                if ((v49 & v50) != v50) {
                                    v48 = (uint32_t)v46 != 0x1ffff;
                                } else if (v47->f0x0_64 == 0) {
                                    v48 = (uint32_t)v46 != 0x1ffff;
                                } else {
                                    v48 = 0;
                                }
                            }
                        }
                    } else {
                        v48 = (uint32_t)v46 != 0x1ffff;
                    }
                    *(uint8_t *)&local_4738[100] = (v38 & 0xfe) | v48;
                    *(uint32_u *)&local_4738[96] = 0;
                    if (v40 == v41 || v48 != 0) goto L_b35;
                    do {
                        sub_140828060(local_4738, local_4738);
                        sub_140828910(*(uint32_u *)&g_14929bc68, local_4d48, local_4dc8, a1);
                    } while (a1->f0x4_32 != a1->f0x0_32 && (*(uint8_t *)&local_4738[100] & 1) == 0);
                    v51 = a1->f0x11d8_32 & 1;
                    goto L_b34;
                }
            }
            *(uint8_t *)&local_4738[100] = v38 | 1;
            *(uint32_u *)&local_4738[96] = 0;
            v51 = v39 & 1;
        L_b34:
            if (v51 == 0) goto L_b35;
        }
        sub_144ff6c20(local_4da8);
        v52 = (struct s_1453ef400_36 *)sub_144eae720((void *)a1 + 4480);
        *(uint128_t *)local_4d78 = *(uint128_u *)v52;
        *(uint64_u *)&local_4d78[16] = v52->f0x10_64;
        sub_140827f40(local_4d78, local_4da8);
        if (*(uint64_u *)local_4da8 == 0) {
            a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfe;
        } else {
            v53 = *(uint32_u *)&local_4da8[16];
            v54 = (uint64_t)v53 & 0x1ffff;
            if (v54 != 0x1ffff) {
                v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
                if (v55 == NULL) {
                    a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfe;
                    goto L_b35;
                }
                v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                if (((v56 >> 17) & 0x3ff) != v53 >> 22) {
                    a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfe;
                    goto L_b35;
                }
                v57 = v55->f0x30_32;
                if ((v56 & v57) != v57) {
                    a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfe;
                    goto L_b35;
                }
                if (v55->f0x0_64 == 0) {
                    a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfe;
                    goto L_b35;
                }
            }
            v58 = *(uint128_u *)local_4da8;
            *(uint64_u *)&local_4dc8[16] = *(uint64_u *)&local_4da8[16];
            *(uint128_t *)local_4dc8 = v58;
        }
    L_b35:
        sub_1400854e0((void *)a1 + 4480, local_4d78);
        sub_1400854e0(v26, local_4dc8);
    }
    v59 = *(uint32_u *)&local_4048[4];
    if (v59 == 0) {
        return;
    }
    v60 = (uint64_t)local_4038;
    v61 = v59;
    do {
        v62 = v60 - 8;
        if (*(uint64_u *)v62 != -1 && *(uint32_u *)v60 != -1) {
            *(uint64_u *)v62 = 0xffffffffffffffff;
            *(uint32_u *)v60 = 0xffffffff;
            v61 = v61 - 1;
        }
        v60 = v60 + 16;
    } while (v61 != 0);
    return;
}
