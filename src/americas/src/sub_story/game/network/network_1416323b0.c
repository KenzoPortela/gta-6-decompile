#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/game/audio/audio_14115c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0850.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c30.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/physics/physics_1413c31f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/audio/audio_141b5b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/game/audio/audio_141cb7170.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1416323b0(struct s_1416323b0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1416323b0_32 *v1;
    uint64_t v2, v3, v6, v7;
    void *v4;
    struct s_1416323b0_33 *v5;
    uint8_t local_29[1];

    v1 = (struct s_1416323b0_32 *)a1->f0x50_64;
    v2 = sub_141632450(v1->f0x48_64, a2);
    v3 = *(uint64_u *)a2;
    v4 = (void *)v1 + 248;
    v5 = (struct s_1416323b0_33 *)sub_141307c00(v4, (int32_t)v2 + v3);
    v6 = *(uint64_u *)(sub_141307c00(v4, v3) + 88);
    v7 = v5->f0x58_64;
    sub_141632480(a1, local_29, (uint32_t)sub_141632430(a3), a1, v7, v6);
    return;
}

int32_t sub_141632430(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 12;
    if (v1 > 14) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14663fca8 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_141632450(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    int8_t v4;

    v1 = *(uint64_u *)a2;
    v2 = a1 + v1;
    v3 = *(uint16_u *)v2;
    v4 = *(uint8_t *)(v2 + 2);
    *(uint64_u *)a2 = v1 + 3;
    v5 = ((uint32_t)(uint8_t)v4 << 16) + v3;
    return v4 > -1 ? (uint32_t)v5 : (uint32_t)(v5 + 0xffffffffff000000);
}

void sub_141632480(struct s_141632480_0 *a1, void *a2, uint32_t a3, struct s_1445e7900_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141632480_32 *v1, *v2, *v86, *v87;
    uint64_t v3, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v41, v43, v44, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v62, v63, v72, v73, v74, v78, v84, v97, v98, v99, v101;
    struct s_141632480_33 *v4;
    int32_t v5, v7, v9, v14, v15, v65, v66, v68, v69, v75, v77, v82, v94, v95, v108;
    void *v6, *v8, *v89, *v107;
    struct s_141632480_34 *v10, *v11;
    struct s_141632480_35 *v12, *v13, *v76;
    uint8_t v16, v45, v67, v70;
    struct s_141784f00_0 *v17;
    bool v23, v30, v36, v42, v51, v61, v64, v80, v85;
    struct s_141784f00_0 *v71;
    struct s_141784f00_0 *v79;
    struct s_141632480_36 *v81;
    struct s_141632480_45 *v83;
    uint128_t v88, v106;
    struct s_141632480_37 *v90;
    struct s_141632480_39 *v91, *v92;
    struct s_141632480_40 *v93;
    struct s_141632480_42 *v96, *v100;
    struct s_141632480_43 *v102, *v103;
    struct s_141632480_41 *v104, *v105;
    uint8_t local_b6;
    uint8_t local_b5[1];
    uint8_t local_b4[36];
    uint8_t local_90[17];
    uint8_t local_70[48];

    v1 = (struct s_141632480_32 *)a6;
    v2 = (struct s_141632480_32 *)a5;
    *(uint64_u *)&local_b4[12] = 0;
    *(ptr_u *)&local_b4[4] = a1;
    v3 = a3;
    for (;;) {
        v4 = (struct s_141632480_33 *)a1->f0x50_64;
        v5 = v3 - 2;
        *(uint64_u *)&local_b4[28] = v3;
        v6 = (void *)v4 + 112;
        if (v5 < 12) {
            v7 = v4->f0x80_32;
            v8 = (void *)v4->f0xb0_64;
            v9 = v7 - 2;
            v10 = *(ptr_u *)(v8 + ((uint64_t)(v7 - 1) << 3));
            v4->f0x80_32 = v9;
            v11 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3));
            v12 = (struct s_141632480_35 *)v10->f0x8_64;
            *(ptr_u *)&local_b4[12] = v10;
            v13 = (struct s_141632480_35 *)v11->f0x8_64;
            v14 = v12->f0x0_32;
            v15 = v13->f0x0_32;
            v16 = ((v14 & 6) == 2) | ((v14 & 0x70) < 80);
            if (__builtin_expect(!!((v15 & 0x70) < 80 || (v15 & 6) == 2), 0)) {
                if (v16 != 0) {
                    sub_140bdc3f0(local_90, v13);
                    sub_140bdc3f0(local_70, v12);
                    v17 = *(ptr_u *)&local_b4[4];
                    local_b6 = 0;
                    sub_141784f00(v17, v10);
                    sub_141784f00(v17, v11);
                    switch ((uint64_t)v5) {
                    case 0:
                        v18 = (uint64_t)local_b5;
                        v19 = (uint64_t)local_b4;
                        v20 = (uint64_t)local_90;
                        v21 = (uint64_t)local_70;
                        ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v18, v19, v20, v21,   &v22);
                        v23 = *(uint32_u *)v19 == 1;
                        v24 = (v22 & 0xffffffffffffff00) | (!v23 & *(uint8_t *)v18);
                        goto L_b60;
                    case 1:
                        v25 = (uint64_t)local_b5;
                        v26 = (uint64_t)local_b4;
                        v27 = (uint64_t)local_70;
                        v28 = (uint64_t)local_90;
                        ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v25, v26, v27, v28,   &v29);
                        v30 = *(uint32_u *)v26 == 2;
                        v24 = (v29 & 0xffffffffffffff00) | (!v30 & *(uint8_t *)v25);
                        local_b6 = v24;
                        goto L_b61;
                    case 2:
                        v31 = (uint64_t)local_b5;
                        v32 = (uint64_t)local_b4;
                        v33 = (uint64_t)local_70;
                        v34 = (uint64_t)local_90;
                        ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v31, v32, v33, v34,   &v35);
                        v36 = *(uint32_u *)v32 == 1;
                        v24 = (v35 & 0xffffffffffffff00) | (!v36 & *(uint8_t *)v31);
                        goto L_b60;
                    case 3:
                        v37 = (uint64_t)local_b5;
                        v38 = (uint64_t)local_b4;
                        v39 = (uint64_t)local_90;
                        v40 = (uint64_t)local_70;
                        ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v37, v38, v39, v40,   &v41);
                        v42 = *(uint32_u *)v38 == 2;
                        v24 = (v41 & 0xffffffffffffff00) | (!v42 & *(uint8_t *)v37);
                        goto L_b60;
                    case 4:
                        ((void (*)(FD_ANYARGS))sub_1413c31f0)(local_b4, &local_b6, local_90, local_70,   &v43);
                        v24 = (v43 & 0xffffffffffffff00) | local_b6;
                        goto L_b61;
                    case 5:
                        ((void (*)(FD_ANYARGS))sub_1413c31f0)(local_b4, &local_b6, local_90, local_70,   &v44);
                        v45 = local_b6 ^ 1;
                        local_b6 = v45;
                        v24 = (v44 & 0xffffffffffffff00) | v45;
                        goto L_b61;
                    case 6:
                        v46 = (uint64_t)local_b4;
                        v47 = (uint64_t)local_b5;
                        v48 = (uint64_t)local_90;
                        v49 = (uint64_t)local_70;
                        ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v47, v46, v48, v49,   &v50);
                        v51 = *(uint32_u *)v46 == 1;
                        local_b6 = v51;
                        v24 = (v50 & 0xffffffffffffff00) | (uint8_t)v51;
                        goto L_b61;
                    case 7:
                        v52 = (uint64_t)local_b4;
                        v53 = (uint64_t)local_b5;
                        v54 = (uint64_t)local_70;
                        v55 = (uint64_t)local_90;
                        break;
                    case 8:
                        v56 = (uint64_t)local_b4;
                        v57 = (uint64_t)local_b5;
                        v58 = (uint64_t)local_70;
                        v59 = (uint64_t)local_90;
                        ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v57, v56, v58, v59,   &v60);
                        v61 = *(uint32_u *)v56 == 1;
                        local_b6 = v61;
                        v24 = (v60 & 0xffffffffffffff00) | (uint8_t)v61;
                        goto L_b61;
                    case 9:
                        v52 = (uint64_t)local_b4;
                        v53 = (uint64_t)local_b5;
                        v54 = (uint64_t)local_90;
                        v55 = (uint64_t)local_70;
                        break;
                    case 10:
                        v24 = sub_141b42800(local_90, local_70);
                        local_b6 = v24;
                        goto L_b61;
                    case 11:
                        v62 = sub_141b42800(local_90, local_70);
                        v24 = (v62 & 0xffffffffffffff00) | ((uint8_t)v62 ^ 1);
                        local_b6 = v24;
                        goto L_b61;
                    default:
                        __unreachable();
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_14115c2a0)(v53, v52, v54, v55,   &v63);
                    v64 = *(uint32_u *)v52 == 2;
                    local_b6 = v64;
                    v24 = (v63 & 0xffffffffffffff00) | (uint8_t)v64;
                    goto L_b61;
                L_b60:
                    local_b6 = v24;
                L_b61:
                    sub_141b5b630(*(uint64_u *)&local_b4[4], local_b4, ((uint8_t)v24 & 1) != 0 ? (uint64_t)v2 : (uint64_t)v1);
                    if (*(uint8_t *)local_b4 == 0) {
                        *(uint8_t *)a2 = 0;
                    } else {
                        sub_1445e7900(*(uint64_u *)&local_b4[4], a2, *(uint64_u *)((local_b6 != 0 ? (uint64_t)v1 : (uint64_t)v2) + 56), a4);
                    }
                    v65 = *(uint32_u *)local_70;
                    if ((v65 & 0x1e) < 10) goto L_b44;
                    if ((v65 >> 9) & 1) {
                        sub_141a1bbd0(local_70);
                        goto L_b44;
                    }
                    sub_145282af0(local_70);
                    goto L_b44;
                }
                v12 = v13;
                v10 = v11;
            } else if (v16 == 0) goto L_b15;
            *(ptr_u *)&local_b4[20] = a4;
            sub_140bdc3f0(local_90, v12);
            v66 = *(uint32_u *)local_90;
            v67 = 1;
            if ((v66 & 0x1f) == 1) {
                v68 = *(uint64_u *)&local_b4[28];
                if (v68 != 7) {
                    if (v68 != 6) {
                        v69 = v66;
                        goto L_b13;
                    }
                    v70 = *(uint8_t *)&local_90[16] ^ 1;
                } else {
                    v70 = *(uint8_t *)&local_90[16];
                }
                v71 = *(ptr_u *)&local_b4[4];
                v72 = v70;
                sub_141784f00(v71, v10);
                sub_140f6b790(v6, v10 == v11 ? *(uint64_u *)&local_b4[12] : (uint64_t)v11);
                v73 = a5;
                v74 = *(uint64_u *)&local_b4[20];
                *(uint64_u *)&local_b4[28] = v72;
                sub_141632480(v71, a2, v72, v74, v73, v1);
                v69 = *(uint32_u *)local_90;
                v67 = 0;
            } else {
                v69 = v66;
            }
        L_b13:
            if ((v69 & 0x1e) > 9) {
                if ((v69 >> 9) & 1) {
                    sub_141a1bbd0(local_90);
                } else {
                    sub_145282af0(local_90);
                }
            }
            if (v67 == 0) break;
            v2 = (struct s_141632480_32 *)a5;
        } else if ((uint32_t)v3 > 1) {
            v11 = NULL;
        } else {
            v75 = v4->f0x80_32 - 1;
            v4->f0x80_32 = v75;
            v11 = *(ptr_u *)(v4->f0xb0_64 + ((uint64_t)v75 << 3));
            v76 = (struct s_141632480_35 *)v11->f0x8_64;
            v77 = v76->f0x0_32;
            if ((v77 & 0x70) < 80 || (v77 & 6) == 2) {
                *(ptr_u *)&local_b4[12] = a2;
                *(ptr_u *)&local_b4[20] = a4;
                sub_140bdc3f0(local_90, v76);
                v78 = sub_140d04ef0(local_90);
                sub_141cb7170(local_90, (uint8_t)v78);
                v79 = *(ptr_u *)&local_b4[4];
                sub_141784f00(v79, v11);
                v80 = (uint32_t)v3 == ((uint32_t)*(uint8_t *)&local_90[16] ^ 1);
                sub_141b5b630(v79, local_70, v80 ? (uint64_t)v2 : (uint64_t)v1);
                if (*(uint8_t *)local_70 == 0) {
                    *(uint8_t *)*(uint64_u *)&local_b4[12] = 0;
                    goto L_b44;
                }
                sub_1445e7900(*(uint64_u *)&local_b4[4], *(uint64_u *)&local_b4[12], *(uint64_u *)((v80 ? (uint64_t)v1 : (uint64_t)v2) + 56), *(uint64_u *)&local_b4[20]);
                goto L_b44;
            }
            v81 = (struct s_141632480_36 *)v11->f0x0_64;
            v82 = v81->f0x10_32 & 0x1f;
            if (v82 != 15) {
                if (v82 == 19) {
                    if (v81->f0x18_32 == 4) {
                        v83 = (struct s_141632480_45 *)v81->f0x50_64;
                        if (v83->f0x18_64 == (uint64_t)v83 + 16) {
                            v84 = v81->f0x20_64;
                            v85 = *(uint32_u *)&local_b4[28] == 0;
                            v86 = v85 ? v2 : v1;
                            v87 = v85 ? v1 : v2;
                            ((void (*)(FD_ANYARGS))sub_140f5a6c0)((void *)v81 + 56,   &v88);
                            v89 = (void *)v81->f0x8_64;
                            *(ptr_u *)(v81->f0x0_64 + 8) = v89;
                            *(uint64_u *)v89 = v81->f0x0_64;
                            *(uint128_u *)v81 = v_eq32x4(v88, v88);
                            sub_140f6b790(v6, v83);
                            sub_1445e7bf0(*(uint64_u *)&local_b4[4], v84, v86, v87);
                            *(uint8_t *)a2 = 1;
                            break;
                        }
                        *(uint64_u *)&local_b4[12] = 0;
                    } else {
                        *(uint64_u *)&local_b4[12] = 0;
                    }
                }
            } else if (v81->f0x18_32 == 0) {
                v90 = (struct s_141632480_37 *)v81->f0x60_64;
                *(ptr_u *)&local_b4[20] = a4;
                if (v90->f0x18_64 == (uint64_t)v90 + 16) goto continue_141632550;
                *(uint64_u *)&local_b4[12] = 0;
            }
        }
    L_b15:
        v91 = (struct s_141632480_39 *)v2->f0x38_64;
        v92 = (struct s_141632480_39 *)v1->f0x38_64;
        v93 = *(ptr_u *)&local_b4[4];
        v94 = v92->f0x18_32;
        v95 = *(uint32_u *)(v91->f0x58_64 + 48);
        *(uint32_u *)&local_70[44] = v91->f0x18_32;
        *(uint32_u *)&local_70[36] = v94;
        v96 = (struct s_141632480_42 *)v93->f0x50_64;
        v97 = v93->f0x58_64;
        *(uint32_u *)&local_b4[20] = v95;
        *(uint32_u *)&local_70[40] = *(uint32_u *)(v92->f0x58_64 + 48);
        v98 = sub_141632cc0(v96, v97, v2);
        v99 = sub_141632cc0(v93->f0x50_64, v93->f0x58_64, v1);
        v100 = (struct s_141632480_42 *)v93->f0x50_64;
        if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc9dc0(*(uint64_u *)&local_b4[28]) << 1)) & 0x10) != 0) {
            v101 = sub_140bdbe70(v93);
        } else {
            v101 = 0;
        }
        v102 = (struct s_141632480_43 *)sub_141632ed0(v100->f0x268_64, *(uint64_u *)&local_b4[28], v98, v99, v11, *(uint64_u *)&local_b4[12], v101);
        v103 = (struct s_141632480_43 *)(v93->f0x58_64 + 64);
        v102->f0x0_64 = v103->f0x0_64;
        v102->f0x8_64 = (uint64_t)v103;
        *(ptr_u *)(v103->f0x0_64 + 8) = v102;
        v103->f0x0_64 = (uint64_t)v102;
        if ((v91->f0x10_8 & 1) != 0) {
            v104 = (struct s_141632480_41 *)v91->f0x58_64;
            if (__builtin_expect(!!((*(uint32_u *)&local_b4[20] == *(uint32_u *)&local_70[44]) ^ (v104->f0x30_32 == v91->f0x18_32)), 1)) {
                sub_141b5b6d0(local_90, v104, v93->f0x50_64 + 328);
                if (*(uint8_t *)local_90 == 0) {
                    *(uint8_t *)a2 = 0;
                    return;
                }
            }
        }
        if ((v92->f0x10_8 & 1) != 0) {
            v105 = (struct s_141632480_41 *)v92->f0x58_64;
            if ((*(uint32_u *)&local_70[40] == *(uint32_u *)&local_70[36]) ^ (v105->f0x30_32 == v92->f0x18_32)) {
                sub_141b5b6d0(local_90, v105, v93->f0x50_64 + 328);
                if (__builtin_expect(!!(*(uint8_t *)local_90 == 0), 0)) {
                    *(uint8_t *)a2 = 0;
                    return;
                }
            }
        }
        *(uint8_t *)a2 = 1;
        return;
    continue_141632550:
        ((void (*)(FD_ANYARGS))sub_140f5a6c0)((void *)v81 + 72,   &v106);
        v107 = (void *)v81->f0x8_64;
        *(ptr_u *)(v81->f0x0_64 + 8) = v107;
        *(uint64_u *)v107 = v81->f0x0_64;
        *(uint128_u *)v81 = v_eq32x4(v106, v106);
        sub_140f6b790(v6, v90);
        a1 = *(ptr_u *)&local_b4[4];
        v3 = *(uint32_u *)&local_b4[28] == 0;
        a4 = *(ptr_u *)&local_b4[20];
    }
    return;
