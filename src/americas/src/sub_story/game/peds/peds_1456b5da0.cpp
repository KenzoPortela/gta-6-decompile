#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5da0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_141c02920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1456b5da0(struct s_1456b5da0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    void *v1, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v85;
    int32_t v2, v8, v11, v14, v15, v17, v37, v40, v43, v44, v45, v67, v87;
    int8_t v3, v5;
    uint64_t v4, v18, v19, v46, v47, v68, v69;
    struct s_140a9e210_0 *v6;
    struct s_1456b5da0_32 *v7;
    struct class_1465eaa20 *v9;
    struct s_1456b5da0_33 *v10;
    struct s_1456b5da0_34 *v12;
    struct s_1456b5da0_40 *v13;
    struct s_1456b5da0_36 *v36;
    struct class_1465eaa20 *v38;
    struct s_1456b5da0_37 *v39;
    struct s_1456b5da0_38 *v41;
    struct s_1456b5da0_39 *v42;
    struct s_1456b5da0_35 *v86;
    uint64_t local_130;
    uint8_t local_128[40];
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[88];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    v2 = a6;
    v3 = a5;
    sub_140173450(((struct s_140173450_0 *)(local_e0)), 0xa96169d7);
    sub_140173500(((struct s_140173500_0 *)(local_e0)), a3);
    sub_140173510(((struct s_140173510_0 *)(local_e0)), a4);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_e0)), 0x6fdc81d4);
    sub_140a2c340(((struct s_140073c90_0 *)(local_e0)), 0xbf57b8e6);
    sub_140173520(((struct s_1400668b0_32 *)(local_e0)), 4);
    sub_140173570(((struct s_140060340_1 *)(local_e0)), 0);
    sub_140513990(((struct s_14003aff0_32 *)(local_e0)), v2);
    local_68 = u128(0x3f80000000000000, 0x0);
    sub_140385e60(&local_e8, v3 != 0 ? (uint32_t)0xeb4c026e : 0xecdd5687, &local_68, 0);
    v4 = VCALL(v1, 36)(v1);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
        if (v5 != 255) {
            v6 = ((struct s_140005d90_0 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
            if (__builtin_expect(!!(v6 != NULL), 1)) {
                if ((uint8_t)sub_14019bff0(v6, 0xeb676ad) != 0) {
                    local_78 = *(uint128_t *)a2;
                    sub_140385ef0(&local_130, 0xde7ecd51, 0x275822c4, 0xeb676ad, ((uint64_t)(&local_78)));
                    sub_1401737a0(((struct s_1401737a0_0 *)(local_128)), ((struct s_141c17100_3 *)(local_e0)), &local_130, 0xde7ecd51, ((uint64_t)(&local_e8)), 0);
                    sub_1456b6660(a1, &local_f0, ((struct s_14016e410_3 *)(local_128)));
                    sub_140acbf50(((char *)((void *)a1)) + 120, &local_f0);
                    v7 = (struct s_1456b5da0_32 *)local_f0;
                    if (v7 != NULL) {
                        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v7, 0)(v7, 1);
                        }
                    }
                    v9 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_128[32]));
                    if (v9 != NULL) {
                        v9->vt->vf0(v9, 1);
                    }
                    v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[24]));
                    if (v10 != NULL) {
                        v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                        if (v11 == 1) {
                            VCALL(v10, 0)(v10, 1);
                        }
                    }
                    v12 = ((struct s_1456b5da0_34 *)(*(ptr_u *)&local_128[16]));
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        v13 = (struct s_1456b5da0_40 *)v12->f0x18_64;
                        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 0)(v12, 1);
                        }
                        if (v13 != NULL) {
                            v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                            if (v15 == 1) {
                                VCALL(v13, 0)(v13, 1);
                            }
                        }
                    }
                    v16 = *(ptr_u *)&local_128[8];
                    v17 = *(uint32_u *)local_128;
                    if (v17 == 0) goto L_b30;
                    v18 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 6);
                    v19 = 0;
                    do {
                        v20 = ((char *)(v16)) + v19;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v20)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v20)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v20)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v20)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v20)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v20)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v20)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v20)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = ((char *)(v20)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = ((char *)(v20)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = ((char *)(v20)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = ((char *)(v20)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = ((char *)(v20)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = ((char *)(v20)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = ((char *)(v20)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v19 = v19 + 80;
                    } while (v18 != v19);
                    v16 = *(ptr_u *)&local_128[8];
                    goto L_b30;
                }
            }
        }
    }
    local_88 = *(uint128_t *)a2;
    sub_1401736a0(&local_130, 0xde7ecd51, &local_88);
    sub_1401737a0(((struct s_1401737a0_0 *)(local_128)), ((struct s_141c17100_3 *)(local_e0)), &local_130, 0xde7ecd51, ((uint64_t)(&local_e8)), 0);
    sub_1456b6660(a1, &local_f0, ((struct s_14016e410_3 *)(local_128)));
    sub_140acbf50(((char *)((void *)a1)) + 120, &local_f0);
    v36 = (struct s_1456b5da0_36 *)local_f0;
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        v37 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
        if (v37 == 1) {
            VCALL(v36, 0)(v36, 1);
        }
    }
    v38 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_128[32]));
    if (v38 != NULL) {
        v38->vt->vf0(v38, 1);
    }
    v39 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[24]));
    if (__builtin_expect(!!(v39 != NULL), 0)) {
        v40 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
        if (v40 == 1) {
            VCALL(v39, 0)(v39, 1);
        }
    }
    v41 = ((struct s_1456b5da0_38 *)(*(ptr_u *)&local_128[16]));
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        v42 = (struct s_1456b5da0_39 *)v41->f0x18_64;
        v43 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
        if (v42 != NULL) {
            v44 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
            if (v44 == 1) {
                VCALL(v42, 0)(v42, 1);
            }
        }
    }
    v16 = *(ptr_u *)&local_128[8];
    v45 = *(uint32_u *)local_128;
    if (v45 != 0) {
        v46 = ((uint64_t)v45 << 4) + ((uint64_t)v45 << 6);
        v47 = 0;
        do {
            v48 = ((char *)(v16)) + v47;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v48)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v48)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v48)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v48)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v48)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v48)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v48)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v48)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v48)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v48)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v48)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v48)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v48)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v48)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v48)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v47 = v47 + 80;
        } while (v46 != v47);
        v16 = *(ptr_u *)&local_128[8];
    }
