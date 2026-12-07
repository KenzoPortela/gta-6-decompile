#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140577ef0.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"

void sub_1417c4c00(struct s_1417c4c00_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v5;
    uint8_t v3;
    void *v7;

    if ((int8_t)a1->f0xa8_8 > 0) {
        return;
    }
    if (a1->f0xaa_8 != 0) {
        return;
    }
    a1->f0xaa_8 = 1;
    do {
        v1 = a1->f0xcc_32;
        if ((((int32_t)(v1 - 1) < (int32_t)a2) | (v1 <= a2)) != 0) break;
        v2 = v1;
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)(v2 - 1);
            v5 = v4 << 2;
            if ((uint8_t)sub_1417c4cb0(a1, *(uint32_u *)(a1->f0xd0_64 + v5))   == 0) goto continue_b8;
            v6 = a1->f0xcc_32;
            if ((uint32_t)v2 != v6) {
                v7 = (void *)a1->f0xd0_64;
                *(uint32_u *)(v7 + v5) = *(uint32_u *)(v7 + ((uint64_t)(v6 - 1) << 2));
                v8 = a1->f0xcc_32;
            } else {
                v8 = v2;
            }
            a1->f0xcc_32 = v8 - 1;
            v3 = 1;
        continue_b8:
            if ((int32_t)((uint32_t)v2 - 2) >= (int32_t)a2) {
                v2 = v4;
            } else {
                break;
            }
        }
    } while ((v3 & 1) != 0);
    a1->f0xaa_8 = 0;
    return;
}