L_b44:
    v108 = *(uint32_u *)local_90;
    if ((v108 & 0x1e) < 10) {
        return;
    }
    if ((v108 >> 9) & 1) {
        sub_141a1bbd0(local_90);
        return;
    }
    sub_145282af0(local_90);
    return;
}

void *sub_141632cc0(struct s_141632cc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141632cc0_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = a1->f0x7c_32;
        v3 = a1->f0x80_32;
        v4 = a1->f0x84_32;
        v1 = (struct s_141632cc0_32 *)sub_141632dc0((void *)a1 + 608, a2, a3, v2, v3, v4, a1->f0x88_64);
        if (v2 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                sub_140bdbfb0(v1->f0x38_64 + v6, v1, *(uint64_u *)(a1->f0x90_64 + (v5 << 3)));
                v5 = v5 + 1;
                v6 = v6 + 32;
            } while (v2 != v5);
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v7 = 0;
            v8 = 0;
            for (;;) {
                sub_140bdbfb0(v1->f0x40_64 + v8, v1, *(uint64_u *)(a1->f0xb0_64 + (v7 << 3)));
                v7 = v7 + 1;
                v8 = v8 + 32;
                if (v3 == v7) break;
            }
        }
        if (v4 != 0) {
            v9 = 0;
            v10 = 0;
            do {
                sub_140bdbfb0(v1->f0x48_64 + v10, v1, *(uint64_u *)(a1->f0xd0_64 + (v9 << 3)));
                v9 = v9 + 1;
                v10 = v10 + 32;
            } while (v4 != v9);
        }
    }
    return (void *)v1;
}

