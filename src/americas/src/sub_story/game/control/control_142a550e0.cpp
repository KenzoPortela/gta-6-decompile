#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a550e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/control/control_14020a740.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/control/control_142a54a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1456fbc10.h"

int32_t sub_142a550e0(struct s_142a54ac0_0 *a1, struct s_142a550e0_1 *a2)
{
    uint32_t v1;
    struct s_142a550e0_32 *v2;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x68_32);
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40)));
    return sub_142a55130(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2->f0x64_32);
}

int32_t sub_142a55130(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 7;
    for (;;) {
        if ((uint8_t)sub_1406d3bd0(a3, *(uint32_u *)(((char *)(v1)) + 100)) != 0) break;
        if (v2 == 128) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 128;
        v2 = v2 - 128;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 7);
}

int32_t sub_142a55190(struct s_142a54ac0_0 *a1, struct s_142a55190_1 *a2)
{
    uint32_t v1;
    struct s_142a55190_32 *v2;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x0_32);
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40)));
    return sub_142a4e510(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2->f0x4_32);
}

int32_t sub_142a551e0(struct s_142a551e0_0 *a1, struct s_142a551e0_1 *a2, struct s_142a551e0_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9;
    uint32_t v3, v5, v6;
    int32_t v7;
    uint8_t local_138[44];
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[196];

    v1 = sub_142a54ac0(((struct s_142a54ac0_0 *)(a1)), a3->f0x68_32);
    v2 = (uint32_t)v1;
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(uint32_u *)local_f8 = v3;
        v4 = 1;
    }
    v5 = v4 + 1;
    *(uint32_u *)&local_f8[192] = v5;
    *(uint32_u *)(local_138 + ((uint64_t)(uint32_t)v4 << 2) + 64) = 0x28cc742;
    *(ptr_u *)local_108 = local_f8;
    *(uint64_u *)&local_108[8] = v5;
    sub_141b19d80(&local_10c, (uint32_t)v1);
    v6 = local_10c;
    if (v6 != 0) {
        v7 = *(uint32_u *)&local_f8[192];
        *(uint32_u *)&local_f8[192] = v7 + 1;
        *(uint32_u *)(local_138 + ((int64_t)v7 << 2) + 64) = v6;
        v8 = *(int32_u *)&local_f8[192];
        *(ptr_u *)local_108 = local_f8;
        *(uint64_u *)&local_108[8] = v8;
    }
    v9 = sub_142a552e0(((struct s_142a552e0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 40))), a2->f0x4_32, ((struct s_1403873b0_32 *)(local_108)), ((struct s_142a552e0_3 *)(a3)));
    return v9;
}

