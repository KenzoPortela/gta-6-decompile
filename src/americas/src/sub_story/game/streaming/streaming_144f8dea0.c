#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8dea0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7520.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7570.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_144f8dea0(struct s_144f8dea0_0 *a1)
{
    uint32_t v1, v6, v13, v20, v27, v28, v29, v31, v33, v36, v37, v39, v42, v43, v44, v47, v51, v53, v54;
    void *v2, *v9, *v14, *v21, *v22, *v25, *v38, *v46, *v48, *v56, *v58;
    uint64_t v3, v4, v7, v8, v12, v23, v24, v30, v32, v34, v40, v41, v45, v49;
    struct s_144f8dea0_32 *v5;
    struct s_144f8dea0_33 *v10;
    uint8_t v11;
    struct s_144f8dea0_34 *v15, *v16;
    struct s_144f8dea0_35 *v17;
    struct s_144f8dea0_36 *v18;
    uint16_t v19;
    struct s_144f8dea0_37 *v26;
    bool v35;
    int32_t v50, v55;
    uint64_t v52;
    struct s_144f8e280_0 *v57, *v60;
    struct s_144f8e280_1 *v59;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if ((v5->f0x10_8 & 0x10) == 0) {
                sub_1400f76b0(v5, 1, 0);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(a1->f0x24_32 == 0), 1)) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = 0;
        v6 = 0;
        do {
            v9 = (void *)a1->f0x28_64;
            v10 = *(ptr_u *)(v9 + (v8 << 3));
            v11 = v10->f0x10_8;
            if (__builtin_expect(!!((v10->f0x0_64 | v10->f0x8_64) == 0), 0)) {
                v12 = sub_1400f7520(v11, v10->f0x38_64);
                v13 = a1->f0x58_32;
                if (v13 != 0) {
                    v14 = (void *)(a1->f0x50_64 + ((v12 % v13) << 3));
                    v15 = *(ptr_u *)v14;
                    if (v15 != NULL) {
                        if (__builtin_expect(!!(v12 != v15->f0x0_64), 0)) {
                            for (;;) {
                                v16 = (struct s_144f8dea0_34 *)v15->f0x10_64;
                                if (v16 == NULL) goto L_b43;
                                if (v12 == v16->f0x0_64) {
                                    v14 = (void *)v15 + 16;
                                    v15 = v16;
                                    break;
                                }
                                v15 = v16;
                            }
                        }
                        *(uint64_u *)v14 = v15->f0x10_64;
                        v17 = (struct s_144f8dea0_35 *)a1->f0x68_64;
                        if (v17 == NULL) {
                            a1->f0x60_32 = a1->f0x60_32 - 1;
                        } else {
                            v15->f0x0_64 = v17->f0x10_64;
                            v17->f0x10_64 = (uint64_t)v15;
                            v17->f0x8_32 = v17->f0x8_32 - 1;
                            a1->f0x60_32 = a1->f0x60_32 - 1;
                        }
                    }
                }
            L_b43:
                v18 = *(ptr_u *)&g_1474558f8;
                v19 = ((uint64_t)v10 - v18->f0x0_64) / v18->f0x8_32;
                v20 = a1->f0x4_32;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = (void *)a1->f0x8_64;
                    v22 = v21;
                    v23 = (uint64_t)v20 << 1;
                    do {
                        if (*(uint16_u *)v22 != v19) goto continue_144f8e129;
                        v24 = v20 - 1;
                        v25 = v21 + (v24 << 1);
                        if (v25 != v22) {
                            *(uint16_u *)v22 = *(uint16_u *)v25;
                            v24 = a1->f0x4_32 - 1;
                        }
                        a1->f0x4_32 = v24;
                        break;
                    continue_144f8e129:
                        v22 = v22 + 2;
                        v23 = v23 - 2;
                    } while (v23 != 0);
                }
                sub_1400f7570(v10);
                v26 = *(ptr_u *)&g_1474558f8;
                v27 = ((uint64_t)v10 - v26->f0x0_64) / v26->f0x8_32;
                v28 = ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0x7f000000) | v27) + 0x1000000;
                v29 = (v28 & 0x7f000000) != 0 ? v28 : (v27 & 0xffffff) | 0x1000000;
                v30 = v26->f0x20_64;
                v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                v33 = v29 & 0x7f000000;
                v32 = v29 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0xffffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, ((v30 & 0xffffffff00000000) | v32) + 0x100000000);
                    v35 = v30 == v34;
                    if (__builtin_expect(!!(v30 != v34), 0)) {
                        v30 = v35 ? v30 : v34;
                    } else {
                        break;
                    }
                }
                if (v26->f0x18_64 != 0) {
                    sub_140189080(v26, v10);
                }
            } else if ((v11 & 0x20) == 0) {
                *(ptr_u *)(v9 + ((uint64_t)v6 << 3)) = v10;
                v6 = v6 + 1;
            } else {
                v10->f0x10_8 = v11 & 0xdf;
                v36 = a1->f0x14_32;
                if (__builtin_expect(!!(v36 == a1->f0x10_32), 0)) {
                    v37 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                    v38 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
                    v39 = a1->f0x14_32;
                    if (v39 != 0) {
                        memcpy(v38, a1->f0x18_64, (uint64_t)v39 << 3);
                    }
                    v40 = a1->f0x18_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x18_64 = (uint64_t)v38;
                    a1->f0x10_32 = v37;
                    v41 = a1->f0x14_32;
                } else {
                    v41 = v36;
                    v38 = (void *)a1->f0x18_64;
                }
                a1->f0x14_32 = v41 + 1;
                *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v41 << 3)) = v10;
            }
            v7 = a1->f0x24_32;
            v8 = v8 + 1;
        } while (v8 < v7);
    }
    v42 = a1->f0x10_32;
    v43 = a1->f0x14_32;
    if (((v42 > v43) & (v42 != 0)) != 1) {
        v44 = v43;
    } else {
        if (v43 == 0) {
            v45 = a1->f0x18_64;
            v46 = NULL;
        } else {
            v46 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
            memcpy(v46, a1->f0x18_64, (uint64_t)a1->f0x14_32 << 3);
            v45 = a1->f0x18_64;
        }
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        a1->f0x18_64 = (uint64_t)v46;
        a1->f0x10_32 = v43;
        v44 = a1->f0x14_32;
        v7 = a1->f0x24_32;
    }
    v47 = v6 + v44;
    if ((uint32_t)v7 < v47) {
        if (a1->f0x20_32 < v47) {
            sub_145761eb0((void *)a1 + 32, v47);
            v44 = a1->f0x14_32;
        }
    }
    a1->f0x24_32 = v47;
    if (v44 == 0) {
        return;
    }
    v48 = (void *)a1->f0x18_64;
    v49 = v44;
    sub_144f8e2c0(v48, v48 + (v49 << 3), v49);
    v50 = a1->f0x24_32 - 1;
    if (v50 < 0) {
        return;
    }
    v51 = a1->f0x14_32;
    v52 = (uint32_t)v50;
    v53 = v51;
    for (;;) {
        v54 = -v51 + (uint64_t)v52;
        v55 = v53 - 1;
        if (v55 < 0) {
            v56 = (void *)a1->f0x28_64;
            v57 = *(ptr_u *)(v56 + ((uint64_t)v54 << 3));
            *(ptr_u *)(v56 + (v52 << 3)) = v57;
            v53 = v51;
        } else {
            v58 = (void *)a1->f0x28_64;
            v59 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v55 << 3));
            if ((int32_t)v54 >= 0) {
                v60 = *(ptr_u *)(v58 + ((uint64_t)v54 << 3));
                if ((uint8_t)sub_144f8e280(v60, v59) == 0) {
                    *(ptr_u *)(v58 + (v52 << 3)) = v60;
                    v53 = v51;
                    goto continue_b22;
                }
            }
            *(ptr_u *)(v58 + (v52 << 3)) = v59;
            a1->f0x14_32 = v55;
            if (v53 == 1) break;
            v53 = v55;
        }
    continue_b22:
        if (v52 < 1) {
            break;
        } else {
            v51 = v53;
            v52 = v52 - 1;
        }
    }
    return;
}

