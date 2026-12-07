#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426b1640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140955c10.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/system/system_14165e180.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_14542c080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1426b1640(struct s_1426b1640_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v14, *v33, *v34, *v49, *v53, *v55, *v56, *v58, *v62, *v64, *v68, *v70;
    struct s_1426b1640_32 *v2;
    uint64_t v4, v5, v9, v10, v12, v16, v19, v20, v21, v23, v26, v27, v28, v31, v32, v37, v38, v39, v40,
        v43, v44, v46, v50, v54, v61, v67, v73, v74, v75, v76;
    uint32_t v8, v15, v22, v30, v36, v72;
    struct s_1450caf90_0 *v11;
    int32_t v13, v18, v25, v42, v48, v57, v59, v63, v65, v69, v71;
    struct s_1450caf90_0 *v17;
    struct s_1450caf90_0 *v24;
    v256_t v29, v45;
    struct s_1452e2b10_0 *v35;
    struct s_1450caf90_0 *v41;
    struct s_1426b1640_33 *v47;
    struct s_1426b1640_34 *v51;
    struct s_1426b1640_35 *v52;
    struct s_1426b1640_36 *v60;
    struct s_1426b1640_37 *v66;
    struct s_1452e2b10_0 *v77;
    uint8_t local_10b8[32];
    uint8_t local_1098[64];
    uint8_t local_1058[8];
    uint8_t local_1048[16];
    uint8_t local_1038[4088];

    __chkstk();
    sub_14165e180(a1);
    *(uint64_u *)local_1058 = 32;
    if (a1->f0x2024_32 == 0) {
        v1 = (void *)a1 + 8224;
        if ((void *)local_1058 == v1) goto L_b32;
        v2 = (void *)a1 + 8240;
    } else {
        v3 = (void *)a1 + 8256;
        v2 = (void *)a1 + 8240;
        *(ptr_u *)&local_1098[24] = (void *)a1 + 4128;
        *(ptr_u *)&local_1098[32] = (void *)a1 + 16;
        *(ptr_u *)&local_1098[48] = (void *)a1 + 32;
        *(ptr_u *)&local_1098[56] = v3;
        *(ptr_u *)&local_1098[40] = (void *)a1 + 4144;
        v4 = 0;
        do {
            v5 = v4 << 7;
            v6 = (void *)v2 + v5;
            v7 = v6 + 126;
            if (*(uint8_t *)v7 == 0) {
                *(uint8_t *)v7 = 1;
                v8 = *(uint32_u *)&local_1058[4];
                v9 = (uint64_t)v8 << 7;
                *(uint32_u *)&local_1058[4] = v8 + 1;
                v10 = (uint64_t)local_1048 + v9;
                v11 = *(ptr_u *)(v6 + 8);
                v12 = v10 + 8;
                *(ptr_u *)v12 = v11;
                if (v11 != NULL) {
                    *(uint16_u *)v10 = (uint16_t)sub_1450caf90(v11, v12);
                }
                v13 = *(uint32_u *)(v6 + 48);
                *(uint32_u *)(v10 + 48) = v13;
                if (v13 == 0) goto continue_b21;
                memcpy(local_1038 + v9, v5 + *(uint64_u *)&local_1098[56], (int64_t)v13 << 4);
            } else {
                v14 = *(ptr_u *)(v6 + 72);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 107))(v14, local_1048)   == 0) {
                    v15 = a1->f0x4_32;
                    v16 = (uint64_t)v15 << 7;
                    a1->f0x4_32 = v15 + 1;
                    v17 = *(ptr_u *)(v6 + 8);
                    v10 = *(uint64_u *)&local_1098[32] + v16;
                    *(ptr_u *)(v10 + 8) = v17;
                    if (v17 != NULL) {
                        *(uint16_u *)v10 = (uint16_t)sub_1450caf90(v17, *(uint64_u *)&local_1098[32] + v16 + 8);
                    }
                    v18 = *(uint32_u *)(v6 + 48);
                    *(uint32_u *)(v10 + 48) = v18;
                    if (v18 != 0) {
                        v19 = v16 + *(uint64_u *)&local_1098[48];
                        v20 = (int64_t)v18 << 4;
                        v21 = 0;
                        do {
                            *(uint128_t *)(v19 + v21) = *(uint128_t *)(v3 + v21);
                            v21 = v21 + 16;
                        } while (v20 != v21);
                        goto continue_b21;
                    }
                } else {
                    v22 = a1->f0x1014_32;
                    v23 = (uint64_t)v22 << 7;
                    a1->f0x1014_32 = v22 + 1;
                    v24 = *(ptr_u *)(v6 + 8);
                    v10 = *(uint64_u *)&local_1098[24] + v23;
                    *(ptr_u *)(v10 + 8) = v24;
                    if (v24 != NULL) {
                        *(uint16_u *)v10 = (uint16_t)sub_1450caf90(v24, *(uint64_u *)&local_1098[24] + v23 + 8);
                    }
                    v25 = *(uint32_u *)(v6 + 48);
                    *(uint32_u *)(v10 + 48) = v25;
                    if (v25 != 0) {
                        v26 = v23 + *(uint64_u *)&local_1098[40];
                        v27 = (int64_t)v25 << 4;
                        v28 = 0;
                        do {
                            *(uint128_t *)(v26 + v28) = *(uint128_t *)(v3 + v28);
                            v28 = v28 + 16;
                        } while (v27 != v28);
                        goto continue_b21;
                    }
                }
            }
        continue_b21:
            v29 = *(v256_u *)(v6 + 64);
            v4 = v4 + 1;
            *(v256_u *)(v10 + 95) = *(v256_u *)(v6 + 95);
            *(v256_u *)(v10 + 64) = v29;
            v30 = a1->f0x2024_32;
            v3 = v3 + 128;
        } while (v4 < v30);
        v1 = (void *)a1 + 8224;
        if ((void *)local_1058 == v1) goto L_b32;
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 7;
            v32 = 0;
            for (;;) {
                v33 = (void *)a1 + v32;
                v34 = v33 + 8248;
                v35 = *(ptr_u *)v34;
                if (v35 != NULL) {
                    sub_1452e2b10(v35, *(uint16_u *)(v33 + 8240));
                }
                *(uint64_u *)v34 = 0;
                v32 = v32 + 128;
                if (v31 == v32) break;
            }
        }
    }
    a1->f0x2024_32 = 0;
    v36 = *(uint32_u *)&local_1058[4];
    if (v36 != 0) {
        v37 = (uint64_t)v36 << 7;
        if (*(uint32_u *)v1 < v36) {
            *(uint32_u *)v1 = v36;
        }
        v38 = (uint64_t)local_10b8 + v37 + 112;
        v39 = (uint64_t)local_1048;
        v40 = (uint64_t)local_1038;
        do {
            v41 = *(ptr_u *)(v39 + 8);
            v2->f0x8_64 = (uint64_t)v41;
            if (v41 != NULL) {
                v2->f0x0_16 = (uint16_t)sub_1450caf90(v41, (void *)v2 + 8);
            }
            v42 = *(uint32_u *)(v39 + 48);
            v2->f0x30_32 = v42;
            if (v42 == 0) goto continue_1426b1c0e;
            v43 = (int64_t)v42 << 4;
            v44 = 0;
            do {
                *(uint128_t *)((void *)v2 + v44 + 16) = *(uint128_t *)(v40 + v44);
                v44 = v44 + 16;
            } while (v43 != v44);
        continue_1426b1c0e:
            v45 = *(v256_u *)(v39 + 64);
            v46 = v39 + 128;
            *(v256_u *)((void *)v2 + 95) = *(v256_u *)(v39 + 95);
            *(v256_u *)((void *)v2 + 64) = v45;
            v39 = v46;
            v2 = (void *)v2 + 128;
            v40 = v40 + 128;
        } while (v39 != v38);
        a1->f0x2024_32 = v36;
    }
