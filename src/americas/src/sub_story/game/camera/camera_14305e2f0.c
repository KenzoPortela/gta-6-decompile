#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305e2f0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/camera/camera_142bd0050.h"
#include "americas/src/sub_story/game/camera/camera_142bd0070.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_14305e2f0(struct s_14305e2f0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14305e2f0_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_14305e2f0_33 *v3;
    struct s_144debee0_0 *v6;
    void *v8;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_14305e2f0_32 *)a1->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_14305e2f0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v4 != 0) {
        v5 = (v4 << 3) + (v4 << 6);
        while (v3->f0x40_32 != 0xabab213e) {
            if (v5 == 72) goto L_b7;
            v3 = (void *)v3 + 72;
            v5 = v5 - 72;
        }
        sub_144debac0(&local_30, sub_144d9e2f0(v3, 0xabab213e));
        v6 = (struct s_144debee0_0 *)local_30;
        local_34 = 0;
        if ((uint8_t)sub_144debee0(v6, &local_34) != 0) {
            return;
        }
        a3 = (uint32_t)a3;
    }
L_b7:
    if ((int32_t)a3 < 2) {
        return;
    }
    v7 = a1->f0x28_64;
    v8 = (void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb));
    if (strstr(v8, "low") != 0) {
        return;
    }
    if (strstr(v8, "high") == 0) {
        return;
    }
    return;
}

void sub_14305e400(struct s_14305e400_0 *a1, uint32_t a2)
{
    uint64_t v1, v16, v18, v21, v22, v23, v24;
    struct s_14305e400_32 *v2;
    int32_t v3, v5, v7, v8, v11, v13, v14, v15, v17, v19;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    int32_t v20;
    uint8_t local_98[40];
    uint8_t local_70[80];

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint64_u *)&local_70[32] = 0;
    *(uint32_u *)&local_70[40] = 0;
    *(uint32_u *)&local_70[48] = 0;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab73ae8;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = (void *)v2->f0x28_64;
            v5 = v3 - 1;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 4)) != a2) goto continue_14305e4be;
                        v15 = (v8 << 4) | v14;
                        if (v15 == -1) {
                            v1 = 0;
                            goto break_b12;
                        }
                        v16 = ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 20;
                        v17 = *(uint32_u *)v16;
                        v18 = sub_142bd0050(v17);
                        *(ptr_u *)&local_70[56] = local_70;
                        *(uint64_u *)&local_70[64] = v16;
                        *(uint32_u *)&local_70[72] = 0x41200000;
                        *(uint32_u *)&local_70[76] = v18;
                        sub_142bd0070(v17, sub_14305e5c0);
                        v1 = *(int32_u *)&local_70[48];
                        goto break_b12;
                    continue_14305e4be:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v1 = 0;
                    break;
                }
                v7 = v8 + 1;
            }
        }
    }
break_b12:
    sub_14305e630(local_70, local_98 + (v1 << 4) + 40, v1);
    v20 = *(uint32_u *)&local_70[48];
    if (v20 != 1) {
        if (v20 < 1) {
            return;
        }
        v21 = 0;
        v22 = 0;
        do {
            if (v21 > 2) goto continue_b19;
            v23 = (uint64_t)local_98 + (v21 << 4) + 40;
            v24 = v22;
            do {
                *(uint128_u *)((void *)a1 + v24) = *(uint128_u *)v23;
                v24 = v24 + 16;
            } while (v24 != 48);
        continue_b19:
            v21 = v21 + 1;
            v22 = v22 + 16;
        } while (v21 != (uint32_t)v20);
    } else {
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_70;
    }
    return;
}

int8_t sub_14305e5c0(uint64_t a1, uint32_t a2, struct s_14305e5c0_2 *a3)
{
    struct s_14305e5c0_32 *v1, *v3;
    uint128_t v2;
    int32_t v4;
    void *v5;
    uint32_t local_14;

    local_14 = a2;
    if (a3 != NULL) {
        v1 = (struct s_14305e5c0_32 *)sub_1403854c0(a3->f0x8_64, &local_14);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14305e2f0)(v1, __noarg, a3->f0x14_32,   &v2);
            v3 = (struct s_14305e5c0_32 *)a3->f0x0_64;
            v4 = v3->f0x30_32;
            if (v4 <= 2) {
                v3->f0x30_32 = v4 + 1;
                v5 = (void *)v3 + ((int64_t)v4 << 4);
                *(ptr_u *)v5 = v1;
                *(uint32_u *)(v5 + 8) = v2;
            }
        }
    }
    return 1;
}