int32_t sub_142a552e0(struct s_142a552e0_0 *a1, uint32_t a2, struct s_142a552e0_2 *a3, struct s_142a552e0_3 *a4)
{
    uint32_t v1, v23, v24, v25, v26, v27, v33, v35, v40;
    void *v2, *v5, *v7, *v28, *v31, *v32, *v34, *v47;
    uint64_t v3, v21, v29, v30, v36, v39, v42, v45, v46, v49, v50, v51, v52;
    uint8_t v4, v37;
    uint32_t v6, v8, v9, v10, v11, v12, v13, v14, v17, v20, v38, v41, v44;
    bool v15, v16, v18, v19;
    struct s_140787a70_0 *v22;
    struct s_142a552e0_32 *v43;
    struct s_142a552e0_33 *v48;
    uint8_t local_155;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[20];
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[212];

    v1 = a1->f0x1c_32;
    v2 = (void *)a1->f0x20_64;
    v3 = sub_142a55130(v1, v2, a4->f0x64_32);
    v4 = ((uint32_t)sub_142a4e510(v1, v2, a2) == -1) & ((uint32_t)v3 != 0);
    if (v4 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    v5 = (void *)a1->f0x0_64;
    local_155 = v4;
    VTCALL(v5, 3)(a1, v2, a2);
    v6 = a3->f0xd0_32;
    v7 = ((char *)((void *)a3)) + 16;
    a3->f0xd0_32 = v6 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v6 << 2) + 16) = 0xd20c60ce;
    v8 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v8;
    sub_1403877d0(((struct s_140005030_32 *)(&local_130)), v7, (int64_t)v8);
    v9 = v8 - 1 + (uint32_t)(v8 == 0);
    a1->f0x180_64 = local_130;
    a3->f0xd0_32 = v9 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v9 << 2) + 16) = 0x57d66c64;
    v10 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v10;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v10);
    v11 = v10 - 1 + (uint32_t)(v10 == 0);
    a1->f0x188_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v11 << 2) + 16) = 0xd39b1e91;
    v12 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v12;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v12);
    v13 = v12 - 1 + (uint32_t)(v12 == 0);
    a1->f0x18c_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = v13 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v13 << 2) + 16) = 0x6d9f4262;
    v14 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v14;
    v15 = v14 == 0;
    v16 = v14 != 0;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v14);
    a1->f0x190_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = v15 + (uint32_t)v14;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)(v14 - (uint32_t)v16) << 2) + 16) = 0x658e527a;
    v17 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v17;
    v18 = v17 == 0;
    v19 = v17 != 0;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v17);
    a1->f0x198_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = v18 + (uint32_t)v17;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)(v17 - (uint32_t)v19) << 2) + 16) = 0x909125bf;
    v20 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v20;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v20);
    a1->f0x194_32 = *(uint32_u *)&local_128[4];
    if (v20 != 0) {
        v21 = (int64_t)v20 - 1;
        a3->f0xd0_32 = v21;
        a3->f0x0_64 = (uint64_t)v7;
        a3->f0x8_64 = v21;
    }
    v22 = (struct s_140787a70_0 *)sub_140787a40();
    sub_140c1b970(((char *)((void *)a1)) + 344, ((void *)(a4->f0x70_64)));
    v23 = a1->f0x190_32;
    *(uint32_u *)local_128 = a1->f0x180_32;
    *(uint32_u *)&local_128[4] = v23;
    sub_140787a70(v22, ((struct s_140005030_32 *)(local_128)));
    v24 = a1->f0x194_32;
    a1->f0x178_32 = a4->f0x78_32;
    *(uint32_u *)local_128 = a1->f0x180_32;
    *(uint32_u *)&local_128[4] = v24;
    sub_140787a70(v22, ((struct s_140005030_32 *)(local_128)));
    *(ptr_u *)&local_14c[4] = a4;
    sub_1456fc0c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), a4);
    v25 = a1->f0x1c_32;
    v26 = ((uint64_t)v7 & 0xffffffffffffff00) | local_155;
    *(uint128_t *)local_128 = 0;
    v27 = v25 - 1;
    if (v25 != 0) {
        local_154 = v27;
        v28 = (void *)a1->f0x20_64;
        *(ptr_u *)&local_14c[12] = v7;
        v29 = (uint64_t)v25 << 7;
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            *(uint32_u *)local_14c = *(uint32_u *)(((char *)(v31)) + 88);
            local_150 = *(uint32_u *)(((char *)(v31)) + 100);
            sub_1456fbf20(((struct s_140003fc0_0 *)(local_128)), &local_150, local_14c);
            v30 = v30 + 128;
        } while (v29 != v30);
        v32 = *(ptr_u *)&local_128[8];
        v33 = *(uint32_u *)&local_128[4];
        sub_142a558a0(v32, ((struct s_140005030_32 *)(((char *)(v32)) + ((uint64_t)v33 << 3))), v33);
        v7 = *(ptr_u *)&local_14c[12];
        if (__builtin_expect(!!(v33 != 0), 1)) {
            v34 = (void *)a1->f0x20_64;
            v26 = (v30 & 0xffffffffffffff00) | local_155;
            v35 = local_154;
            v36 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            for (;;) {
                v37 = v36 - 1;
                *(uint32_u *)(((char *)(v34)) + ((uint32_t)v37 << 7) + 100) = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v37 << 3));
                if (v33 > (uint8_t)v36) {
                    v36 = (uint64_t)(uint8_t)v36 + 1;
                } else {
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v32)));
        } else {
            v26 = (v30 & 0xffffffffffffff00) | local_155;
            v35 = local_154;
            if (v32 != NULL) {
                sub_144d9c130(((uint64_t)(v32)));
            }
        }
    } else {
        sub_142a558a0(0, 0, 0);
        v35 = v27;
    }
    v38 = a3->f0xd0_32;
    a3->f0xd0_32 = v38 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v38 << 2) + 16) = 0x1184a778;
    v39 = (int32_t)a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v39;
    sub_141b19d80(&local_134, v35);
    v40 = local_134;
    if (v40 != 0) {
        v41 = a3->f0xd0_32;
        a3->f0xd0_32 = v41 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v41 << 2) + 16) = v40;
        v42 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)v7;
        a3->f0x8_64 = v42;
    }
    v43 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_14c[4]));
    *(uint32_u *)&local_128[8] = 1;
    *(ptr_u *)local_128 = (void *)&g_146318d70;
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    if ((void *)local_118 != a3) {
        v44 = a3->f0xd0_32;
        *(uint32_u *)&local_118[208] = v44;
        if (v44 != 0) {
            memcpy(&local_118[16], v7, (int64_t)v44 << 2);
            v45 = *(int32_u *)&local_118[208];
        } else {
            v45 = 0;
        }
        *(ptr_u *)local_118 = &local_118[16];
        *(uint64_u *)&local_118[8] = v45;
    }
    v46 = sub_14020a740(((void *)(*(uint64_u *)&g_1469695a0)), *(uint16_u *)&g_1469695bc, (int64_t)(int32_t)v43->f0x6c_32);
    v47 = ((char *)((void *)a1)) + 40;
    v48 = (struct s_142a552e0_33 *)sub_144f97130(48);
    if (v48 != NULL) {
        *(uint128_u *)v48 = 0;
        v48->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v48))->ctor_14();
        v48->f0x0_64 = (uint64_t)&g_1466259a0;
        v48->f0x10_64 = (uint64_t)&g_1466259f8;
        v48->f0x18_64 = 0;
        v48->f0x20_32 = v46;
        v49 = VCALL(local_128, 1)(local_128);
        v43 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_14c[4]));
        v48->f0x18_64 = v49;
        v48->f0x0_64 = (uint64_t)&g_146625940;
        v48->f0x10_64 = (uint64_t)&g_1461af828;
        v48->f0x28_8 = 0;
    }
    sub_141b19dd0(((struct class_1463158c0 *)(v47)), v48);
    sub_1456fbfe0(((struct s_1456fc1f0_0 *)(((uint64_t)(a1->f0x1c_32 - 1) << 7) + a1->f0x20_64)), a3);
    if (a3->f0x8_64 != 0) {
        v50 = (int32_t)a3->f0xd0_32;
        v51 = v50 - 1;
        a3->f0xd0_32 = v51;
        a3->f0x0_64 = (uint64_t)v7;
        a3->f0x8_64 = v51;
        if ((uint32_t)v51 != 0) {
            v52 = v50 - 2;
            a3->f0xd0_32 = v52;
            a3->f0x8_64 = v52;
        }
    }
    sub_140bb70e0(((struct s_140bb70e0_0 *)(((uint64_t)(a1->f0x1c_32 - 1) << 7) + a1->f0x20_64)), ((struct s_140bb70e0_1 *)(v43)));
    return v26;
}

