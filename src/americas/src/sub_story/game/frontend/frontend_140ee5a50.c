#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

void sub_140ee5a50(void *a1)
{
    sub_140ee5a80(a1 + 0x7680);
    sub_140ee5a80(a1 + 32); return;
}

void sub_140ee5a80(struct s_140ee5a80_0 *a1)
{
    uint32_t v1, v2, v7, v8, v10, v35, v41, v51, v58, v60, v62;
    bool v3, v59, v64, v68;
    struct s_140ee5a80_32 *v4;
    uint16_t v5, v6, v15, v17, v18, v19, v33, v42;
    uint64_t v9, v12, v13, v20, v21, v22, v23, v26, v27, v34, v38, v39, v46, v48, v53, v55, v57;
    int32_t v11, v31, v45, v47, v50, v52;
    void *v14, *v16, *v24, *v25, *v28, *v30, *v32, *v36, *v37, *v40, *v43, *v54, *v56;
    v256_t v29, v44, v49;
    int64_t v61, v63, v65, v66, v67;
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = a1->f0x38_32;
    local_88 = (uint64_t)a1;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(ptr_u *)&local_80[32] = (void *)a1 + 56;
            v4 = (struct s_140ee5a80_32 *)local_88;
            v5 = v4->f0x30_16;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = 0;
                v6 = v5;
                do {
                    v9 = v4->f0x28_64 + ((uint64_t)v8 << 6);
                    v10 = *(uint32_u *)(v9 + 20);
                    if ((int32_t)v10 >= 0) {
                        if ((uint32_t)sub_144dc06d0(*(uint32_u *)(v9 + 16), v7) > v10) {
                            v4 = (struct s_140ee5a80_32 *)local_88;
                            v11 = (uint32_t)v6 - 1;
                            if (v11 <= (uint16_t)v8) {
                                v6 = v11;
                            } else {
                                v12 = (uint16_t)v8;
                                do {
                                    v13 = v4->f0x28_64 + (v12 << 6);
                                    *(v256_u *)v13 = *(v256_u *)(v13 + 64);
                                    *(uint8_t *)(v13 + 32) = *(uint8_t *)(v13 + 96);
                                    v14 = (void *)(v13 + 48);
                                    v15 = *(uint16_u *)v14;
                                    v16 = (void *)(v13 + 112);
                                    v17 = *(uint16_u *)v16;
                                    if (v15 == v17 || *(uint16_u *)(v13 + 50) == 0) {
                                        v18 = v15;
                                        v19 = v17;
                                    } else {
                                        v20 = *(uint64_u *)(v13 + 40);
                                        if (v20 == 0) {
                                            v18 = v15;
                                            v19 = v17;
                                        } else {
                                            sub_144d9c130(v20);
                                            v18 = *(uint16_u *)v14;
                                            v19 = *(uint16_u *)v16;
                                        }
                                    }
                                    if (v18 == v19) {
                                        v21 = *(uint64_u *)(v13 + 40);
                                    } else {
                                        *(uint16_u *)v14 = v19;
                                        *(uint16_u *)(v13 + 50) = v19;
                                        if (v19 == 0) {
                                            *(uint64_u *)(v13 + 40) = 0;
                                            goto continue_b40;
                                        }
                                        v22 = (uint32_t)v19 << 6;
                                        v21 = sub_144d9c140(16, v22);
                                        v23 = 0;
                                        do {
                                            v24 = (void *)(v21 + v23);
                                            if (v24 != NULL) {
                                                *(uint128_t *)(v24 + 16) = 0;
                                                *(uint64_u *)(v24 + 32) = 0x412000000001ffff;
                                                *(uint128_u *)(v24 + 40) = 0;
                                                *(uint64_u *)(v24 + 56) = 0;
                                            }
                                            v23 = v23 + 64;
                                        } while (v22 != v23);
                                        *(uint64_u *)(v13 + 40) = v21;
                                        v19 = *(uint16_u *)v14;
                                    }
                                    if (v19 == 0) goto continue_b40;
                                    v25 = *(ptr_u *)(v13 + 104);
                                    v26 = (uint32_t)v19 << 6;
                                    v27 = 0;
                                    do {
                                        v28 = v25 + v27;
                                        v29 = *(v256_u *)v28;
                                        v30 = (void *)(v21 + v27);
                                        *(v256_u *)(v30 + 32) = *(v256_u *)(v28 + 32);
                                        *(v256_u *)v30 = v29;
                                        v27 = v27 + 64;
                                    } while (v26 != v27);
                                continue_b40:
                                    v12 = v12 + 1;
                                    *(uint8_t *)(v13 + 56) = *(uint8_t *)(v13 + 120);
                                    v31 = (uint32_t)v4->f0x30_16 - 1;
                                } while (v31 > (int32_t)v12);
                                v6 = v31;
                            }
                            v4->f0x30_16 = v6;
                            v8 = v8 - 1;
                            goto continue_b56;
                        }
                    }
                    v32 = (void *)(v9 + 48);
                    v33 = *(uint16_u *)v32;
                    if (v33 == 0) {
                        v4 = (struct s_140ee5a80_32 *)local_88;
                    } else {
                        v34 = 0;
                        v35 = v33;
                        do {
                            v36 = (void *)(v9 + 40);
                            v37 = *(ptr_u *)v36;
                            v38 = (uint32_t)v34;
                            v39 = v38 << 6;
                            v40 = v37 + v39;
                            v41 = *(uint32_u *)(v40 + 52);
                            if (v41 != 0) {
                                if ((uint8_t)sub_144e3f250(v41, v7) != 0) {
                                    v38 = (uint32_t)(v34 - 1);
                                    if (*(uint8_t *)(v9 + 32) != 1) {
                                        v42 = v35 - 1;
                                        *(uint16_u *)v32 = v42;
                                        v43 = v37 + ((uint32_t)v42 << 6);
                                        v44 = *(v256_u *)v43;
                                        *(v256_u *)(v40 + 32) = *(v256_u *)(v43 + 32);
                                        *(v256_u *)v40 = v44;
                                        v35 = *(uint16_u *)v32;
                                        goto continue_b52;
                                    }
                                    v45 = (uint32_t)(uint16_t)v35 - 1;
                                    if (v45 <= (int32_t)v34) {
                                        v35 = v45;
                                    } else {
                                        v46 = v39 + 64;
                                        do {
                                            v47 = (uint32_t)v34 + 1;
                                            v48 = *(uint64_u *)v36 + v46;
                                            v49 = *(v256_u *)v48;
                                            *(v256_u *)(v48 - 32) = *(v256_u *)(v48 + 32);
                                            *(v256_u *)(v48 - 64) = v49;
                                            v50 = (uint32_t)*(uint16_u *)v32 - 1;
                                            v34 = (uint32_t)v47;
                                            v46 = v46 + 64;
                                        } while (v50 > v47);
                                        v35 = v50;
                                    }
                                    *(uint16_u *)v32 = v35;
                                    goto continue_b52;
                                }
                            }
                        continue_b52:
                            v51 = (uint32_t)v38 + 1;
                            v34 = v51;
                        } while (v51 < (uint16_t)v35);
                        v4 = (struct s_140ee5a80_32 *)local_88;
                        v6 = v4->f0x30_16;
                    }
                continue_b56:
                    v52 = v8 + 1;
                    v8 = v52;
                } while ((int32_t)v8 < v6);
            }
            v53 = v4->f0x340_64;
            if (v53 == 0) {
                sub_140465670(*(uint64_u *)&local_80[32]);
                return;
            }
            *(uint64_u *)local_80 = v53;
            *(ptr_u *)&local_80[8] = (void *)v4 + 688;
            if (v6 == 0) {
                sub_140465670(*(uint64_u *)&local_80[32]);
                return;
            }
            v54 = (void *)v4->f0x28_64;
            v55 = (uint32_t)v6 << 6;
            do {
                v56 = *(ptr_u *)v54;
                if (v56 != NULL) {
                    *(ptr_u *)&local_80[16] = v54;
                    *(uint8_t *)&local_80[24] = 0;
                    VCALL(v56, 2)(v56, local_80, v54);
                }
                v54 = v54 + 64;
                v55 = v55 - 64;
            } while (v55 != 0);
            sub_140465670(*(uint64_u *)&local_80[32]);
            return;
        }
        v57 = v1;
        v58 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
        v59 = v1 == v58;
        if (v1 != v58) {
            v1 = v59 ? v57 : (uint64_t)v58;
            continue;
        }
        v60 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v60 != 0) {
            v61 = a1->f0x48_64;
            v62 = v60;
            for (;;) {
                if (v61 < 4294967296) {
                    pause();
                    v61 = a1->f0x48_64;
                } else {
                    v63 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                    v64 = v61 == v63;
                    v65 = v64 ? v61 : v63;
                    if (v61 == v65) goto L_b17;
                    v61 = v65;
                }
                if (v62 == 1) break;
                v62 = v62 - 1;
            }
        }
        v66 = a1->f0x48_64;
        do {
            *(uint64_u *)local_80 = v66;
            for (; v66 <= 4294967295; v66 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180((void *)a1 + 72, 1, local_80) != 0) goto L_b17;
            }
            v67 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
            v68 = v66 == v67;
            v66 = v68 ? v66 : v67;
        } while (*(uint64_u *)local_80 != (uint64_t)v66);
    L_b17:
        v1 = v57;
    }
}
