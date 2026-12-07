#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a6860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1413a6860(void *a1, struct s_1413a6860_1 *a2)
{
    uint64_t rsi;
    uint128_t v1;
    struct s_1413a6860_32 *v2;
    uint32_t v3, v5, v6;
    struct s_1413a6860_33 *v4;
    uint8_t local_20[24];
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(uint128_t *)a2;
    v2 = (struct s_1413a6860_32 *)a2->f0x8_64;
    *(uint32_u *)local_20 = *(uint32_u *)&g_14a9437ac;
    *(uint128_u *)&local_20[8] = v1;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    sub_1413a68e0(a1 + 3256, local_20, &local_8, a1 + 3272);
    v4 = *(ptr_u *)&local_20[16];
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    return;
}

void sub_1413a68e0(struct s_1413a68e0_0 *a1, struct s_1413a68e0_1 *a2, uint64_t a3, struct s_1413a68e0_3 *a4)
{
    uint32_t v1, v2, v6, v8, v9, v10, v14, v20, v23, v24, v27, v29, v30, v33, v41, v43, v45, v46, v51,
        v53, v55, v57, v65, v67, v69;
    bool v3, v15, v25, v47, v54, v59, v63, v66, v71, v75;
    void *v4, *v17, *v28, *v32, *v34, *v37, *v38, *v42, *v49;
    uint64_t v5, v7, v11, v12, v13, v16, v21, v22, v26, v31, v35, v36, v39, v44, v48, v52, v64;
    struct s_1413a68e0_1 *v18;
    struct s_1413a68e0_32 *v19, *v50;
    struct s_1413a68e0_33 *v40;
    int64_t v56, v58, v60, v61, v62, v68, v70, v72, v73, v74;
    uint8_t local_60[32];

    *(uint64_u *)&local_60[8] = a3;
    v1 = a4->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a4, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_60[8];
            v5 = (uint64_t)v4 - (uint64_t)a2;
            if (v4 == a2) {
                sub_140323580(a4); return;
            }
            v6 = (uint32_t)(v5 >> 3) * 0xaaaaaaab;
            v7 = a1->f0x4_32;
            v8 = a1->f0x0_32;
            if (v6 == 0) {
                v9 = v8;
            } else {
                for (;;) {
                    v10 = v7 + v6;
                    if (v10 > v8) {
                        v11 = a1->f0x8_64;
                        v12 = (uint64_t)v8 * 3;
                        v13 = v8;
                        goto L_b28;
                    }
                    v14 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v7, v10);
                    v15 = (uint32_t)v7 == v14;
                    v16 = v15 ? v7 : (uint64_t)v14;
                    if ((uint32_t)v7 != v14) {
                        v7 = v16;
                    } else {
                        break;
                    }
                }
                v7 = (uint32_t)v16;
                v17 = (void *)(v7 * 24 + a1->f0x8_64);
                v18 = a2;
                do {
                    if (v17 == NULL) goto continue_b25;
                    *(uint32_u *)v17 = v18->f0x0_32;
                    v19 = (struct s_1413a68e0_32 *)v18->f0x10_64;
                    *(uint128_u *)(v17 + 8) = *(uint128_u *)((void *)v18 + 8);
                    if (v19 != NULL) {
                        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 1);
                    }
                continue_b25:
                    v18 = (void *)v18 + 24;
                    v17 = v17 + 24;
                } while (v18 != v4);
                v9 = a1->f0x0_32;
            }
            v11 = a1->f0x8_64;
            v12 = v7 * 3;
            v13 = v9;
        L_b28:
            v21 = v11 + (v12 << 3);
            v22 = v11 + v13 * 24;
            sub_140323580(a4);
            if (v21 != v22) {
                return;
            }
            *(uint64_u *)&local_60[24] = v6;
            v23 = a4->f0x0_32;
            for (;;) {
                if ((v23 & 0x10000ff) == 0) {
                    v24 = atomic_cas32((uint64_t)a4, v23, v23 | 0x1000000);
                    v25 = v23 == v24;
                    if (v23 != v24) {
                        v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                        continue;
                    }
                    v26 = *(uint64_u *)&local_60[24];
                    v27 = a1->f0x0_32;
                    v28 = *(ptr_u *)&local_60[8];
                    v29 = a1->f0x4_32 + (uint32_t)v26;
                    if (v27 >= v29) {
                        v30 = v27;
                    } else {
                        v31 = sub_144d9c140(8, ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4));
                        v32 = (void *)a1->f0x8_64;
                        if (a1->f0x4_32 != 0) {
                            v33 = a1->f0x4_32;
                            if (v33 != 0) {
                                v34 = v32 + 8;
                                v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
                                v36 = 0;
                                do {
                                    v37 = (void *)(v31 + v36);
                                    if (v37 != NULL) {
                                        v38 = v34 + v36;
                                        *(uint32_u *)v37 = *(uint32_u *)(v38 - 8);
                                        *(uint128_u *)(v37 + 8) = *(uint128_u *)v38;
                                        *(uint128_u *)v38 = 0;
                                    }
                                    v36 = v36 + 24;
                                } while (v35 != v36);
                                v39 = 0;
                                do {
                                    v40 = *(ptr_u *)(v32 + v39 + 16);
                                    if (v40 == NULL) goto continue_b57;
                                    v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
                                    if (v41 != 1) goto continue_b57;
                                    v42 = (void *)v40->f0x0_64;
                                    *(ptr_u *)&local_60[16] = v32;
                                    VTCALL(v42, 1)(v40);
                                    v32 = *(ptr_u *)&local_60[16];
                                    v43 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                                    if (v43 == 1) {
                                        VCALL(v40, 2)(v40);
                                        v32 = *(ptr_u *)&local_60[16];
                                    }
                                continue_b57:
                                    v39 = v39 + 24;
                                } while (v35 != v39);
                                v32 = (void *)a1->f0x8_64;
                                v26 = *(uint64_u *)&local_60[24];
                                v28 = *(ptr_u *)&local_60[8];
                            }
                        }
                        if (v32 != NULL) {
                            sub_144d9c130(v32);
                        }
                        a1->f0x8_64 = v31;
                        a1->f0x0_32 = v29;
                        v30 = v29;
                    }
                    if ((uint32_t)v26 == 0) {
                        sub_140465670(a4); return;
                    }
                    v44 = a1->f0x4_32;
                    for (;;) {
                        v45 = v44 + v26;
                        if (v45 > v30) {
                            sub_140465670(a4); return;
                        }
                        v46 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v44, v45);
                        v47 = (uint32_t)v44 == v46;
                        v48 = v47 ? v44 : (uint64_t)v46;
                        if ((uint32_t)v44 != v46) {
                            v44 = v48;
                        } else {
                            break;
                        }
                    }
                    v49 = (void *)((uint64_t)(uint32_t)v48 * 24 + a1->f0x8_64);
                    do {
                        if (v49 == NULL) goto continue_b72;
                        *(uint32_u *)v49 = a2->f0x0_32;
                        v50 = (struct s_1413a68e0_32 *)a2->f0x10_64;
                        *(uint128_u *)(v49 + 8) = *(uint128_u *)((void *)a2 + 8);
                        if (v50 != NULL) {
                            v51 = atomic_add32((uint64_t)&v50->f0x8_32, 1);
                        }
                    continue_b72:
                        a2 = (void *)a2 + 24;
                        v49 = v49 + 24;
                    } while (a2 != v28);
                    sub_140465670(a4); return;
                }
                v52 = v23;
                v53 = atomic_cas32((uint64_t)a4, v23, v23 + 0x10000);
                v54 = v23 == v53;
                if (v23 != v53) {
                    v23 = v54 ? v52 : (uint64_t)v53;
                    continue;
                }
                v55 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v55 != 0) {
                    v56 = a4->f0x10_64;
                    v57 = v55;
                    for (;;) {
                        if (v56 < 4294967296) {
                            pause();
                            v56 = a4->f0x10_64;
                        } else {
                            v58 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                            v59 = v56 == v58;
                            v60 = v59 ? v56 : v58;
                            if (v56 == v60) goto L_b48;
                            v56 = v60;
                        }
                        if (v57 == 1) break;
                        v57 = v57 - 1;
                    }
                }
                v61 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_60 = v61;
                    for (; v61 <= 4294967295; v61 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_60) != 0) goto L_b48;
                    }
                    v62 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                    v63 = v61 == v62;
                    v61 = v63 ? v61 : v62;
                } while (*(uint64_u *)local_60 != (uint64_t)v61);
            L_b48:
                v23 = v52;
            }
        } else {
            v64 = v1;
            v65 = atomic_cas32((uint64_t)a4, v1, v1 + 256);
            v66 = v1 == v65;
            if (v1 != v65) {
                v1 = v66 ? v64 : (uint64_t)v65;
                continue;
            }
            v67 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v67 != 0) {
                v68 = a4->f0x8_64;
                v69 = v67;
                for (;;) {
                    if (v68 < 4294967296) {
                        pause();
                        v68 = a4->f0x8_64;
                    } else {
                        v70 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                        v71 = v68 == v70;
                        v72 = v71 ? v68 : v70;
                        if (v68 == v72) goto L_b17;
                        v68 = v72;
                    }
                    if (v69 == 1) break;
                    v69 = v69 - 1;
                }
            }
            v73 = a4->f0x8_64;
            do {
                *(uint64_u *)local_60 = v73;
                for (; v73 <= 4294967295; v73 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_60) != 0) goto L_b17;
                }
                v74 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                v75 = v73 == v74;
                v73 = v75 ? v73 : v74;
            } while (*(uint64_u *)local_60 != (uint64_t)v73);
        L_b17:
            v1 = v64;
        }
    }
}