struct s_141632dc0_16 *sub_141632dc0(struct s_141632dc0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140bdbfb0_2 *v1;
    uint32_t v2, v3;
    struct s_141632dc0_32 *v4;
    struct s_141632dc0_16 *v5, *v11;
    uint64_t v6, v7, v8;
    uint128_t v9;
    struct s_141632dc0_33 *v10;
    uint64_t local_48;

    v1 = (struct s_140bdbfb0_2 *)a7;
    v2 = a5;
    v3 = a6;
    v4 = (struct s_141632dc0_32 *)a1->f0x8_64;
    local_48 = a3;
    v5 = (struct s_141632dc0_16 *)sub_140aa0b20(v4, 136, v4->f0x0_8);
    if (v5 != NULL) {
        v6 = sub_1411d0c30(a1->f0x8_64, v3);
        v7 = sub_1411d0c30(a1->f0x8_64, v2);
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_1411d0c30)(a1->f0x8_64, a4,   &v9);
        *(uint128_u *)v5 = v_eq32x4(v9, v9);
        v5->f0x10_32 = 4;
        v5->f0x18_32 = a4;
        v5->f0x1c_32 = v2;
        v5->f0x28_64 = a2;
        v5->f0x20_32 = v3;
        v5->f0x30_64 = a3;
        v5->f0x38_64 = v8;
        v5->f0x40_64 = v7;
        v5->f0x48_64 = v6;
        sub_140bdbfb0((void *)v5 + 80, v5, v1);
        *(uint128_u *)&v5->f0x70_64 = 0;
        v10 = (struct s_141632dc0_33 *)v5->f0x30_64;
        v11 = (struct s_141632dc0_16 *)v10->f0xc0_64;
        v5->f0x70_64 = (uint64_t)v11;
        v5->f0x78_64 = (uint64_t)v10 + 80;
        v11->f0x78_64 = (uint64_t)v5;
        v10->f0xc0_64 = (uint64_t)v5;
        v10->f0x30_32 = v10->f0x30_32 + 1;
        v5->f0x80_32 = 1;
    }
    return v5;
}

struct s_141632ed0_16 *sub_141632ed0(struct s_141632ed0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140bdbfb0_2 *v1;
    struct s_140bdbfb0_2 *v2;
    uint64_t v3;
    struct s_141632ed0_16 *v4;
    uint128_t v5;

    v1 = (struct s_140bdbfb0_2 *)a6;
    v2 = (struct s_140bdbfb0_2 *)a5;
    v3 = a7;
    v4 = (struct s_141632ed0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 120, a1->f0x0_8,   &v5);
    if (v4 != NULL) {
        *(uint128_u *)v4 = v_eq32x4(v5, v5);
        v4->f0x10_32 = 5;
        v4->f0x18_32 = a2;
        v4->f0x20_64 = v3;
        v4->f0x28_64 = a3;
        v4->f0x30_64 = a4;
        sub_140bdbfb0((void *)v4 + 56, v4, v2);
        sub_140bdbfb0((void *)v4 + 88, v4, v1);
    }
    return v4;
}