int8_t sub_144f8e280(struct s_144f8e280_0 *a1, struct s_144f8e280_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = a2->f0x0_64;
    v4 = a1->f0x8_64;
    if (sbb_borrow_u64(v1, v4, v3 < v2)) {
        return 1;
    }
    return ((uint64_t)a1 > (uint64_t)a2) & (((v4 ^ v1) | (v2 ^ v3)) == 0);
}

void sub_144f8e2c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v12, v14, v16, v18, v19, v20, v21, v26, v34, v51, v56, v57, v59, v60, v61, v62, v66,
        v74, v80, v88;
    void *v2, *v3, *v5, *v10, *v13, *v22, *v28, *v30, *v32, *v37, *v41, *v44, *v47, *v48, *v53, *v55,
        *v58, *v69, *v79, *v83, *v84, *v86, *v89;
    int64_t v6, v63, v64, v67, v68, v70, v73, v75, v76, v77, v78, v81;
    struct s_144f8e280_0 *v7, *v8, *v9, *v11, *v15, *v17, *v23, *v24, *v33, *v36, *v42, *v43, *v45, *v46,
        *v49, *v50, *v52, *v54, *v72, *v85, *v87;
    struct s_144f8e280_0 *v25;
    struct s_144f8e280_1 *v27;
    struct s_144f8e280_0 *v29;
    struct s_144f8e280_1 *v31;
    struct s_144f8e280_1 *v35;
    struct s_144f8e280_1 *v38;
    struct s_144f8e280_0 *v39;
    struct s_144f8e280_1 *v40;
    struct s_144f8e280_1 *v65;
    struct s_144f8e280_0 *v71;
    struct s_144f8e280_0 *v82;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            local_58 = a3;
            v2 = a2;
            do {
                local_68 = (uint64_t)a2;
                v3 = a2 - 8;
                local_50 = (uint64_t)v2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = a1 + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v6 < 41), 0)) {
                    v7 = *(ptr_u *)a1;
                    v8 = *(ptr_u *)v5;
                    if ((uint8_t)sub_144f8e280(v8, v7) != 0) {
                        *(ptr_u *)v5 = v7;
                        *(ptr_u *)a1 = v8;
                        v8 = *(ptr_u *)v5;
                    }
                    v9 = *(ptr_u *)v3;
                    if ((uint8_t)sub_144f8e280(v9, v8) == 0) {
                        v10 = v5;
                        goto L_b14;
                    }
                    *(ptr_u *)v3 = v8;
                    *(ptr_u *)v5 = v9;
                    v11 = *(ptr_u *)a1;
                    v12 = sub_144f8e280(v9, v11);
                    local_60 = (uint64_t)a1;
                    v13 = a1;
                } else {
                    v14 = v6 + 1;
                    v15 = *(ptr_u *)a1;
                    v16 = v14 & 0xfffffffffffffff8;
                    v13 = a1 + v16;
                    v17 = *(ptr_u *)v13;
                    v18 = sub_144f8e280(v17, v15);
                    local_48 = v4;
                    if ((uint8_t)v18 != 0) {
                        *(ptr_u *)v13 = v15;
                        *(ptr_u *)a1 = v17;
                        v17 = *(ptr_u *)v13;
                    }
                    v19 = v14 >> 3;
                    v20 = v19 << 1;
                    v21 = v19 << 4;
                    v22 = a1 + v21;
                    v23 = *(ptr_u *)v22;
                    if ((uint8_t)sub_144f8e280(v23, v17) != 0) {
                        *(ptr_u *)v22 = v17;
                        *(ptr_u *)v13 = v23;
                        v24 = *(ptr_u *)a1;
                        if ((uint8_t)sub_144f8e280(v23, v24) != 0) {
                            *(ptr_u *)v13 = v24;
                            *(ptr_u *)a1 = v23;
                        }
                    }
                    v25 = *(ptr_u *)v5;
                    local_60 = (uint64_t)v13;
                    v26 = -v19;
                    v27 = *(ptr_u *)(v5 - v16);
                    if ((uint8_t)sub_144f8e280(v25, v27) != 0) {
                        *(ptr_u *)v5 = v27;
                        *(ptr_u *)(v5 + (v26 << 3)) = v25;
                        v25 = *(ptr_u *)v5;
                    }
                    v28 = v5 + v16;
                    v29 = *(ptr_u *)v28;
                    if (__builtin_expect(!!((uint8_t)sub_144f8e280(v29, v25) != 0), 0)) {
                        *(ptr_u *)v28 = v25;
                        *(ptr_u *)v5 = v29;
                        v30 = v5 + (v26 << 3);
                        v31 = *(ptr_u *)v30;
                        if ((uint8_t)sub_144f8e280(v29, v31) != 0) {
                            *(ptr_u *)v5 = v31;
                            *(ptr_u *)v30 = v29;
                        }
                    }
                    v32 = v3 + (v26 << 3);
                    v33 = *(ptr_u *)v32;
                    v34 = -v20;
                    v35 = *(ptr_u *)(v3 - v21);
                    if (__builtin_expect(!!((uint8_t)sub_144f8e280(v33, v35) != 0), 1)) {
                        *(ptr_u *)v32 = v35;
                        *(ptr_u *)(v3 + (v34 << 3)) = v33;
                        v33 = *(ptr_u *)v32;
                    }
                    v36 = *(ptr_u *)v3;
                    if ((uint8_t)sub_144f8e280(v36, v33) != 0) {
                        *(ptr_u *)v3 = v33;
                        *(ptr_u *)v32 = v36;
                        v37 = v3 + (v34 << 3);
                        v38 = *(ptr_u *)v37;
                        if ((uint8_t)sub_144f8e280(v36, v38) != 0) {
                            *(ptr_u *)v32 = v38;
                            *(ptr_u *)v37 = v36;
                        }
                    }
                    v39 = *(ptr_u *)v5;
                    v40 = *(ptr_u *)v13;
                    if (__builtin_expect(!!((uint8_t)sub_144f8e280(v39, v40) != 0), 0)) {
                        *(ptr_u *)v5 = v40;
                        *(ptr_u *)v13 = v39;
                        v39 = *(ptr_u *)v5;
                    }
                    v9 = *(ptr_u *)v32;
                    if (__builtin_expect(!!((uint8_t)sub_144f8e280(v9, v39) == 0), 1)) {
                        v10 = v5;
                        goto L_b14;
                    }
                    *(ptr_u *)v32 = v39;
                    *(ptr_u *)v5 = v9;
                    v11 = *(ptr_u *)v13;
                    v12 = sub_144f8e280(v9, v11);
                }
                if ((uint8_t)v12 == 0) {
                    v10 = v5;
                } else {
                    *(ptr_u *)v5 = v11;
                    *(ptr_u *)v13 = v9;
                    v10 = v5;
                }
            L_b14:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v41 = v10 - 8;
                    v42 = *(ptr_u *)v41;
                    v43 = *(ptr_u *)v10;
                    if ((uint8_t)sub_144f8e280(v42, v43) != 0) break;
                    if ((uint8_t)sub_144f8e280(v43, v42) != 0) break;
                    v10 = v41;
                }
                v44 = v5 + 8;
                while ((uint64_t)v44 < (uint64_t)a2) {
                    v45 = *(ptr_u *)v10;
                    v46 = *(ptr_u *)v44;
                    if ((uint8_t)sub_144f8e280(v46, v45) != 0) break;
                    if ((uint8_t)sub_144f8e280(v45, v46) != 0) break;
                    v44 = v44 + 8;
                }
                v47 = v44;
                v48 = v10;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v44 < (uint64_t)a2), 0)) {
                        for (;;) {
                            v49 = *(ptr_u *)v44;
                            v50 = *(ptr_u *)v10;
                            if ((uint8_t)sub_144f8e280(v50, v49) != 0) goto continue_b24;
                            if ((uint8_t)sub_144f8e280(v49, v50) != 0) break;
                            if (v44 != v47) {
                                v51 = *(uint64_u *)v47;
                                *(ptr_u *)v47 = v49;
                                *(uint64_u *)v44 = v51;
                            }
                            v47 = v47 + 8;
                        continue_b24:
                            v44 = v44 + 8;
                            if ((uint64_t)v44 >= (uint64_t)a2) break;
                        }
                    }
                    if ((uint64_t)v48 > (uint64_t)a1) {
                        for (;;) {
                            v52 = *(ptr_u *)v10;
                            v53 = v48 - 8;
                            v54 = *(ptr_u *)v53;
                            if (__builtin_expect(!!((uint8_t)sub_144f8e280(v54, v52) == 0), 0)) {
                                if ((uint8_t)sub_144f8e280(v52, v54) != 0) break;
                                v55 = v10 - 8;
                                if (v48 == v10) {
                                    v10 = v55;
                                } else {
                                    v56 = *(uint64_u *)v55;
                                    *(ptr_u *)v55 = v54;
                                    *(uint64_u *)v53 = v56;
                                    v10 = v55;
                                }
                            }
                            if ((uint64_t)v53 <= (uint64_t)a1) goto L_b35;
                            v48 = v53;
                        }
                    }
                    v53 = v48;
                L_b35:
                    if (v44 == a2 && v53 == a1) break;
                    if (v53 == a1) {
                        v57 = *(uint64_u *)v10;
                        if (v47 != v44) {
                            *(uint64_u *)v10 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v57;
                            v57 = *(uint64_u *)v10;
                        }
                        *(uint64_u *)v10 = *(uint64_u *)v44;
                        *(uint64_u *)v44 = v57;
                        v44 = v44 + 8;
                        v10 = v10 + 8;
                        v47 = v47 + 8;
                        v48 = a1;
                    } else {
                        v48 = v53 - 8;
                        if (v44 == a2) {
                            v58 = v10 - 8;
                            v59 = *(uint64_u *)v58;
                            if (v53 != v10) {
                                v60 = *(uint64_u *)v48;
                                *(uint64_u *)v48 = v59;
                                *(uint64_u *)v58 = v60;
                                v59 = v60;
                            }
                            v47 = v47 - 8;
                            *(uint64_u *)v58 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v59;
                            v10 = v58;
                        } else {
                            v61 = *(uint64_u *)v44;
                            *(uint64_u *)v44 = *(uint64_u *)v48;
                            *(uint64_u *)v48 = v61;
                            v44 = v44 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v10 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v47))) {
                    sub_144f8e2c0(v47, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_144f8e2c0(a1, v10, a3);
                    v2 = a2;
                    a1 = v47;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b59;
                local_58 = a3;
            } while (a3 != 0);
        }
        v62 = (v1 >> 3) - 1;
        v63 = v62 >> 1;
        v64 = v1 >> 4;
        for (;;) {
            v65 = *(ptr_u *)(a1 + (v64 << 3) - 8);
            v66 = v64 - 1;
            if (v64 > v63) {
                v67 = v66;
            } else {
                v68 = v66;
                do {
                    v69 = a1 + (v68 << 4);
                    if ((uint8_t)sub_144f8e280(*(uint64_u *)(v69 + 16), *(uint64_u *)(v69 + 8)) != 0) {
                        v67 = (v68 << 1) + 1;
                    } else {
                        v67 = (v68 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v68 << 3)) = *(uint64_u *)(a1 + (v67 << 3));
                    v68 = v67;
                } while (v68 < v63);
            }
            if (((uint8_t)v1 & 8) == 0 && v67 == v63) {
                *(uint64_u *)(a1 + (v63 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v67 = v62;
            }
            if (v67 >= v64) {
                for (;;) {
                    v70 = (v67 - 1) >> 1;
                    v71 = *(ptr_u *)(a1 + (v70 << 3));
                    if ((uint8_t)sub_144f8e280(v71, v65) == 0) break;
                    *(ptr_u *)(a1 + (v67 << 3)) = v71;
                    if (__builtin_expect(!!(v70 < v64), 0)) {
                        v67 = v70;
                        goto continue_b93;
                    }
                    v67 = v70;
                }
            }
        continue_b93:
            *(ptr_u *)(a1 + (v67 << 3)) = v65;
            if (v64 > 1) {
                v64 = v66;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v72 = *(ptr_u *)a2;
            v73 = (uint64_t)a2 - (uint64_t)a1;
            v74 = v73 >> 3;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v75 = v74 - 1;
            v76 = v75 >> 1;
            if (v76 < 1) {
                v77 = 0;
            } else {
                v78 = 0;
                do {
                    v79 = a1 + (v78 << 4);
                    if ((uint8_t)sub_144f8e280(*(uint64_u *)(v79 + 16), *(uint64_u *)(v79 + 8)) != 0) {
                        v77 = (v78 << 1) + 1;
                    } else {
                        v77 = (v78 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v78 << 3)) = *(uint64_u *)(a1 + (v77 << 3));
                    v78 = v77;
                } while (v78 < v76);
            }
            if (((uint8_t)v73 & 8) == 0 && v77 == v76) {
                *(uint64_u *)(a1 + (v76 << 3)) = *(uint64_u *)(a1 + (v74 << 3) - 8);
                v77 = v75;
            }
            if (v77 < 1) goto continue_b111;
            for (;;) {
                v80 = v77 - 1;
                v81 = v80 >> 1;
                v82 = *(ptr_u *)(a1 + (v81 << 3));
                if ((uint8_t)sub_144f8e280(v82, v72) == 0) break;
                *(ptr_u *)(a1 + (v77 << 3)) = v82;
                if (v80 <= 1) {
                    v77 = 0;
                    break;
                }
                v77 = v81;
            }
        continue_b111:
            *(ptr_u *)(a1 + (v77 << 3)) = v72;
        } while (v73 > 8);
        return;
    }
L_b59:
    if (a1 == a2) {
        return;
    }
    v83 = a1 + 8;
    if (v83 == a2) {
        return;
    }
    v84 = a1;
    do {
        v85 = *(ptr_u *)(v84 + 8);
        if (__builtin_expect(!!((uint8_t)sub_144f8e280(v85, *(uint64_u *)a1) != 0), 0)) {
            sub_140301860(a1, v83, v84 + 16);
            v86 = a1;
        } else {
            v87 = *(ptr_u *)(v83 - 8);
            if ((uint8_t)sub_144f8e280(v85, v87) == 0) {
                v86 = v83;
                goto continue_b66;
            }
            v86 = v83;
            do {
                *(ptr_u *)v86 = v87;
                v87 = *(ptr_u *)(v86 - 16);
                v88 = sub_144f8e280(v85, v87);
                v86 = v86 - 8;
            } while ((uint8_t)v88 != 0);
        }
    continue_b66:
        v89 = v83 + 8;
        *(ptr_u *)v86 = v85;
        v84 = v83;
        v83 = v89;
    } while (v83 != a2);
    return;
}