void sub_142a558a0(void *a1, struct s_142a558a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v16, v18, v24, v43, v46, v50, v53, v54, v61, v76, v84, v138, v147;
    struct s_142a558a0_1 *v2, *v15, *v30, *v39, *v98, *v105, *v109, *v125;
    uint64_t v3, v5, v8, v9, v11, v17, v19, v20, v21, v22, v25, v31;
    void *v10, *v12, *v14, *v23, *v26, *v28, *v29, *v33, *v38, *v44, *v47, *v48, *v55, *v56, *v65, *v66,
        *v67, *v70, *v71, *v73, *v74, *v80, *v81, *v86, *v96, *v97, *v100, *v103, *v106, *v111, *v112,
        *v116, *v119, *v121, *v122, *v124, *v126, *v128, *v130, *v132, *v134, *v135, *v136, *v137, *v142,
        *v143, *v146, *v148, *v149;
    int32_t v13, v27, v32, v34, v35, v36, v45, v49, v51, v57, v59, v60, v62, v63, v68, v72, v75, v77,
        v78, v82, v85, v87, v88, v90, v91, v99, v101, v107, v108, v140, v141, v144, v145;
    uint32_t v37, v40, v41, v42, v52, v58, v64, v69, v79, v83, v92, v93, v94, v95, v102, v104, v110, v113,
        v114, v115, v117, v118, v120, v123, v127, v129, v131, v133, v139;
    bool v89;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(int32_u *)(((char *)(v10)) + 20) < *(int32_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)(a1)) + (v11 << 3);
                            v13 = *(uint32_u *)(((char *)(v12)) + 4);
                            if (v13 >= (int32_t)(uint32_t)(v7 >> 32)) break;
                            v14 = ((char *)(a1)) + (v8 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v12;
                            *(uint32_u *)(((char *)(v14)) + 4) = v13;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v15 = ((struct s_140005030_32 *)(((char *)((void *)a2)) - 8));
                    v15->f0x0_32 = *(uint32_u *)a1;
                    v16 = *(uint64_u *)v15;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = *(uint32_u *)(((char *)(a1)) + 4);
                    v17 = (uint64_t)v15 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = ((char *)(a1)) + (v22 << 4);
                            if (*(int32_u *)(((char *)(v23)) + 20) < *(int32_u *)(((char *)(v23)) + 12)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b126;
                    for (;;) {
                        v24 = v21 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)(a1)) + (v25 << 3);
                        v27 = *(uint32_u *)(((char *)(v26)) + 4);
                        if (v27 >= (int32_t)(uint32_t)(v16 >> 32)) break;
                        v28 = ((char *)(a1)) + (v21 << 3);
                        *(uint32_u *)v28 = *(uint32_u *)v26;
                        *(uint32_u *)(((char *)(v28)) + 4) = v27;
                        if (v24 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v25;
                    }
                continue_b126:
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                    a2 = v15;
                }
            }
            v29 = ((char *)((void *)a2)) - 8;
            v30 = ((struct s_140005030_32 *)(((char *)(a1)) + (v3 << 3)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 3;
            if (v31 < 41) {
                v32 = v30->f0x4_32;
                v33 = ((char *)(a1)) + 4;
                v34 = *(uint32_u *)v33;
                if (v32 >= v34) {
                    v35 = v32;
                    v36 = v34;
                } else {
                    v30->f0x0_32 = *(uint32_u *)a1;
                    v37 = v30->f0x0_32;
                    *(uint32_u *)a1 = v37;
                    v30->f0x4_32 = v34;
                    *(uint32_u *)v33 = v32;
                    v35 = v30->f0x4_32;
                    v36 = v32;
                }
                v38 = ((char *)((void *)a2)) - 4;
                if (*(int32_u *)v38 >= v35) {
                    v39 = v30;
                } else {
                    if (v29 != v30) {
                        *(uint32_u *)v29 = v30->f0x0_32;
                        v40 = *(uint32_u *)v29;
                        v30->f0x0_32 = v40;
                        *(uint32_u *)v38 = v30->f0x4_32;
                        v41 = *(uint32_u *)v38;
                        v30->f0x4_32 = v41;
                        v35 = v41;
                        v36 = *(uint32_u *)v33;
                    }
                    if (v35 >= v36) {
                        v39 = v30;
                    } else {
                        v30->f0x0_32 = *(uint32_u *)a1;
                        v42 = v30->f0x0_32;
                        *(uint32_u *)a1 = v42;
                        v30->f0x4_32 = v36;
                        *(uint32_u *)v33 = v35;
                        v39 = v30;
                    }
                }
            } else {
                v43 = v31 + 1;
                v44 = ((char *)(a1)) + 4;
                v45 = *(uint32_u *)v44;
                v46 = v43 & 0xfffffffffffffff8;
                v47 = ((char *)(a1)) + v46;
                v48 = ((char *)(v47)) + 4;
                v49 = *(uint32_u *)v48;
                v50 = v43 >> 3;
                if (v49 >= v45) {
                    v51 = v49;
                } else {
                    v52 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v52;
                    *(uint32_u *)v44 = v49;
                    *(uint32_u *)v48 = v45;
                    v51 = *(uint32_u *)v48;
                }
                v53 = v50 << 1;
                v54 = v50 << 4;
                v55 = ((char *)(a1)) + v54;
                v56 = ((char *)(v55)) + 4;
                v57 = *(uint32_u *)v56;
                if (v57 < v51) {
                    v58 = *(uint32_u *)v55;
                    *(uint32_u *)v55 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = v58;
                    *(uint32_u *)v56 = v51;
                    *(uint32_u *)v48 = v57;
                    v59 = *(uint32_u *)v44;
                    if (v57 < v59) {
                        *(uint32_u *)v47 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v58;
                        *(uint32_u *)v48 = v59;
                        *(uint32_u *)v44 = v57;
                    }
                }
                v60 = v30->f0x4_32;
                v61 = -v50;
                v62 = *(uint32_u *)(((char *)((void *)v30)) - v46 + 4);
                if (v60 >= v62) {
                    v63 = v60;
                } else {
                    v64 = v30->f0x0_32;
                    v65 = ((char *)((void *)v30)) + (v61 << 3);
                    v30->f0x0_32 = *(uint32_u *)v65;
                    *(uint32_u *)v65 = v64;
                    v30->f0x4_32 = v62;
                    *(uint32_u *)(((char *)(v65)) + 4) = v60;
                    v63 = v30->f0x4_32;
                }
                v66 = ((char *)((void *)v30)) + v46;
                v67 = ((char *)(v66)) + 4;
                v68 = *(uint32_u *)v67;
                if (v68 < v63) {
                    *(uint32_u *)v66 = v30->f0x0_32;
                    v69 = *(uint32_u *)v66;
                    v30->f0x0_32 = v69;
                    *(uint32_u *)v67 = v63;
                    v30->f0x4_32 = v68;
                    v70 = ((char *)((void *)v30)) + (v61 << 3);
                    v71 = ((char *)(v70)) + 4;
                    v72 = *(uint32_u *)v71;
                    if (v68 < v72) {
                        *(uint32_u *)v70 = v69;
                        v30->f0x0_32 = *(uint32_u *)v70;
                        v30->f0x4_32 = v72;
                        *(uint32_u *)v71 = v68;
                    }
                }
                v73 = ((char *)(v29)) + (v61 << 3);
                v74 = ((char *)(v73)) + 4;
                v75 = *(uint32_u *)v74;
                v76 = -v53;
                v77 = *(uint32_u *)(((char *)(v29)) - v54 + 4);
                if (v75 >= v77) {
                    v78 = v75;
                } else {
                    v79 = *(uint32_u *)v73;
                    v80 = ((char *)(v29)) + (v76 << 3);
                    *(uint32_u *)v80 = v79;
                    *(uint32_u *)v73 = *(uint32_u *)v80;
                    *(uint32_u *)v74 = v77;
                    *(uint32_u *)(((char *)(v80)) + 4) = v75;
                    v78 = *(uint32_u *)v74;
                }
                v81 = ((char *)((void *)a2)) - 4;
                v82 = *(uint32_u *)v81;
                if (v82 < v78) {
                    *(uint32_u *)v29 = *(uint32_u *)v73;
                    v83 = *(uint32_u *)v29;
                    *(uint32_u *)v73 = v83;
                    *(uint32_u *)v81 = v78;
                    *(uint32_u *)v74 = v82;
                    v84 = v76 << 3;
                    v85 = *(uint32_u *)(((char *)((void *)a2)) + v84 - 4);
                    if (v82 < v85) {
                        v86 = ((char *)(v29)) + v84;
                        *(uint32_u *)v86 = v83;
                        *(uint32_u *)v73 = *(uint32_u *)v86;
                        *(uint32_u *)v74 = v85;
                        *(uint32_u *)(((char *)(v86)) + 4) = v82;
                    }
                }
                v87 = v30->f0x4_32;
                v88 = *(uint32_u *)v48;
                v89 = v50 == (uint64_t)v3;
                if (v89 || v87 >= v88) {
                    v90 = v87;
                    v91 = v88;
                } else {
                    v92 = v30->f0x0_32;
                    v30->f0x0_32 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = v92;
                    v30->f0x4_32 = v88;
                    *(uint32_u *)v48 = v87;
                    v90 = v30->f0x4_32;
                    v91 = v87;
                }
                if (*(int32_u *)v74 >= v90) {
                    v39 = v30;
                } else {
                    if (v73 != v30) {
                        v93 = *(uint32_u *)v73;
                        *(uint32_u *)v73 = v30->f0x0_32;
                        v30->f0x0_32 = v93;
                        v94 = *(uint32_u *)v74;
                        *(uint32_u *)v74 = v30->f0x4_32;
                        v30->f0x4_32 = v94;
                        v90 = v94;
                        v91 = *(uint32_u *)v48;
                    }
                    if (v89) {
                        v39 = v30;
                    } else if (v90 >= v91) {
                        v39 = v30;
                    } else {
                        v95 = v30->f0x0_32;
                        v30->f0x0_32 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = v95;
                        v30->f0x4_32 = v91;
                        *(uint32_u *)v48 = v90;
                        v39 = v30;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                if (v39->f0x4_32 != *(uint32_u *)(((char *)((void *)v39)) - 4)) break;
                v39 = ((struct s_140005030_32 *)(((char *)((void *)v39)) - 8));
            }
            v96 = ((char *)((void *)v30)) + 8;
            while ((uint64_t)v96 < (uint64_t)a2) {
                if (v39->f0x4_32 != *(uint32_u *)(((char *)(v96)) + 4)) break;
                v96 = ((char *)(v96)) + 8;
            }
            v97 = v96;
            v98 = v39;
            for (;;) {
                for (; (uint64_t)v97 < (uint64_t)a2; v97 = ((void *)((uint64_t)v97 + 8))) {
                    v99 = v39->f0x4_32;
                    v100 = ((char *)(v97)) + 4;
                    v101 = *(uint32_u *)v100;
                    if (v99 < v101) continue;
                    if (v99 > v101) break;
                    if (v97 != v96) {
                        v102 = *(uint32_u *)v96;
                        *(uint32_u *)v97 = v102;
                        *(uint32_u *)v96 = *(uint32_u *)v97;
                        v103 = ((char *)(v96)) + 4;
                        v104 = *(uint32_u *)v103;
                        *(uint32_u *)v103 = *(uint32_u *)v100;
                        *(uint32_u *)v100 = v104;
                    }
                    v96 = ((char *)(v96)) + 8;
                }
                if ((uint64_t)v98 <= (uint64_t)a1) {
                    v105 = v98;
                } else {
                    do {
                        v106 = ((char *)((void *)v98)) - 4;
                        v107 = *(uint32_u *)v106;
                        v108 = v39->f0x4_32;
                        if (v107 >= v108) {
                            if (v107 > v108) {
                                v105 = v98;
                                goto L_b60;
                            }
                            v109 = ((struct s_140005030_32 *)(((char *)((void *)v39)) - 8));
                            if (v98 == v39) {
                                v39 = v109;
                            } else {
                                v110 = v109->f0x0_32;
                                v111 = ((char *)((void *)v98)) - 8;
                                v109->f0x0_32 = *(uint32_u *)v111;
                                *(uint32_u *)v111 = v110;
                                v112 = ((char *)((void *)v39)) - 4;
                                v113 = *(uint32_u *)v112;
                                *(uint32_u *)v112 = *(uint32_u *)v106;
                                *(uint32_u *)v106 = v113;
                                v39 = v109;
                            }
                        }
                        v98 = ((struct s_140005030_32 *)(((char *)((void *)v98)) - 8));
                    } while ((uint64_t)v98 > (uint64_t)a1);
                    v105 = v98;
                }
            L_b60:
                if (v97 == a2 && v105 == a1) break;
                if (v105 == a1) {
                    if (v96 != v97 && v39 != v96) {
                        v114 = v39->f0x0_32;
                        v39->f0x0_32 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = v114;
                        v115 = v39->f0x4_32;
                        v116 = ((char *)(v96)) + 4;
                        v39->f0x4_32 = *(uint32_u *)v116;
                        *(uint32_u *)v116 = v115;
                    }
                    if (v39 != v97) {
                        v117 = v39->f0x0_32;
                        v39->f0x0_32 = *(uint32_u *)v97;
                        *(uint32_u *)v97 = v117;
                        v118 = v39->f0x4_32;
                        v119 = ((char *)(v97)) + 4;
                        v39->f0x4_32 = *(uint32_u *)v119;
                        *(uint32_u *)v119 = v118;
                    }
                    v96 = ((char *)(v96)) + 8;
                    v97 = ((char *)(v97)) + 8;
                    v39 = ((struct s_140005030_32 *)(((char *)((void *)v39)) + 8));
                    v98 = v105;
                } else {
                    v98 = ((struct s_140005030_32 *)(((char *)((void *)v105)) - 8));
                    if (v97 == a2) {
                        if (v105 != v39) {
                            v120 = v98->f0x0_32;
                            v121 = ((char *)((void *)v39)) - 8;
                            v98->f0x0_32 = *(uint32_u *)v121;
                            *(uint32_u *)v121 = v120;
                            v122 = ((char *)((void *)v105)) - 4;
                            v123 = *(uint32_u *)v122;
                            v124 = ((char *)((void *)v39)) - 4;
                            *(uint32_u *)v122 = *(uint32_u *)v124;
                            *(uint32_u *)v124 = v123;
                        }
                        v125 = ((struct s_140005030_32 *)(((char *)((void *)v39)) - 8));
                        v126 = ((char *)(v96)) - 8;
                        if (v39 == v96) {
                            v96 = v126;
                            v39 = v125;
                        } else {
                            v127 = v125->f0x0_32;
                            v125->f0x0_32 = *(uint32_u *)v126;
                            *(uint32_u *)v126 = v127;
                            v128 = ((char *)((void *)v39)) - 4;
                            v129 = *(uint32_u *)v128;
                            v130 = ((char *)(v96)) - 4;
                            *(uint32_u *)v128 = *(uint32_u *)v130;
                            *(uint32_u *)v130 = v129;
                            v96 = v126;
                            v39 = v125;
                        }
                    } else {
                        if (v97 != v98) {
                            v131 = *(uint32_u *)v97;
                            *(uint32_u *)v97 = v98->f0x0_32;
                            v98->f0x0_32 = v131;
                            v132 = ((char *)(v97)) + 4;
                            v133 = *(uint32_u *)v132;
                            v134 = ((char *)((void *)v105)) - 4;
                            *(uint32_u *)v132 = *(uint32_u *)v134;
                            *(uint32_u *)v134 = v133;
                        }
                        v97 = ((char *)(v97)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v96))) {
                sub_142a558a0(a1, v39, a3);
                v2 = a2;
                a1 = v96;
            } else {
                sub_142a558a0(v96, a2, a3);
                v2 = v39;
                a2 = v39;
                v96 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v96;
    }
    if (a1 == a2) {
        return;
    }
    v135 = ((char *)(a1)) + 8;
    if (v135 == a2) {
        return;
    }
    v136 = ((char *)(a1)) + 4;
    v137 = a1;
    v138 = 8;
    do {
        v139 = *(uint32_u *)(((char *)(v137)) + 8);
        v140 = *(uint32_u *)(((char *)(v137)) + 12);
        if (v140 >= *(int32_u *)v136) {
            v141 = *(uint32_u *)(((char *)(v135)) - 4);
            if (v140 >= v141) {
                v142 = v135;
            } else {
                v143 = v135;
                v144 = v141;
                do {
                    v145 = *(uint32_u *)(((char *)(v143)) - 12);
                    v142 = ((char *)(v143)) - 8;
                    *(uint32_u *)v143 = *(uint32_u *)v142;
                    *(uint32_u *)(((char *)(v143)) + 4) = v144;
                    v143 = v142;
                    v144 = v145;
                } while (v140 < v144);
            }
            *(uint32_u *)v142 = v139;
            v146 = ((char *)(v142)) + 4;
        } else {
            v147 = v138;
            do {
                v148 = ((char *)(a1)) + v147;
                *(uint64_u *)v148 = *(uint64_u *)(((char *)(v148)) - 8);
                v147 = v147 - 8;
            } while (v147 != 0);
            *(uint32_u *)a1 = v139;
            v146 = v136;
        }
        *(uint32_u *)v146 = v140;
        v149 = ((char *)(v135)) + 8;
        v137 = v135;
        v135 = v149;
        v138 = v138 + 8;
    } while (v135 != a2);
    return;
}
