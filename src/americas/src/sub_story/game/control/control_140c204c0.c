#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c204c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458490.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/network/network_1420a3260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2cf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d110.h"
#include "americas/src/sub_story/game/physics/physics_144f55140.h"
#include "americas/src/sub_story/game/peds/peds_1450b4170.h"
#include "americas/src/sub_story/game/camera/camera_14549b0c0.h"
#include "americas/src/sub_story/game/audio/audio_145590d70.h"
#include "americas/src/sub_story/game/audio/audio_145590da0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140c204c0(void *a1)
{
    struct s_140c204c0_32 *v1;
    uint64_t v2, v8, v10, v12;
    uint32_t v3, v5, v6, v7, v9, v11;
    struct s_140c204c0_33 *v4;
    bool v13;

    v1 = *(ptr_u *)a1;
    v2 = sub_140c205b0(v1);
    v3 = atomic_add32((uint64_t)&v1->f0x964c_32, 0xffffffff);
    if (__builtin_expect(!!(v3 != 1), 1)) {
        return v2;
    }
    v1->f0x8_64 = 6400;
    v4 = *(ptr_u *)&g_1499aad38;
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v8 = v4->f0x20_64;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        v2 = v13 ? v8 : v12;
        if (v8 != v12) {
            v8 = v2;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        return sub_140189080(v4, v1);
    }
    return v2;
}

uint64_t sub_140c205b0(struct s_140c205b0_0 *a1)
{
    uint8_t v1;

    sub_14549b0c0(a1);
    v1 = (uint8_t)sub_140c20630(a1) ^ 1;
    return sub_140c205f0(*(uint64_u *)(a1->f0x0_64 + 216), a1->f0x9650_32, v1);
}

void *sub_140c205f0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t v5;

    v1 = a2;
    v2 = (void *)(a1 + ((v1 << 7) + (v1 << 3)));
    v3 = v2 + 109;
    *(uint8_t *)v3 = 0;
    if (a3 == 1) {
        v4 = v2 + 125;
        v5 = *(uint8_t *)v4 + 1;
        *(uint8_t *)v4 = v5;
        if (v5 < *(uint8_t *)(v2 + 124)) {
            *(uint8_t *)v3 = 1;
            return v2;
        }
    }
    *(uint8_t *)(v2 + 125) = 0;
    return v2;
}

