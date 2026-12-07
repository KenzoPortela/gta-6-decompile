#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a650.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/network/network_1458dde10.h"
#include "americas/src/sub_story/game/network/network_145ac2440.h"

void sub_141d2a650(void *a1, void *a2, uint32_t a3)
{
    struct s_141d2a650_32 *v1, *v13;
    uint8_t v2, v5, v6, v8, v31, v33, v36, v38, v39, v41, v47, v48, v68, v75;
    uint64_t v3, v7, v9, v12, v17, v18, v30, v46, v49, v50, v51, v63, v66, v71, v77, v78, v80;
    uint32_t v4, v10, v14, v16, v21, v25, v28, v29, v35, v44, v53, v55, v56, v58, v61, v62, v65, v70,
        v74;
    bool v11, v22, v23, v37, v59, v76;
    struct s_141d2a650_33 *v15;
    struct s_141d2a650_39 *v19;
    uint16_t v20, v34, v73;
    void *v24, *v26, *v40, *v42, *v43, *v45, *v60, *v64, *v69, *v79, *v81;
    int32_t v27, v54, v67;
    struct s_141d2a650_41 *v32;
    struct s_141d2a650_37 *v52;
    struct s_141d2a650_34 *v57;
    struct s_141d2a650_35 *v72;
    uint8_t local_9e;
    uint8_t local_9d[69];
    uint128_t local_58;

    v1 = (struct s_141d2a650_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
        return;
    }
    v4 = v1->f0x4c_32;
    v5 = ((uint8_t)(v3 << 2) & 0x10) | (v2 & 0xe7) | ((v4 != 0) << 3);
    v1->f0xc_8 = v5;
    if ((v2 & 4) == 0) {
        v6 = v4 == 0;
        v7 = v4;
    } else {
        v1->f0xc_8 = v5 & 0xfb;
        v1->f0x268_64 = 0;
        v1->f0x4c_32 = 0;
        v6 = 1;
        v7 = 0;
    }
    v8 = v1->f0x2b4_8;
    v9 = a3;
    local_9e = v6;
    v10 = *(uint32_u *)((void *)v1 + ((uint64_t)((uint32_t)(uint8_t)~v8 & 1) << 2) + 16);
    v11 = (int32_t)a3 < 1;
    if (v11) {
        v12 = 0;
    } else {
        v12 = 0;
        while (*(uint32_u *)(a2 + (v12 << 2)) != v10) {
            v12 = v12 + 1;
            if (v9 == v12) {
                v12 = 0;
                break;
            }
        }
    }
    *(uint64_u *)&local_9d[13] = *(uint64_u *)&g_14a9e88c0;
    *(uint64_u *)&local_9d[5] = v7;
    if (__builtin_expect(!!((int32_t)v12 >= (int32_t)a3), 0)) {
        v13 = v1;
    } else {
        *(ptr_u *)&local_9d[45] = (void *)v1 + 16;
        *(ptr_u *)&local_9d[37] = (void *)v1 + 20;
        *(ptr_u *)&local_9d[53] = a2 - 4;
        *(ptr_u *)&local_9d[61] = (void *)v1 + 88;
        *(ptr_u *)&local_9d[29] = (void *)v1 + 80;
        *(uint32_u *)&local_9d[1] = v7;
        v13 = v1;
        do {
            v14 = *(uint32_u *)(a2 + ((int64_t)(int32_t)v12 << 2));
            v15 = (struct s_141d2a650_33 *)sub_1405d7f00(v14);
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                v16 = *(uint32_u *)&local_9d[1];
                v17 = v15->f0x8_64;
                *(ptr_u *)&local_9d[21] = v13;
                if (__builtin_expect(!!(v16 == 0), 0)) {
                    if (__builtin_expect(!!((int32_t)v12 < 1), 0)) {
                        if (__builtin_expect(!!(v14 != v10), 0)) {
                            v18 = (uint64_t)v14 & 0xffff;
                            if (__builtin_expect(!!(v18 != 0xffff), 0)) {
                                if ((uint32_t)v18 <= 4799) {
                                    v19 = *(ptr_u *)(*(uint64_u *)&local_9d[13] + (v18 << 3) + 3120);
                                    if (v19 != NULL) {
                                        v20 = v19->f0x8_16;
                                        v21 = v14 >> 16;
                                        v22 = v20 != 0;
                                        v23 = v19->f0x48_16 != 0;
                                        if (v21 < v20 && (v22 | v23) != 0) {
                                            v24 = (void *)v19->f0x0_64;
                                            if (v24 == NULL) {
                                                v25 = 0xffffffff;
                                                goto L_b41;
                                            }
                                            v26 = v24 + (uint64_t)v21 * 52;
                                            v27 = v12 + 1;
                                            if (v27 >= (int32_t)a3) {
                                                v28 = 0;
                                            } else {
                                                v29 = *(uint32_u *)(a2 + ((int64_t)v27 << 2));
                                                v30 = (uint64_t)v29 & 0xffff;
                                                if (v30 != 0xffff) {
                                                    if ((uint32_t)v30 > 4799) {
                                                        v31 = 0;
                                                        v28 = v31 ^ 1;
                                                    } else {
                                                        v32 = *(ptr_u *)(*(uint64_u *)&local_9d[13] + (v30 << 3) + 3120);
                                                        if (v32 == NULL) {
                                                            v33 = 0;
                                                            v28 = v33 ^ 1;
                                                        } else {
                                                            v34 = v32->f0x8_16;
                                                            v35 = v29 >> 16;
                                                            v36 = v34 != 0;
                                                            v37 = v32->f0x48_16 != 0;
                                                            if (v35 >= v34) {
                                                                v38 = 0;
                                                                v28 = v38 ^ 1;
                                                            } else if ((v36 | v37) == 0) {
                                                                v39 = 0;
                                                                v28 = v39 ^ 1;
                                                            } else {
                                                                v40 = (void *)v32->f0x0_64;
                                                                if (v40 == NULL) {
                                                                    v41 = 0;
                                                                    v28 = v41 ^ 1;
                                                                } else {
                                                                    v42 = *(ptr_u *)&local_9d[13];
                                                                    v43 = v40 + (uint64_t)v35 * 52;
                                                                    v44 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v42 + ((uint64_t)*(uint16_u *)(v43 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v43 + 38) << 5) + 4);
                                                                    v45 = *(ptr_u *)(v42 + ((uint64_t)(uint16_t)v44 << 3) + 3120);
                                                                    if (v45 == NULL) {
                                                                        v46 = 0;
                                                                    } else {
                                                                        v46 = (uint64_t)(v44 >> 16) * 52 + *(uint64_u *)v45;
                                                                    }
                                                                    v47 = v46 == (uint64_t)v26;
                                                                    v28 = v47 ^ 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v48 = 0;
                                                    v28 = v48 ^ 1;
                                                }
                                            }
                                            v49 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_9d[13] + ((uint64_t)*(uint16_u *)(v26 + 20) << 3) + 3120) + 16) + ((uint64_t)(v28 + *(int16_u *)(v26 + 38)) << 5) + 4;
                                            v25 = *(uint32_u *)v49;
                                            goto L_b41;
                                        }
                                    }
                                }
                            }
                            v25 = 0xffffffff;
                        } else {
                            v50 = (v1->f0x2b4_8 & 1) != 0 ? *(uint64_u *)&local_9d[37] : *(uint64_u *)&local_9d[45];
                            v25 = *(uint32_u *)v50;
                        }
                    } else {
                        v51 = *(uint64_u *)&local_9d[53] + ((uint64_t)(uint32_t)v12 << 2);
                        v25 = *(uint32_u *)v51;
                    }
                L_b41:
                    v52 = (struct s_141d2a650_37 *)sub_141d2ab90(*(uint64_u *)(v17 + 32), *(uint16_u *)(v17 + 40), v25);
                    if (__builtin_expect(!!(v52 == NULL), 0)) {
                        *(uint32_u *)&local_9d[1] = 0;
                    } else {
                        v1->f0x4c_32 = 1;
                        v1->f0x50_64 = (uint64_t)v52;
                        *(uint64_u *)&local_9d[5] = 1;
                        v53 = v52->f0xc_32;
                        v1->f0x58_8 = v53 == v25;
                        *(uint32_u *)&local_9d[1] = 1;
                    }
                }
                v54 = v12 + 1;
                if (__builtin_expect(!!(v54 >= (int32_t)a3), 1)) {
                    v55 = v12;
                    v13 = *(ptr_u *)&local_9d[21];
                } else {
                    v56 = *(uint32_u *)(a2 + ((int64_t)v54 << 2));
                    v57 = (struct s_141d2a650_34 *)sub_141d2ab90(*(uint64_u *)(v17 + 32), *(uint16_u *)(v17 + 40), v56);
                    if (v57 == NULL) {
                        v55 = v12;
                        v13 = *(ptr_u *)&local_9d[21];
                    } else {
                        v58 = v1->f0x268_32;
                        v59 = v57->f0x8_32 == v56;
                        if (v58 < *(uint32_u *)&local_9d[5]) {
                            v60 = (void *)(((uint64_t)v58 << 4) + *(uint64_u *)&local_9d[61]);
                            v61 = v58;
                            do {
                                v13 = *(ptr_u *)&local_9d[21];
                                if (*(uint64_u *)(v60 - 8) == (uint64_t)v57 && *(uint8_t *)v60 == (uint8_t)v59) {
                                    *(uint32_u *)&local_9d[1] = *(uint64_u *)&local_9d[5];
                                    v55 = v54;
                                    goto continue_b13;
                                }
                                v62 = v61 + 1;
                                v60 = v60 + 16;
                                v61 = v62;
                            } while (*(uint32_u *)&local_9d[5] != v61);
                        }
                        v63 = *(uint64_u *)&local_9d[5];
                        v64 = *(ptr_u *)&local_9d[29];
                        v65 = v63 + 1;
                        v1->f0x4c_32 = v65;
                        *(uint32_u *)&local_9d[1] = v65;
                        v66 = (uint64_t)v64 + ((uint64_t)(uint32_t)v63 << 4);
                        *(ptr_u *)v66 = v57;
                        *(uint8_t *)(v66 + 8) = v59;
                        *(uint64_u *)&local_9d[5] = v65;
                        v55 = v54;
                        v13 = *(ptr_u *)&local_9d[21];
                    }
                }
            } else {
                v55 = v12;
            }
        continue_b13:
            v67 = v55 + 1;
            v12 = (uint32_t)v67;
        } while (v67 < (int32_t)a3);
    }
    v68 = local_9e;
    if (!v11 && *(uint32_u *)&local_9d[5] == 0) {
        v69 = a2 + (v9 << 2);
        v70 = *(uint32_u *)(v69 - 4);
        v71 = (uint64_t)v70 & 0xffff;
        if (v71 != 0xffff && (uint32_t)v71 <= 4799) {
            v72 = *(ptr_u *)(*(uint64_u *)&local_9d[13] + (v71 << 3) + 3120);
            if (v72 != NULL) {
                v73 = v72->f0x8_16;
                v74 = v70 >> 16;
                v75 = v73 != 0;
                v76 = v72->f0x48_16 != 0;
                if (v74 < v73) {
                    if ((v75 | v76) != 0) {
                        v77 = v72->f0x0_64;
                        if (v77 != 0) {
                            v78 = v77 + (uint64_t)v74 * 52;
                            if (!(a3 < 2)) {
                                v79 = v69 - 8;
                            } else {
                                v79 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_9d[13] + ((uint64_t)*(uint16_u *)(v78 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v78 + 38) << 5) + 4);
                            }
                            v80 = sub_1458dde10(*(uint32_u *)v79, *(uint32_u *)(v78 + 20), local_9d, &local_58);
                            if (v80 != 0) {
                                v1->f0x4c_32 = 1;
                                v1->f0x50_64 = v80;
                                v1->f0x58_8 = *(uint8_t *)local_9d;
                            }
                        }
                    }
                }
            }
        }
    }
    v81 = (void *)v13 + 72;
    sub_140c42ab0(*(uint32_u *)(v1->f0x0_64 + 156), v1->f0x2b4_8, &local_58);
    *(uint128_t *)((void *)v1 + 672) = local_58;
    if (v68 != 0) {
        sub_141bf6160(v1);
    }
    sub_145ac2440(v81, v1); return;
}

void *sub_141d2ab90(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)*(uint64_u *)*(uint64_u *)&g_14a4acaa8;
    v2 = 0;
    for (;;) {
        v3 = v1 + (uint64_t)*(uint32_u *)(a1 + (v2 << 2)) * 96;
        if (*(uint32_u *)(v3 + 8) == a3 || *(uint32_u *)(v3 + 12) == a3) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(a2 == v2), 1)) {
            return NULL;
        }
    }
    return v3;
}