void sub_14305e630(struct s_14305e630_0 *a1, struct s_14305e630_0 *a2, uint64_t a3)
{
    uint64_t v1, v11, v12, v18, v19, v29, v69, v71, v72, v74, v80, v81, v87, v95, v97, v106, v107;
    struct s_14305e630_0 *v2, *v5, *v49, *v50, *v53, *v54, *v58, *v61, *v65, *v86, *v102, *v103, *v108,
        *v109;
    void *v3, *v13, *v14, *v22, *v25, *v26, *v32, *v33, *v34, *v36, *v75, *v83, *v85, *v99, *v101;
    int64_t v4, v70, v73, v78, v79, v82, v90, v91, v92, v93, v94, v96, v98;
    uint32_t v6, v15, v24, v35, v42, v47, v48, v51, v52, v55, v56, v59, v60, v76, v77, v84, v88, v89,
        v100, v104, v105;
    uint128_t v7, v8, v9, v10, v16, v17, v20, v23, v27, v28, v30, v31, v37, v38, v39, v40, v43, v44, v45,
        v46, v57, v62, v63, v64, v66, v67, v68;
    struct s_14305e630_32 *v21;
    struct s_14305e630_33 *v41;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                *(ptr_u *)local_88 = v2;
                local_98 = a3;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (!(v4 < 41)) {
                    v11 = (uint64_t)(v4 + 1) >> 3;
                    v12 = v11 << 4;
                    v13 = (void *)a1 + v12;
                    v14 = v13 + 8;
                    v15 = *(uint32_u *)v14;
                    if ((uint8_t)sub_14130b590(v15, a1->f0x8_32) == 0) {
                        v16 = v15;
                    } else {
                        v17 = *(uint128_u *)v13;
                        local_a8 = v17;
                        *(uint128_u *)v13 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v17;
                        v16 = *(uint32_u *)v14;
                    }
                    *(ptr_u *)local_90 = v13;
                    v18 = v11 << 5;
                    v19 = v18 + (uint64_t)a1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v19 + 8), v16) != 0) {
                        v20 = *(uint128_u *)v19;
                        v21 = *(ptr_u *)local_90;
                        local_a8 = v20;
                        *(uint128_u *)v19 = *(uint128_u *)v21;
                        *(uint128_u *)v21 = v20;
                        if ((uint8_t)sub_14130b590(v21->f0x8_32, a1->f0x8_32) != 0) {
                            v22 = *(ptr_u *)local_90;
                            v23 = *(uint128_u *)v22;
                            local_a8 = v23;
                            *(uint128_u *)v22 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v23;
                        }
                    }
                    v24 = v5->f0x8_32;
                    v25 = (void *)v5 - v12;
                    v26 = v25 + 8;
                    if ((uint8_t)sub_14130b590(v24, *(uint32_u *)v26) == 0) {
                        v27 = v24;
                    } else {
                        v28 = *(uint128_u *)v5;
                        local_a8 = v28;
                        *(uint128_u *)v5 = *(uint128_u *)v25;
                        *(uint128_u *)v25 = v28;
                        v27 = v5->f0x8_32;
                    }
                    v29 = v12 + (uint64_t)v5;
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)(v29 + 8), v27) != 0), 1)) {
                        v30 = *(uint128_u *)v29;
                        local_a8 = v30;
                        *(uint128_u *)v29 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v30;
                        if ((uint8_t)sub_14130b590(v5->f0x8_32, *(uint32_u *)v26) != 0) {
                            v31 = *(uint128_u *)v5;
                            local_a8 = v31;
                            *(uint128_u *)v5 = *(uint128_u *)v25;
                            *(uint128_u *)v25 = v31;
                        }
                    }
                    v32 = v3 - v18;
                    v33 = v3 + (-v11 << 4);
                    v34 = v33 + 8;
                    v35 = *(uint32_u *)v34;
                    v36 = v32 + 8;
                    if ((uint8_t)sub_14130b590(v35, *(uint32_u *)v36) == 0) {
                        v37 = v35;
                    } else {
                        v38 = *(uint128_u *)v33;
                        local_a8 = v38;
                        *(uint128_u *)v33 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = v38;
                        v37 = *(uint32_u *)v34;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)((void *)a2 - 8), v37) != 0), 0)) {
                        v39 = *(uint128_u *)v3;
                        local_a8 = v39;
                        *(uint128_u *)v3 = *(uint128_u *)v33;
                        *(uint128_u *)v33 = v39;
                        if ((uint8_t)sub_14130b590(*(uint32_u *)v34, *(uint32_u *)v36) != 0) {
                            v40 = *(uint128_u *)v33;
                            local_a8 = v40;
                            *(uint128_u *)v33 = *(uint128_u *)v32;
                            *(uint128_u *)v32 = v40;
                        }
                    }
                    v41 = *(ptr_u *)local_90;
                    v42 = v5->f0x8_32;
                    if ((uint8_t)sub_14130b590(v42, v41->f0x8_32) == 0) {
                        v43 = v42;
                    } else {
                        v44 = *(uint128_u *)v5;
                        local_a8 = v44;
                        *(uint128_u *)v5 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = v44;
                        v43 = v5->f0x8_32;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)v34, v43) == 0), 1)) {
                        v2 = v5;
                    } else {
                        v45 = *(uint128_u *)v33;
                        local_a8 = v45;
                        *(uint128_u *)v33 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v45;
                        if ((uint8_t)sub_14130b590(v5->f0x8_32, v41->f0x8_32) == 0) {
                            v2 = v5;
                        } else {
                            v46 = *(uint128_u *)v5;
                            local_a8 = v46;
                            *(uint128_u *)v5 = *(uint128_u *)v41;
                            *(uint128_u *)v41 = v46;
                            v2 = v5;
                        }
                    }
                } else {
                    v6 = v5->f0x8_32;
                    if ((uint8_t)sub_14130b590(v6, a1->f0x8_32) == 0) {
                        v7 = v6;
                    } else {
                        v8 = *(uint128_u *)v5;
                        local_a8 = v8;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v8;
                        v7 = v5->f0x8_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a2 - 8), v7) == 0) {
                        v2 = v5;
                    } else {
                        v9 = *(uint128_u *)v3;
                        local_a8 = v9;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v9;
                        if ((uint8_t)sub_14130b590(v5->f0x8_32, a1->f0x8_32) == 0) {
                            v2 = v5;
                        } else {
                            v10 = *(uint128_u *)v5;
                            local_a8 = v10;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v10;
                            v2 = v5;
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v47 = *(uint32_u *)((void *)v2 - 8);
                    v48 = v2->f0x8_32;
                    if ((uint8_t)sub_14130b590(v47, v48) != 0) break;
                    v49 = (void *)v2 - 16;
                    if ((uint8_t)sub_14130b590(v48, v47) != 0) break;
                    v2 = v49;
                }
                v50 = (void *)v5 + 16;
                while ((uint64_t)v50 < (uint64_t)a2) {
                    v51 = v50->f0x8_32;
                    v52 = v2->f0x8_32;
                    if ((uint8_t)sub_14130b590(v51, v52) != 0) break;
                    if ((uint8_t)sub_14130b590(v52, v51) != 0) break;
                    v50 = (void *)v50 + 16;
                }
                v53 = v50;
                v54 = v2;
                for (;;) {
                    if ((uint64_t)v50 < (uint64_t)a2) {
                        v55 = v2->f0x8_32;
                        v56 = v50->f0x8_32;
                        if ((uint8_t)sub_14130b590(v55, v56) == 0) {
                            if ((uint8_t)sub_14130b590(v56, v55) != 0) goto L_b54;
                            if (v50 != v53) {
                                v57 = *(uint128_u *)v53;
                                local_a8 = v57;
                                *(uint128_u *)v53 = *(uint128_u *)v50;
                                *(uint128_u *)v50 = v57;
                            }
                            v53 = (void *)v53 + 16;
                        }
                        v50 = (void *)v50 + 16;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v54 <= (uint64_t)a1) {
                        v58 = v54;
                    } else {
                        do {
                            v59 = v2->f0x8_32;
                            v58 = (void *)v54 - 16;
                            v60 = *(uint32_u *)((void *)v54 - 8);
                            if ((uint8_t)sub_14130b590(v60, v59) == 0) {
                                if ((uint8_t)sub_14130b590(v59, v60) != 0) {
                                    v58 = v54;
                                    goto L_b64;
                                }
                                v61 = (void *)v2 - 16;
                                if (v54 == v2) {
                                    v2 = v61;
                                } else {
                                    v62 = *(uint128_u *)v61;
                                    local_a8 = v62;
                                    *(uint128_u *)v58 = v62;
                                    *(uint128_u *)v61 = *(uint128_u *)v58;
                                    v2 = v61;
                                }
                            }
                            v54 = v58;
                        } while ((uint64_t)v54 > (uint64_t)a1);
                    }
                L_b64:
                    if (v50 == a2 && v58 == a1) break;
                    if (v58 == a1) {
                        if (v53 != v50) {
                            v63 = *(uint128_u *)v2;
                            *(uint128_u *)v2 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = v63;
                        }
                        v64 = *(uint128_u *)v2;
                        local_a8 = v64;
                        *(uint128_u *)v2 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = v64;
                        v50 = (void *)v50 + 16;
                        v2 = (void *)v2 + 16;
                        v53 = (void *)v53 + 16;
                        v54 = a1;
                    } else {
                        v54 = (void *)v58 - 16;
                        if (v50 == a2) {
                            v65 = (void *)v2 - 16;
                            if (v58 != v2) {
                                v66 = *(uint128_u *)v54;
                                *(uint128_u *)v65 = v66;
                                *(uint128_u *)v54 = *(uint128_u *)v65;
                            }
                            v67 = *(uint128_u *)v65;
                            local_a8 = v67;
                            v53 = (void *)v53 - 16;
                            *(uint128_u *)v65 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = v67;
                            v2 = v65;
                        } else {
                            v68 = *(uint128_u *)v50;
                            local_a8 = v68;
                            *(uint128_u *)v50 = *(uint128_u *)v54;
                            *(uint128_u *)v54 = v68;
                            v50 = (void *)v50 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_88 - (uint64_t)v53)) {
                    sub_14305e630(v53, a2, a3);
                    a2 = v2;
                } else {
                    sub_14305e630(a1, v2, a3);
                    v2 = a2;
                    a1 = v53;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v69 = (v1 >> 4) - 1;
        v70 = v69 >> 1;
        v72 = (v70 << 4) + (uint64_t)a1;
        v71 = (v69 << 4) + (uint64_t)a1;
        v73 = v1 >> 5;
        for (;;) {
            v74 = v73 - 1;
            v75 = (void *)a1 + (v74 << 4);
            v76 = *(uint32_u *)(v75 + 8);
            v77 = *(uint32_u *)(v75 + 12);
            *(uint64_u *)local_88 = *(uint64_u *)v75;
            *(uint32_u *)local_90 = v77;
            if (__builtin_expect(!!(v73 > v70), 0)) {
                v78 = v74;
            } else {
                v79 = v74;
                do {
                    v80 = v79 << 1;
                    v81 = v80 + 2;
                    v78 = v80 + 1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a1 + (v81 << 4) + 8), *(uint32_u *)((void *)a1 + (v78 << 4) + 8)) == 0) {
                        v78 = v81;
                    }
                    *(uint128_u *)((void *)a1 + (v79 << 4)) = *(uint128_u *)((void *)a1 + (v78 << 4));
                    v79 = v78;
                } while (v79 < v70);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v78 == v70) {
                *(uint128_u *)v72 = *(uint128_u *)v71;
                v78 = v69;
            }
            if (v78 >= v73) {
                for (;;) {
                    v82 = (v78 - 1) >> 1;
                    v83 = (void *)a1 + (v82 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v83 + 8), v76) == 0) break;
                    *(uint128_u *)((void *)a1 + (v78 << 4)) = *(uint128_u *)v83;
                    if (v82 < v73) {
                        v78 = v82;
                        break;
                    }
                    v78 = v82;
                }
            }
            v84 = *(uint32_u *)local_90;
            v85 = (void *)a1 + (v78 << 4);
            *(uint64_u *)v85 = *(uint64_u *)local_88;
            *(uint32_u *)(v85 + 8) = v76;
            *(uint32_u *)(v85 + 12) = v84;
            if (__builtin_expect(!!(v73 > 1), 0)) {
                v73 = v74;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v86 = (void *)a2 - 16;
            v87 = v86->f0x0_64;
            v88 = *(uint32_u *)((void *)a2 - 8);
            v89 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v86 = *(uint128_u *)a1;
            *(uint32_u *)local_88 = v89;
            v90 = (uint64_t)v86 - (uint64_t)a1;
            v91 = (v90 >> 4) - 1;
            v92 = v91 >> 1;
            if (v92 < 1) {
                v93 = 0;
            } else {
                v94 = 0;
                do {
                    v95 = v94 << 1;
                    v96 = v95 + 2;
                    v93 = v95 + 1;
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)((void *)a1 + (v96 << 4) + 8), *(uint32_u *)((void *)a1 + (v93 << 4) + 8)) == 0), 0)) {
                        v93 = v96;
                    }
                    *(uint128_u *)((void *)a1 + (v94 << 4)) = *(uint128_u *)((void *)a1 + (v93 << 4));
                    v94 = v93;
                } while (v94 < v92);
            }
            if (((uint8_t)v90 & 0x10) == 0 && v93 == v92) {
                *(uint128_u *)((void *)a1 + (v92 << 4)) = *(uint128_u *)((void *)a1 + (v91 << 4));
                v93 = v91;
            }
            if (v93 < 1) goto continue_b109;
            for (;;) {
                v97 = v93 - 1;
                v98 = v97 >> 1;
                v99 = (void *)a1 + (v98 << 4);
                if ((uint8_t)sub_14130b590(*(uint32_u *)(v99 + 8), v88) == 0) break;
                *(uint128_u *)((void *)a1 + (v93 << 4)) = *(uint128_u *)v99;
                if (v97 <= 1) {
                    v93 = 0;
                    break;
                }
                v93 = v98;
            }
        continue_b109:
            v100 = *(uint32_u *)local_88;
            v101 = (void *)a1 + (v93 << 4);
            *(uint64_u *)v101 = v87;
            *(uint32_u *)(v101 + 8) = v88;
            *(uint32_u *)(v101 + 12) = v100;
            if (__builtin_expect(!!(v90 <= 16), 1)) {
                return;
            }
            a2 = v86;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v102 = (void *)a1 + 16;
    v103 = a1;
    for (;;) {
        v104 = v102->f0x8_32;
        v105 = v102->f0xc_32;
        v106 = v103->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_14130b590(v104, a1->f0x8_32) == 0), 0)) {
            v107 = sub_14130b590(v104, *(uint32_u *)((void *)v102 - 8));
            v108 = v102;
            v109 = v102;
            while ((uint8_t)v107 != 0) {
                v109 = (void *)v108 - 16;
                *(uint128_u *)v108 = *(uint128_u *)v109;
                v107 = sub_14130b590(v104, *(uint32_u *)((void *)v108 - 24));
                v108 = v109;
            }
        } else {
            sub_140301860(a1, v102, (void *)v103 + 32);
            v109 = a1;
        }
        v109->f0x0_64 = v106;
        v109->f0x8_32 = v104;
        v109->f0xc_32 = v105;
        if ((void *)&v102->f0x10_64 != a2) {
            v103 = v102;
            v102 = (void *)v102 + 16;
        } else {
            break;
        }
    }
    return;
}

void *sub_14305f060(uint32_t a1)
{
    uint8_t local_38[24];

    *(uint64_u *)&local_38[16] = 0;
    sub_14305e400(local_38, a1);
    return *(ptr_u *)&local_38[16];
}