int8_t sub_140c20630(struct s_140c20630_0 *a1)
{
    struct s_140c20630_32 *v1;
    uint32_t v2, v3, v4, v8, v17, v28, v48, v55, v59, v66, v69, v70, v77, v78, v80, v81, v86, v88, v90;
    bool v5, v73, v82, v87, v92, v96;
    struct s_140c20630_33 *v6;
    void *v7, *v12, *v13, *v16;
    uint32_t v9, v10, v11, v27, v46, v62, v65, v72;
    uint64_t v14, v15, v18, v22, v23, v24, v25, v26, v29, v31, v32, v34, v35, v37, v38, v40, v41, v43,
        v44, v47, v49, v50, v51, v52, v53, v54, v56, v57, v61, v64, v67, v68, v71, v75, v79, v83, v84,
        v85;
    uint16_t v19;
    struct s_144f55140_0 *v20;
    uint8_t v21, v30, v33, v36, v39, v42, v45, v63, v74, v76;
    struct s_14014fe30_0 *v58;
    struct s_140c20630_34 *v60;
    int64_t v89, v91, v93, v94, v95;
    uint8_t local_271b8[80];
    uint8_t local_27168[30];
    uint64_t local_19040;

    __chkstk();
    v1 = (struct s_140c20630_32 *)a1->f0x0_64;
    *(ptr_u *)&local_271b8[64] = a1;
    v2 = a1->f0x961a_32;
    v3 = v1->f0x28_32;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&v1->f0x28_32, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(ptr_u *)&local_271b8[64];
            v7 = (void *)v6 + 0x9610;
            v8 = (uint32_t)sub_1413d7360(v6);
            *(uint64_u *)local_27168 = 0x3f8000003f800000;
            *(uint64_u *)&local_27168[8] = 0x3f8000003f800000;
            *(uint64_u *)&local_27168[16] = 0x3f8000003f800000;
            *(uint32_u *)&local_27168[24] = 0x3f800000;
            *(uint16_u *)&local_27168[28] = 0;
            sub_143f2cf20(v6->f0x0_64, v6->f0x9638_64, local_27168);
            if (v6->f0xc_32 == 0) {
                sub_143f2d110(v1);
                *(uint32_u *)&local_271b8[52] = 6400;
                *(uint64_u *)&local_271b8[56] = 0;
                *(uint32_u *)&local_271b8[40] = 0;
                v9 = 0;
                v10 = v8;
                v11 = 0;
            } else {
                v12 = (void *)v1->f0x40_64;
                *(uint32_u *)&local_271b8[44] = v8;
                v13 = (void *)v1 + 4024;
                *(uint32_u *)&local_271b8[48] = 0;
                *(uint32_u *)&local_271b8[40] = 0;
                v14 = *(uint64_u *)(v12 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v2 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v2 * 336 + 96;
                v15 = 0;
                v16 = (void *)v6 + 21;
                v17 = 0;
                do {
                    v18 = sub_1450b4170(v6, (uint32_t)v15, *(uint64_u *)v14, local_27168, v13);
                    v19 = *(uint16_u *)(v16 - 5);
                    v20 = *(ptr_u *)(v1->f0xf90_64 + ((uint64_t)*(uint8_t *)(v16 - 3) << 3));
                    if (__builtin_expect(!!((uint8_t)v18 != 7), 0)) {
                        if ((uint8_t)v18 != 0) {
                            v21 = *(uint8_t *)(v16 - 1);
                            v22 = (int32_t)v17;
                            v23 = (uint64_t)local_271b8 + v22;
                            *(uint8_t *)(v23 + 0x4b78) = v18;
                            *(uint8_t *)(v23 + 0x6478) = v21;
                            v24 = (uint64_t)local_271b8 + (v22 << 4);
                            *(ptr_u *)(v24 + 0xe178) = v20;
                            *(uint16_u *)(v24 + 0xe180) = v19;
                            v17 = v17 + 1;
                            goto continue_b25;
                        }
                        *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + 1;
                        *(uint32_u *)&local_271b8[48] = *(uint32_u *)&local_271b8[48] + 1;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)v16 == 1), 0)) {
                        sub_144f55140(v20, v19);
                    }
                continue_b25:
                    v6 = *(ptr_u *)&local_271b8[64];
                    v15 = v15 + 1;
                    v16 = v16 + 6;
                } while (v15 < v6->f0xc_32);
                sub_143f2d110(v1);
                if ((int32_t)v17 < 1) {
                    v6 = *(ptr_u *)&local_271b8[64];
                    *(uint32_u *)&local_271b8[52] = 6400;
                    v10 = *(uint32_u *)&local_271b8[44];
                    *(uint64_u *)&local_271b8[56] = 0;
                    v11 = 0;
                } else {
                    v6 = *(ptr_u *)&local_271b8[64];
                    v10 = *(uint32_u *)&local_271b8[44];
                    v25 = v17;
                    v26 = 0;
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = (uint64_t)local_271b8 + v26;
                        if (*(uint8_t *)(v29 + 0x4b78) == 1) {
                            v30 = *(uint8_t *)(v29 + 0x6478);
                            *(uint8_t *)(v29 + 120) = 0;
                            *(uint8_t *)(v29 + 0x3278) = 1;
                            *(uint8_t *)(v29 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v30 == 0 ? v28 : (uint32_t)(6399 - v27)) << 2) + 0x7d78) = (uint32_t)v26 | 0x10000;
                            v27 = v27 + (uint32_t)v30;
                            v28 = v28 + (v30 ^ 1);
                        }
                        v26 = v26 + 1;
                    } while (v25 != v26);
                    v31 = 0;
                    do {
                        v32 = (uint64_t)local_271b8 + v31;
                        if (*(uint8_t *)(v32 + 0x4b78) == 2) {
                            v33 = *(uint8_t *)(v32 + 0x6478);
                            *(uint8_t *)(v32 + 120) = 0;
                            *(uint8_t *)(v32 + 0x3278) = 1;
                            *(uint8_t *)(v32 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v33 == 0 ? v28 : (uint32_t)(6399 - v27)) << 2) + 0x7d78) = (uint32_t)v31 | 0x20000;
                            v27 = v27 + (uint32_t)v33;
                            v28 = v28 + (v33 ^ 1);
                        }
                        v31 = v31 + 1;
                    } while (v25 != v31);
                    v34 = 0;
                    do {
                        v35 = (uint64_t)local_271b8 + v34;
                        if (*(uint8_t *)(v35 + 0x4b78) == 3) {
                            v36 = *(uint8_t *)(v35 + 0x6478);
                            *(uint8_t *)(v35 + 120) = 0;
                            *(uint8_t *)(v35 + 0x3278) = 0;
                            *(uint8_t *)(v35 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v36 == 0 ? v28 : (uint32_t)(6399 - v27)) << 2) + 0x7d78) = (uint32_t)v34 | 0x30000;
                            v27 = v27 + (uint32_t)v36;
                            v28 = v28 + (v36 ^ 1);
                        }
                        v34 = v34 + 1;
                    } while (v25 != v34);
                    v37 = 0;
                    do {
                        v38 = (uint64_t)local_271b8 + v37;
                        if (*(uint8_t *)(v38 + 0x4b78) == 4) {
                            v39 = *(uint8_t *)(v38 + 0x6478);
                            *(uint8_t *)(v38 + 120) = 0;
                            *(uint8_t *)(v38 + 0x3278) = 0;
                            *(uint8_t *)(v38 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v39 == 0 ? v28 : (uint32_t)(6399 - v27)) << 2) + 0x7d78) = (uint32_t)v37 | 0x40000;
                            v27 = v27 + (uint32_t)v39;
                            v28 = v28 + (v39 ^ 1);
                        }
                        v37 = v37 + 1;
                    } while (v25 != v37);
                    v40 = 0;
                    do {
                        v41 = (uint64_t)local_271b8 + v40;
                        if (*(uint8_t *)(v41 + 0x4b78) == 5) {
                            v42 = *(uint8_t *)(v41 + 0x6478);
                            *(uint8_t *)(v41 + 120) = 0;
                            *(uint8_t *)(v41 + 0x3278) = 0;
                            *(uint8_t *)(v41 + 6520) = 1;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v42 == 0 ? v28 : (uint32_t)(6399 - v27)) << 2) + 0x7d78) = (uint32_t)v40 | 0x50000;
                            v27 = v27 + (uint32_t)v42;
                            v28 = v28 + (v42 ^ 1);
                        }
                        v40 = v40 + 1;
                    } while (v25 != v40);
                    v43 = 0;
                    do {
                        v44 = (uint64_t)local_271b8 + v43;
                        if (*(uint8_t *)(v44 + 0x4b78) == 6) {
                            v45 = *(uint8_t *)(v44 + 0x6478);
                            *(uint8_t *)(v44 + 120) = 0;
                            *(uint8_t *)(v44 + 0x3278) = 0;
                            *(uint8_t *)(v44 + 6520) = 1;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v45 == 0 ? v28 : (uint32_t)(6399 - v27)) << 2) + 0x7d78) = (uint32_t)v43 | 0x60000;
                            v27 = v27 + (uint32_t)v45;
                            v28 = v28 + (v45 ^ 1);
                        }
                        v43 = v43 + 1;
                    } while (v25 != v43);
                    v46 = 6400 - v27;
                    *(uint32_u *)&local_271b8[52] = v46;
                    if (__builtin_expect(!!(v27 < 1), 0)) {
                        *(uint64_u *)&local_271b8[56] = 0;
                    } else {
                        v47 = (int64_t)v46 + 1;
                        *(uint64_u *)&local_271b8[56] = 0;
                        for (;;) {
                            v48 = *(uint32_u *)(local_271b8 + (v47 << 2) + 0x7d74);
                            v49 = (uint64_t)local_271b8 + (uint16_t)v48;
                            if (*(uint8_t *)(v49 + 6520) != 1) {
                                if (*(uint8_t *)(v49 + 0x3278) == 1) {
                                    *(uint32_u *)&local_271b8[48] = *(uint32_u *)&local_271b8[48] + 1;
                                    *(uint8_t *)(v49 + 120) = 1;
                                }
                                v50 = *(uint64_u *)&local_271b8[56];
                                *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + 1;
                                *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)((uint32_t)v50 + *(uint32_u *)&local_271b8[52]) << 2) + 0x7d78) = v48;
                                *(uint64_u *)&local_271b8[56] = (uint32_t)(v50 + 1);
                            } else {
                                if (__builtin_expect(!!((int32_t)v6->f0x9620_32 >= (int32_t)v6->f0x9624_32), 1)) {
                                    return 0;
                                }
                                v51 = (uint64_t)local_271b8 + ((uint32_t)(uint16_t)v48 << 4);
                                v52 = sub_140458490(v7, *(uint64_u *)(v51 + 0xe178), (uint32_t)*(int16_u *)(v51 + 0xe180));
                                *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + ((uint8_t)v52 ^ 1);
                            }
                            if ((uint32_t)v47 != 6400) {
                                v47 = v47 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((int32_t)v28 < 1) {
                        v11 = 0;
                    } else {
                        v53 = v28;
                        *(uint64_u *)&local_271b8[72] = v53;
                        v54 = 0;
                        v11 = 0;
                        do {
                            v55 = *(uint32_u *)(local_271b8 + (v54 << 2) + 0x7d78);
                            v56 = (uint64_t)local_271b8 + (uint16_t)v55;
                            if (*(uint8_t *)(v56 + 0x3278) != 1) {
                                if (__builtin_expect(!!(*(uint8_t *)(v56 + 6520) == 0), 0)) {
                                    *(uint32_u *)(local_271b8 + ((int64_t)v11 << 2) + 0x7d78) = v55;
                                    v11 = v11 + 1;
                                }
                                v10 = *(uint32_u *)&local_271b8[44];
                            } else {
                                v57 = (uint64_t)local_271b8 + ((uint32_t)(uint16_t)v55 << 4);
                                v58 = *(ptr_u *)(v57 + 0xe178);
                                v59 = *(int16_u *)(v57 + 0xe180);
                                if ((uint8_t)sub_145590da0(v7, v58, v59) == 0) {
                                    v10 = *(uint32_u *)&local_271b8[44];
                                } else {
                                    v60 = *(ptr_u *)&local_271b8[64];
                                    *(uint8_t *)(v56 + 120) = 1;
                                    if ((int32_t)v60->f0x9620_32 >= (int32_t)v60->f0x9624_32) {
                                        return 0;
                                    }
                                    *(uint32_u *)&local_271b8[48] = *(uint32_u *)&local_271b8[48] + 1;
                                    v61 = sub_145590d70(v7, v58, v59);
                                    v10 = *(uint32_u *)&local_271b8[44];
                                    if ((uint8_t)v61 == 0) {
                                        v53 = *(uint64_u *)&local_271b8[72];
                                        *(uint32_u *)(local_271b8 + ((int64_t)v11 << 2) + 0x7d78) = v55;
                                        v11 = v11 + 1;
                                        goto continue_b77;
                                    }
                                    *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + 1;
                                }
                                v53 = *(uint64_u *)&local_271b8[72];
                            }
                        continue_b77:
                            v54 = v54 + 1;
                        } while (v53 != v54);
                        v6 = *(ptr_u *)&local_271b8[64];
                    }
                }
                v9 = *(uint32_u *)&local_271b8[48];
            }
            v62 = v9 > v10 ? v9 : v10;
            v63 = 0;
            v64 = 0;
            for (;;) {
                if ((v63 & 1) == 0) {
                    v65 = *(uint32_u *)&local_271b8[40];
                    v66 = (v11 >> 31) & v11;
                    v64 = (int32_t)v64;
                    for (;;) {
                        if (v11 < 1) break;
                        v67 = (uint64_t)local_271b8 + ((uint32_t)*(uint16_u *)(local_271b8 + (v64 << 2) + 0x7d78) << 4);
                        v68 = sub_145590da0(v7, *(uint64_u *)(v67 + 0xe178), (uint32_t)*(int16_u *)(v67 + 0xe180));
                        v69 = v11 - 1;
                        if ((uint8_t)v68 != 0) {
                            v70 = v69 - ((uint8_t)v68 ^ 1) + 1;
                            v66 = v70;
                            break;
                        }
                        v64 = v64 + 1;
                        v11 = v69;
                    }
                } else {
                    v65 = *(uint32_u *)&local_271b8[40];
                    v66 = v11;
                }
                v71 = sub_1420a3260(v1->f0x68_64, v1->f0xf98_64, v6->f0x961e_16, 1);
                v72 = *(uint32_u *)&local_271b8[52];
                v73 = v65 <= v62;
                if (__builtin_expect(!!(v73), 1)) {
                    if (v66 == 0) {
                        v74 = 1;
                        if ((int32_t)v71 > -1 || *(uint32_u *)&local_271b8[56] == 0) {
                            return v74;
                        }
                        v75 = *(uint16_u *)(local_271b8 + ((int64_t)v72 << 2) + 0x7d78);
                        goto L_b104;
                    }
                    v76 = (uint32_t)v71 >> 31;
                    if (__builtin_expect(!!((int32_t)v71 >= 0 && v65 != v62), 1)) {
                        if ((uint32_t)v71 != 0) {
                            v77 = v72;
                            goto L_b107;
                        }
                    }
                } else {
                    v71 = (uint32_t)v71 >> 31;
                    v76 = v71;
                }
                v74 = 1;
                if (*(uint32_u *)&local_271b8[56] == 0) {
                    return v74;
                }
                v78 = *(uint32_u *)(local_271b8 + ((int64_t)v72 << 2) + 0x7d78);
                v75 = (uint16_t)v78;
                if (v76 == 0) {
                    if (v73) {
                        if (*(uint32_u *)(local_271b8 + ((int64_t)(int32_t)v64 << 2) + 0x7d78) >= v78) {
                            return v74;
                        }
                    } else if (*(uint8_t *)(local_271b8 + v75 + 120) != 0) goto L_b106;
                }
            L_b104:
                if ((int32_t)v6->f0x9620_32 >= (int32_t)v6->f0x9624_32) {
                    return 0;
                }
                v79 = (uint64_t)local_271b8 + ((uint32_t)v75 << 4);
                v65 = v65 - (uint32_t)(uint8_t)sub_140458490(v7, *(uint64_u *)(v79 + 0xe178), (uint32_t)*(int16_u *)(v79 + 0xe180));
            L_b106:
                v80 = v72 + 1;
                *(uint64_u *)&local_271b8[56] = (uint32_t)*(uint64_u *)&local_271b8[56] - 1;
                if (v66 == 0) {
                    *(uint32_u *)&local_271b8[40] = v65;
                    *(uint32_u *)&local_271b8[52] = v80;
                    v66 = 0;
                    v81 = 0;
                    v63 = 1;
                    goto continue_b113;
                }
                v77 = v80;
            L_b107:
                *(uint32_u *)&local_271b8[52] = v77;
                *(uint32_u *)&local_271b8[40] = v65;
                if (__builtin_expect(!!(v65 >= v62), 0)) {
                    v81 = 0;
                    v63 = 1;
                } else {
                    v82 = (int32_t)v6->f0x9620_32 >= (int32_t)v6->f0x9624_32;
                    v63 = v82;
                    if (!v82) {
                        v83 = (uint64_t)local_271b8 + ((uint32_t)*(uint16_u *)(local_271b8 + ((int64_t)(int32_t)v64 << 2) + 0x7d78) << 4);
                        v84 = sub_145590d70(v7, *(uint64_u *)(v83 + 0xe178), (uint32_t)*(int16_u *)(v83 + 0xe180));
                        *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + (uint8_t)v84;
                        v66 = v66 - 1;
                        v64 = (uint32_t)v64 + 1;
                    }
                    v81 = v82;
                    v6 = *(ptr_u *)&local_271b8[64];
                }
            continue_b113:
                if (v81 != 0) {
                    return 0;
                }
                v11 = v66;
            }
        } else {
            v85 = v3;
            v86 = atomic_cas32((uint64_t)&v1->f0x28_32, v3, v3 + 256);
            v87 = v3 == v86;
            if (__builtin_expect(!!(v3 != v86), 0)) {
                v3 = v87 ? v85 : (uint64_t)v86;
                continue;
            }
            v88 = ((uint32_t)v1->f0x30_64 >> 7) & 0xffffff;
            v89 = v1->f0x30_64;
            v90 = v88;
            while (v90 != 0) {
                if (__builtin_expect(!!(v89 < 4294967296), 0)) {
                    pause();
                    v89 = v1->f0x30_64;
                } else {
                    v91 = atomic_cas64((uint64_t)&v1->f0x30_64, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
                    v92 = v89 == v91;
                    v93 = v92 ? v89 : v91;
                    if (v89 == v93) {
                        v3 = v85;
                        goto continue_b1;
                    }
                    v89 = v93;
                }
                v90 = v90 - 1;
            }
            v94 = v1->f0x30_64;
            do {
                local_19040 = v94;
                for (; v94 <= 4294967295; v94 = local_19040) {
                    if ((uint8_t)sub_140006180((void *)v1 + 48, 1, &local_19040) != 0) {
                        v3 = v85;
                        goto continue_b1;
                    }
                }
                v95 = atomic_cas64((uint64_t)&v1->f0x30_64, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                v96 = v94 == v95;
                v94 = v96 ? v94 : v95;
            } while (local_19040 != (uint64_t)v94);
            v3 = v85;
        }
    }
}