L_b30:
    *(uint32_u *)&local_128[4] = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    v64 = (void *)local_130;
    if (v64 != NULL) {
        VCALL(v64, 0)(v64, 1);
    }
    sub_145028490(((struct s_14016dc20_32 *)(a1->f0x78_64)));
    v65 = (void *)local_e8;
    if (v65 != NULL) {
        VCALL(v65, 0)(v65, 1);
    }
    v66 = *(ptr_u *)&local_e0[80];
    v67 = *(uint32_u *)&local_e0[72];
    if (v67 != 0) {
        v68 = ((uint64_t)v67 << 4) + ((uint64_t)v67 << 6);
        v69 = 0;
        do {
            v70 = ((char *)(v66)) + v69;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v70)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v70)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v70)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v70)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v70)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v70)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v70)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v70)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v70)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v70)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v70)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v70)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v70)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v70)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v70)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v69 = v69 + 80;
        } while (v68 != v69);
        v66 = *(ptr_u *)&local_e0[80];
    }
    *(uint32_u *)&local_e0[76] = 0;
    if (__builtin_expect(!!(v66 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v66)));
    }
    *(uint32_u *)&local_e0[72] = 0;
    *(uint64_u *)&local_e0[80] = 0;
    v86 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_e0));
    if (v86 != NULL) {
        v87 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
        if (v87 == 1) {
            VCALL(v86, 0)(v86, 1);
        }
    }
    return;
}

uint64_t sub_1456b6600(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

struct class_1465e7f00 *sub_1456b6630(struct class_1465e7f00 *a1, uint32_t a2)
{
    ((struct class_1465e7f00 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

void sub_1456b6660(struct s_141c02920_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    sub_14016dc90(((struct s_140001140_32 *)(sub_141c02920(a1))), a2, a3); return;
}
