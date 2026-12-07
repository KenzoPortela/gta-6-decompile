#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc34f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/system/system_140f31010.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/scene/scene_141fe4570.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16c40.h"

int32_t sub_140dc34f0(struct s_140dc34f0_0 *a1, struct s_140dc34f0_1 *a2)
{
    uint64_t r14;
    uint128_t v1, v58, v59, v74, v75;
    uint32_t v2, v4, v5, v6, v10, v11, v21, v22, v24, v25, v26, v38, v57, v73, v93;
    uint8_t v3;
    void *v7, *v13, *v15, *v17, *v96;
    struct s_1407e7cc0_0 *v8;
    uint64_t v9, v12, v14, v16, v23, v27, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v52, v53, v54, v55, v62, v63, v64, v65, v67, v68, v69, v70, v71, v77, v82,
        v83, v84, v85, v86, v87, v89, v90, v91, v92, v94, v95, v97, v98;
    struct s_141fe4570_2 *v18;
    struct s_140dc34f0_32 *v19;
    struct s_140dc34f0_33 *v20;
    int64_t v28, v29, v30, v44, v50, v51, v60, v61, v66, v76, v78, v79, v80, v81, v88;
    float v37, v56, v72;
    struct s_140dc34f0_34 *v99;
    uint8_t local_908[104];
    uint32_t local_89c;
    uint8_t local_898[24];
    uint32_t local_880;
    uint32_t local_87c;
    uint8_t local_878[32];
    uint8_t local_858[24];
    uint8_t local_258[512];

    v1 = a1->f0x40_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x8_8;
    v4 = (r14 & 0xffffffffffffff00) | v3;
    v5 = a1->f0x13c_32;
    if (v5 != 0 || a1->f0x1b9_8 == 0) {
        v6 = a1->f0x38_32;
        *(ptr_u *)&local_908[80] = (void *)a1 + 16;
        if (v6 == 0) {
            *(uint64_u *)&local_908[88] = 0;
        } else {
            *(uint64_u *)&local_908[88] = sub_144f1f810(v6);
        }
        v7 = *(ptr_u *)&local_908[80];
        v8 = *(ptr_u *)&g_14ab72e08;
        local_87c = 80;
        local_880 = 16;
        *(uint128_t *)local_878 = *(uint128_t *)v7;
        v9 = sub_1453e2820(v8, local_878, v1, local_258, 64, &local_87c, &local_880, 0);
        *(uint64_u *)&local_878[24] = 64;
        *(uint8_t *)&local_908[79] = v3;
        if ((uint32_t)v9 == 0) {
            v10 = 0;
            v11 = v2;
            v12 = 0;
        } else {
            *(ptr_u *)&local_898[16] = a2;
            *(uint32_u *)&local_908[96] = v2;
            v13 = (void *)(v5 == 0 ? 0 : (uint64_t)a1 + 304);
            v14 = 0;
            v12 = 0;
            do {
                v15 = (void *)(*(uint64_u *)(*(uint64_u *)(local_908 + (v14 << 3) + 1712) - 32) & 0xfffffffffffffff0);
                if (v15 == NULL) goto continue_b18;
                v16 = sub_1401e7170(v15, 0);
                v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)v16);
                if ((uint8_t)sub_140f31010(a1, v15, (uint8_t)v16, v4) == 0) goto continue_b18;
                v17 = *(ptr_u *)&local_908[80];
                v18 = *(ptr_u *)&local_908[88];
                *(uint32_u *)local_898 = 0x447a0000;
                if ((uint8_t)sub_141fe4570(v17, v13, v18, v15, local_898) == 0) goto continue_b18;
                v19 = (struct s_140dc34f0_32 *)sub_14526f780(*(uint32_u *)(v15 + 156));
                if (((uint8_t)v16 | (v19 == NULL)) == 0) {
                    v20 = (struct s_140dc34f0_33 *)v19->f0x1be8_64;
                    if (v20 != NULL && ((((void *)v20 == a1) & *(uint8_t *)&local_908[79]) | !(v20->f0x188_f32 >= a1->f0x188_f32)) == 0) {
                        local_89c = 0;
                        if ((uint8_t)sub_141fe4570((void *)v20 + 16, v20->f0x13c_32 == 0 ? 0 : (uint64_t)v20 + 304, 0, v15, &local_89c) != 0) {
                            if (*(float_u *)local_898 >= as_f32(local_89c)) {
                                v4 = ((uint64_t)v19 & 0xffffffffffffff00) | *(uint8_t *)&local_908[79];
                                goto continue_b18;
                            }
                        }
                    }
                }
                v21 = *(uint32_u *)local_898;
                v22 = *(uint32_u *)&local_878[28];
                *(uint32_u *)&local_878[28] = v22 + 1;
                v23 = (uint64_t)local_858 + (uint64_t)v22 * 24;
                *(ptr_u *)v23 = v15;
                *(ptr_u *)(v23 + 8) = v19;
                *(uint32_u *)(v23 + 16) = v21;
                v4 = ((uint64_t)v19 & 0xffffffffffffff00) | *(uint8_t *)&local_908[79];
            continue_b18:
                v14 = v14 + 1;
            } while ((uint32_t)v9 != v14);
            v10 = *(uint32_u *)&local_878[28];
            v11 = *(uint32_u *)&local_908[96];
            a2 = *(ptr_u *)&local_898[16];
        }
        v24 = v10 < v11 ? v10 : v11;
        if (v24 < a2->f0x4_32) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        if (v24 == 0) {
            v25 = 0;
            v26 = ((uint32_t)a1->f0x1e0_8 & 1) | 6;
        } else {
            v27 = (uint64_t)local_908 + (uint64_t)v24 * 24 + 176;
            *(ptr_u *)&local_908[96] = (void *)local_908 + (uint64_t)v10 * 24 + 176;
            v28 = v27 - (uint64_t)local_858;
            *(uint64_u *)&local_898[16] = v28;
            v29 = (v28 >> 3) * -6148914691236517205;
            *(uint64_u *)&local_908[80] = v29;
            v30 = v29 >> 1;
            if (v30 >= 1) {
                v31 = *(uint64_u *)&local_908[80] - 1;
                *(uint64_u *)&local_908[88] = v31;
                v32 = v31 >> 1;
                v33 = (uint64_t)local_858 + v31 * 24;
                v34 = (uint64_t)local_858 + ((v32 + (v31 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v35 = v30 - 1;
                    v36 = (uint64_t)local_858 + v35 * 24;
                    *(uint128_t *)local_898 = *(uint128_u *)v36;
                    v37 = *(float_u *)(v36 + 16);
                    v38 = *(uint32_u *)(v36 + 20);
                    if (v30 > (int64_t)v32) {
                        v39 = v35;
                    } else {
                        v40 = v35;
                        do {
                            v41 = v40 << 1;
                            v39 = v41 + 1;
                            if (!(*(float_u *)(local_858 + v39 * 24 + 16) > *(float_u *)(local_858 + v40 * 48 + 64))) {
                                v39 = v41 + 2;
                            }
                            v42 = (uint64_t)local_858 + v39 * 24;
                            v43 = (uint64_t)local_858 + v40 * 24;
                            *(uint64_u *)(v43 + 16) = *(uint64_u *)(v42 + 16);
                            *(uint128_u *)v43 = *(uint128_u *)v42;
                            v40 = v39;
                        } while (v40 < v32);
                    }
                    if ((*(uint8_t *)&local_908[80] & 1) == 0 && v39 == v32) {
                        *(uint64_u *)(v34 + 16) = *(uint64_u *)(v33 + 16);
                        v39 = *(uint64_u *)&local_908[88];
                        *(uint128_u *)v34 = *(uint128_u *)v33;
                    }
                    if ((int64_t)v39 >= v30) {
                        for (;;) {
                            v44 = (int64_t)(v39 - 1) >> 1;
                            v45 = (uint64_t)local_858 + v44 * 24;
                            v46 = v45 + 16;
                            if (!(v37 > *(float_u *)v46)) break;
                            v47 = (uint64_t)local_858 + v39 * 24;
                            *(uint64_u *)(v47 + 16) = *(uint64_u *)v46;
                            *(uint128_u *)v47 = *(uint128_u *)v45;
                            if (v44 < v30) {
                                v39 = v44;
                                break;
                            }
                            v39 = v44;
                        }
                    }
                    v48 = (uint64_t)local_858 + v39 * 24;
                    *(uint128_u *)v48 = *(uint128_t *)local_898;
                    *(float_u *)(v48 + 16) = v37;
                    *(uint32_u *)(v48 + 20) = v38;
                    if (v30 > 1) {
                        v30 = v35;
                    } else {
                        break;
                    }
                }
            }
            v49 = *(uint64_u *)&local_908[96];
            if (v27 < v49) {
                v50 = *(uint64_u *)&local_908[80] - 1;
                *(uint64_u *)&local_908[88] = v50;
                v51 = v50 >> 1;
                v52 = (uint64_t)local_858 + v50 * 24;
                v53 = (uint64_t)local_858 + v51 * 24;
                v54 = v27;
                do {
                    v55 = v54 + 16;
                    v56 = *(float_u *)v55;
                    if (!(*(float_u *)&local_858[16] > v56)) goto continue_b57;
                    v57 = *(uint32_u *)(v54 + 20);
                    v58 = *(uint128_u *)v54;
                    *(uint64_u *)v55 = *(uint64_u *)&local_858[16];
                    v59 = *(uint128_u *)local_858;
                    *(uint128_t *)local_898 = v58;
                    *(uint128_u *)v54 = v59;
                    if (v51 < 1) {
                        v60 = 0;
                    } else {
                        v61 = 0;
                        do {
                            v62 = v61 << 1;
                            v60 = v62 + 1;
                            if (!(*(float_u *)(local_858 + v60 * 24 + 16) > *(float_u *)(local_858 + v61 * 48 + 64))) {
                                v60 = v62 + 2;
                            }
                            v63 = (uint64_t)local_858 + v60 * 24;
                            v64 = (uint64_t)local_858 + v61 * 24;
                            *(uint64_u *)(v64 + 16) = *(uint64_u *)(v63 + 16);
                            *(uint128_u *)v64 = *(uint128_u *)v63;
                            v61 = v60;
                        } while (v61 < v51);
                    }
                    if ((*(uint8_t *)&local_908[80] & 1) == 0 && v60 == v51) {
                        v60 = *(uint64_u *)&local_908[88];
                        *(uint64_u *)(v53 + 16) = *(uint64_u *)(v52 + 16);
                        *(uint128_u *)v53 = *(uint128_u *)v52;
                    }
                    if (v60 >= 1) {
                        for (;;) {
                            v65 = v60 - 1;
                            v66 = v65 >> 1;
                            v67 = (uint64_t)local_858 + ((v66 + (v65 & 0xfffffffffffffffe)) << 3);
                            v68 = v67 + 16;
                            if (!(v56 > *(float_u *)v68)) break;
                            v69 = (uint64_t)local_858 + v60 * 24;
                            *(uint64_u *)(v69 + 16) = *(uint64_u *)v68;
                            *(uint128_u *)v69 = *(uint128_u *)v67;
                            if (v65 <= 1) {
                                v60 = 0;
                                break;
                            }
                            v60 = v66;
                        }
                        v49 = *(uint64_u *)&local_908[96];
                    }
                    v70 = (uint64_t)local_858 + v60 * 24;
                    *(uint128_u *)v70 = *(uint128_t *)local_898;
                    *(float_u *)(v70 + 16) = v56;
                    *(uint32_u *)(v70 + 20) = v57;
                continue_b57:
                    v54 = v54 + 24;
                } while (v54 < v49);
            }
            if (*(int64_u *)&local_898[16] >= 25) {
                do {
                    v71 = v27 - 8;
                    v72 = *(float_u *)v71;
                    v73 = *(uint32_u *)(v27 - 4);
                    v27 = v27 - 24;
                    v74 = *(uint128_u *)v27;
                    *(uint64_u *)v71 = *(uint64_u *)&local_858[16];
                    v75 = *(uint128_u *)local_858;
                    *(uint128_t *)local_898 = v74;
                    *(uint128_u *)v27 = v75;
                    v76 = v27 - (uint64_t)local_858;
                    v77 = (v76 >> 3) * -6148914691236517205;
                    v78 = v77 - 1;
                    v79 = v78 >> 1;
                    if (v79 < 1) {
                        v80 = 0;
                    } else {
                        v81 = 0;
                        do {
                            v82 = v81 << 1;
                            v80 = v82 + 1;
                            if (!(*(float_u *)(local_858 + v80 * 24 + 16) > *(float_u *)(local_858 + v81 * 48 + 64))) {
                                v80 = v82 + 2;
                            }
                            v83 = (uint64_t)local_858 + v80 * 24;
                            v84 = (uint64_t)local_858 + v81 * 24;
                            *(uint64_u *)(v84 + 16) = *(uint64_u *)(v83 + 16);
                            *(uint128_u *)v84 = *(uint128_u *)v83;
                            v81 = v80;
                        } while (v81 < v79);
                    }
                    if (((uint8_t)v77 & 1) == 0 && v80 == v79) {
                        v85 = (uint64_t)local_858 + v78 * 24;
                        v86 = (uint64_t)local_858 + v79 * 24;
                        *(uint64_u *)(v86 + 16) = *(uint64_u *)(v85 + 16);
                        *(uint128_u *)v86 = *(uint128_u *)v85;
                        v80 = v78;
                    }
                    if (v80 < 1) goto continue_b73;
                    for (;;) {
                        v87 = v80 - 1;
                        v88 = v87 >> 1;
                        v89 = (uint64_t)local_858 + ((v88 + (v87 & 0xfffffffffffffffe)) << 3);
                        v90 = v89 + 16;
                        if (!(v72 > *(float_u *)v90)) break;
                        v91 = (uint64_t)local_858 + v80 * 24;
                        *(uint64_u *)(v91 + 16) = *(uint64_u *)v90;
                        *(uint128_u *)v91 = *(uint128_u *)v89;
                        if (v87 <= 1) {
                            v80 = 0;
                            break;
                        }
                        v80 = v88;
                    }
                continue_b73:
                    v92 = (uint64_t)local_858 + v80 * 24;
                    *(uint128_u *)v92 = *(uint128_t *)local_898;
                    *(float_u *)(v92 + 16) = v72;
                    *(uint32_u *)(v92 + 20) = v73;
                } while (v76 > 24);
            }
            v93 = ((uint32_t)a1->f0x1e0_8 & 1) | 6;
            v94 = (uint64_t)&local_858[8];
            v25 = 0;
            v95 = v24;
            do {
                v96 = *(ptr_u *)v94;
                if (v96 == NULL) {
                    sub_145d16c40(*(uint64_u *)&g_14ab56e30, local_898, *(uint64_u *)(v94 - 8));
                } else {
                    sub_141511b60(v96, a1, v93);
                    v25 = v25 + 1;
                }
                v94 = v94 + 24;
                v95 = v95 - 1;
            } while (v95 != 0);
            v4 = ((uint64_t)local_898 & 0xffffffffffffff00) | *(uint8_t *)&local_908[79];
            v10 = *(uint32_u *)&local_878[28];
            v26 = v93;
        }
        if ((uint8_t)v4 == 0) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        if (v25 >= v10) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v97 = v25;
        v98 = (uint64_t)local_908 + v97 * 24 + 184;
        do {
            v99 = *(ptr_u *)v98;
            if (v99 != NULL && v99->f0x1be8_64 == (uint64_t)a1) {
                sub_141511b60(v99, 0, v26);
                v10 = *(uint32_u *)&local_878[28];
            }
            v97 = v97 + 1;
            v98 = v98 + 24;
        } while (v97 < v10);
    } else {
        v12 = 0;
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