int32_t sub_1417c4cb0(struct s_1417c4cb0_0 *a1, int32_t a2)
{
    struct s_1417c4cb0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v17, v18, v20, v23, v24, v25, v30, v32, v34, v42, v44, v46, v53, v54,
        v56, v60, v62, v64;
    bool v4, v7, v12, v16, v19, v26, v31, v36, v40, v43, v48, v52, v55, v61, v66, v70;
    uint64_t v5, v22, v29, v41, v58, v59;
    int64_t v9, v11, v13, v14, v15, v33, v35, v37, v38, v39, v45, v47, v49, v50, v51, v63, v65, v67, v68,
        v69;
    void *v21, *v57;
    int32_t v27, v28;
    uint8_t local_50[16];

    if ((int8_t)a1->f0xa8_8 < 1) {
        if (a1->f0xaa_8 != 0) {
            v1 = NULL;
        } else {
            v2 = a1->f0xb0_32;
            for (;;) {
            continue_b27:
                if ((v2 & 0x1ff0000) == 0) {
                    v3 = atomic_cas32((uint64_t)&a1->f0xb0_32, v2, v2 + 1);
                    v4 = v2 == v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = atomic_cas32((uint64_t)&a1->f0xb0_32, v2, v2 + 256);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v9 = a1->f0xb8_64;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0xb8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) {
                                v2 = v5;
                                goto continue_b27;
                            }
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = a1->f0xb8_64;
                    do {
                        *(uint64_u *)local_50 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) {
                                v2 = v5;
                                goto continue_b27;
                            }
                        }
                        v15 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_50 != (uint64_t)v14);
                    v2 = v5;
                }
            }
            v1 = (struct s_1417c4cb0_32 *)(uint64_t)a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
        }
        *(uint32_u *)&local_50[12] = (uint32_t)(uint64_t)v1;
        v17 = a1->f0x0_32;
        for (;;) {
        continue_b48:
            if ((v17 & 0x1ff0000) == 0) {
                v18 = atomic_cas32((uint64_t)a1, v17, v17 + 1);
                v19 = v17 == v18;
                if (v17 != v18) {
                    v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                    continue;
                }
                if (a2 < 0) {
                    sub_140323580(a1);
                } else {
                    v20 = a1->f0x1c_32;
                    if (v20 == 0) {
                        sub_140323580(a1);
                    } else {
                        v21 = (void *)a1->f0x20_64;
                        v22 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v21 + (v22 << 3)) == (uint32_t)a2) break;
                            v22 = v22 + 1;
                            if (v20 == v22) {
                                sub_140323580(a1);
                                goto L_b70;
                            }
                        }
                        v1 = *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v22 << 3));
                        sub_140323580(a1);
                        if (v1 != NULL) {
                            if ((v1->f0x4f2_8 & 0x20) != 0) {
                                if (a1->f0xaa_8 == 0) {
                                    sub_143b200b0(a1, v1);
                                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                                }
                                return 0;
                            }
                            sub_141633230(a1, v1, 0xffffffff);
                        }
                    }
                }
            L_b70:
                v23 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (a1->f0xaa_8 != 0) {
                    return v23;
                }
                v24 = a1->f0xb0_32;
                for (;;) {
                continue_b72:
                    if ((v24 & 0x1ff0000) == 0) {
                        v25 = atomic_cas32((uint64_t)&a1->f0xb0_32, v24, v24 + 1);
                        v26 = v24 == v25;
                        if (v24 != v25) {
                            v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                            continue;
                        }
                        v27 = a1->f0xcc_32;
                        sub_140323580((void *)a1 + 176);
                        v28 = *(uint32_u *)&local_50[12];
                        if (v27 <= v28) {
                            return v23;
                        }
                        sub_1417c4c00(a1, (uint32_t)v28);
                        return v23;
                    }
                    v29 = v24;
                    v30 = atomic_cas32((uint64_t)&a1->f0xb0_32, v24, v24 + 256);
                    v31 = v24 == v30;
                    if (v24 != v30) {
                        v24 = v31 ? v29 : (uint64_t)v30;
                        continue;
                    }
                    v32 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v33 = a1->f0xb8_64;
                    v34 = v32;
                    while (v34 != 0) {
                        if (v33 < 4294967296) {
                            pause();
                            v33 = a1->f0xb8_64;
                        } else {
                            v35 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                            v36 = v33 == v35;
                            v37 = v36 ? v33 : v35;
                            if (v33 == v37) {
                                v24 = v29;
                                goto continue_b72;
                            }
                            v33 = v37;
                        }
                        v34 = v34 - 1;
                    }
                    v38 = a1->f0xb8_64;
                    do {
                        *(uint64_u *)local_50 = v38;
                        for (; v38 <= 4294967295; v38 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) {
                                v24 = v29;
                                goto continue_b72;
                            }
                        }
                        v39 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                        v40 = v38 == v39;
                        v38 = v40 ? v38 : v39;
                    } while (*(uint64_u *)local_50 != (uint64_t)v38);
                    v24 = v29;
                }
            } else {
                v41 = v17;
                v42 = atomic_cas32((uint64_t)a1, v17, v17 + 256);
                v43 = v17 == v42;
                if (v17 != v42) {
                    v17 = v43 ? v41 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v45 = a1->f0x8_64;
                v46 = v44;
                while (v46 != 0) {
                    if (v45 < 4294967296) {
                        pause();
                        v45 = a1->f0x8_64;
                    } else {
                        v47 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v48 = v45 == v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) {
                            v17 = v41;
                            goto continue_b48;
                        }
                        v45 = v49;
                    }
                    v46 = v46 - 1;
                }
                v50 = a1->f0x8_64;
                do {
                    *(uint64_u *)local_50 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_50) != 0) {
                            v17 = v41;
                            goto continue_b48;
                        }
                    }
                    v51 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_50 != (uint64_t)v50);
                v17 = v41;
            }
        }
    }
    v53 = a1->f0x0_32;
    for (;;) {
    continue_b2:
        if ((v53 & 0x1ff0000) == 0) {
            v54 = atomic_cas32((uint64_t)a1, v53, v53 + 1);
            v55 = v53 == v54;
            if (v53 != v54) {
                v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                continue;
            }
            if (a2 < 0) {
                sub_140323580(a1);
                v1 = (void *)a1 + 8;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            if ((uint32_t)sub_140577ef0((uint32_t)a2) != 4) {
                sub_140323580(a1);
                v1 = (void *)a1 + 8;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v56 = a1->f0x1c_32;
            if (v56 == 0) {
                sub_140323580(a1);
                v1 = (void *)a1 + 8;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v57 = (void *)a1->f0x20_64;
            v58 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v57 + (v58 << 3)) == (uint32_t)a2) break;
                v58 = v58 + 1;
                if (v56 == v58) {
                    sub_140323580(a1);
                    v1 = (void *)a1 + 8;
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
            }
            sub_143b200b0(a1, *(uint64_u *)(v57 + ((uint64_t)(uint32_t)v58 << 3)));
            sub_140323580(a1);
            v1 = (void *)a1 + 8;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v59 = v53;
        v60 = atomic_cas32((uint64_t)a1, v53, v53 + 256);
        v61 = v53 == v60;
        if (v53 != v60) {
            v53 = v61 ? v59 : (uint64_t)v60;
            continue;
        }
        v62 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v63 = a1->f0x8_64;
        v64 = v62;
        while (v64 != 0) {
            if (v63 < 4294967296) {
                pause();
                v63 = a1->f0x8_64;
            } else {
                v65 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                v66 = v63 == v65;
                v67 = v66 ? v63 : v65;
                if (v63 == v67) {
                    v53 = v59;
                    goto continue_b2;
                }
                v63 = v67;
            }
            v64 = v64 - 1;
        }
        v68 = a1->f0x8_64;
        do {
            *(uint64_u *)local_50 = v68;
            for (; v68 <= 4294967295; v68 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_50) != 0) {
                    v53 = v59;
                    goto continue_b2;
                }
            }
            v69 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
            v70 = v68 == v69;
            v68 = v70 ? v68 : v69;
        } while (*(uint64_u *)local_50 != (uint64_t)v68);
        v53 = v59;
    }
}