L_b32:
    v47 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v48 = v47->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v48 >= 1) {
        v49 = (void *)v47 + 8;
        v50 = 0;
        do {
            v51 = *(ptr_u *)(v49 + ((uint32_t)*(uint16_u *)((void *)v47 + (v50 << 1) + 588) << 4) + 8);
            if (v51 == NULL) goto continue_b42;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v51, 139))(v51)   == 0) goto continue_b42;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v51, 24))(v51)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v51, 76))(v51)   == 0) goto continue_b42;
            }
            if ((v51->f0x28_8 & 4) != 0 || v51->f0x70_32 != 0) goto continue_b42;
            v52 = (struct s_1426b1640_35 *)sub_14542c080(a1, v51);
            if (v52 != NULL) {
                v52->f0x7e_8 = 1;
            }
        continue_b42:
            v50 = v50 + 1;
        } while ((uint64_t)v48 != v50);
    }
    if (a1->f0x4_32 != 0) {
        v53 = (void *)a1 + 133;
        v54 = 0;
        do {
            v55 = v53 - 69;
            *(uint32_u *)v55 = 0;
            if (*(uint8_t *)(v53 - 1) == 1) {
                v56 = *(ptr_u *)(v53 - 45);
                VCALL(v56, 72)(v56, local_1098);
                v57 = *(uint32_u *)v55;
                *(uint32_u *)v55 = v57 + 1;
                *(uint128_t *)(v53 + ((int64_t)v57 << 4) - 101) = *(uint128_t *)local_1098;
            }
            if (*(uint8_t *)v53 == 1) {
                v58 = *(ptr_u *)(v53 - 45);
                VCALL(v58, 73)(v58, local_1098);
                v59 = *(uint32_u *)v55;
                *(uint32_u *)v55 = v59 + 1;
                *(uint128_t *)(v53 + ((int64_t)v59 << 4) - 101) = *(uint128_t *)local_1098;
            }
            v54 = v54 + 1;
            v53 = v53 + 128;
        } while (v54 < a1->f0x4_32);
    }
    if (a1->f0x1014_32 != 0) {
        v60 = (void *)a1 + 4144;
        v61 = 0;
        do {
            v60->f0x20_32 = 0;
            if (v60->f0x64_8 == 1) {
                v62 = (void *)v60->f0x38_64;
                VCALL(v62, 72)(v62, local_1098);
                v63 = v60->f0x20_32;
                v60->f0x20_32 = v63 + 1;
                *(uint128_t *)((void *)v60 + ((int64_t)v63 << 4)) = *(uint128_t *)local_1098;
            }
            if (v60->f0x65_8 == 1) {
                v64 = (void *)v60->f0x38_64;
                VCALL(v64, 73)(v64, local_1098);
                v65 = v60->f0x20_32;
                v60->f0x20_32 = v65 + 1;
                *(uint128_t *)((void *)v60 + ((int64_t)v65 << 4)) = *(uint128_t *)local_1098;
            }
            v61 = v61 + 1;
            v60 = (void *)v60 + 128;
        } while (v61 < a1->f0x1014_32);
    }
    if (a1->f0x2024_32 != 0) {
        v66 = (void *)a1 + 8256;
        v67 = 0;
        do {
            v66->f0x20_32 = 0;
            if (v66->f0x64_8 == 1) {
                v68 = (void *)v66->f0x38_64;
                VCALL(v68, 72)(v68, local_1098);
                v69 = v66->f0x20_32;
                v66->f0x20_32 = v69 + 1;
                *(uint128_t *)((void *)v66 + ((int64_t)v69 << 4)) = *(uint128_t *)local_1098;
            }
            if (v66->f0x65_8 == 1) {
                v70 = (void *)v66->f0x38_64;
                VCALL(v70, 73)(v70, local_1098);
                v71 = v66->f0x20_32;
                v66->f0x20_32 = v71 + 1;
                *(uint128_t *)((void *)v66 + ((int64_t)v71 << 4)) = *(uint128_t *)local_1098;
            }
            v67 = v67 + 1;
            v66 = (void *)v66 + 128;
        } while (v67 < a1->f0x2024_32);
    }
    sub_144d9dab0(&g_14ab7f9a0);
    v72 = *(uint32_u *)&local_1058[4];
    if (v72 == 0) {
        return;
    }
    v73 = (uint64_t)v72 << 7;
    v74 = 0;
    do {
        v75 = (uint64_t)local_10b8 + v74;
        v76 = v75 + 120;
        v77 = *(ptr_u *)v76;
        if (v77 != NULL) {
            sub_1452e2b10(v77, *(uint16_u *)(v75 + 112));
        }
        *(uint64_u *)v76 = 0;
        v74 = v74 + 128;
    } while (v73 != v74);
    return;
}
