#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/task/ai_1434efef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145091bc0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

int32_t class_146414ec0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1419290d0_1 *v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        v2 = (struct s_1419290d0_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_1419290d0(this, v2);
        }
        if (a3 != 2) {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_141929380(this, v2);
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_1419290d0(struct class_146414ec0 *a1, struct s_1419290d0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    struct s_1419290d0_32 *v3;
    struct s_140fe0570_0 *v4;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 344))) != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141929160(a1) != 0), 0)) {
        return 1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1419290d0_32 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0), 1)) {
        sub_1411cccf0(a2);
    } else {
        v4 = (struct s_140fe0570_0 *)sub_144f664d0(v2);
        if (v4 != NULL) {
            sub_140fe0570(v4);
        }
    }
    return 0;
}

int32_t sub_141929160(struct class_146414ec0 *a1)
{
    float v1, v2;
    struct s_141929160_32 *v3;
    struct s_14529f360_0 *v4;
    uint32_t v5, v10, v12;
    struct s_145091bc0_0 *v6;
    uint64_t v7;
    uint128_t v8, v13;
    void *v9, *v11;
    uint8_t local_448[32];
    uint8_t local_428[144];
    uint8_t local_398[36];

    v1 = a1->f0x1f0_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    v2 = a1->f0xd8_f32;
    if (!(v2 >= v1)) {
        return 0;
    }
    v3 = (struct s_141929160_32 *)a1->f0x10_64;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_145091bc0_0 *)sub_145418c10(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)));
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = (void *)sub_145091bc0(v6, a1->f0x1b0_32, a1->f0x1c8_32);
            if (v9 == NULL) {
                v7 = 0;
                v8 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 7))(v9, v2)   == 0) {
                v7 = 0;
                v8 = 0;
            } else {
                VCALL(v9, 6)(v9, local_398);
                v7 = (uint64_t)local_398;
                v8 = *(uint128_t *)local_398;
            }
        }
        v10 = v3->f0x9c_32;
        v11 = (void *)sub_140d49190(v10, 1);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11, 0, 0, local_398)   == 0) {
                return 0;
            }
            v12 = v3->f0x9c_32;
            v7 = 0;
        }
        if ((uint8_t)sub_144dd11b0(v12) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v8)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v13 = atan2f(v3->f0x44_32, v3->f0x54_32);
                *(ptr_u *)local_448 = local_398;
                *(ptr_u *)&local_448[8] = (void *)sub_1434e9a80;
                *(ptr_u *)local_398 = v3;
                *(uint128_t *)&local_398[16] = v8;
                *(uint32_u *)&local_398[32] = v13;
                *(ptr_u *)&local_448[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_448[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_448)));
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v4, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        v5 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v5;
}

int32_t sub_141929380(struct class_146414ec0 *a1, struct s_141929380_1 *a2)
{
    struct s_14529f360_0 *v1;
    int32_t v2, v3, v12, v26, v38, v50, v61, v72, v83, v94, v105, v121, v132, v145, v157, v166;
    struct s_141929380_32 *v4, *v18, *v30, *v42, *v53, *v64, *v75, *v86, *v97, *v113, *v124, *v137, *v149;
    void *v5, *v14, *v16, *v19, *v28, *v29, *v31, *v40, *v43, *v52, *v54, *v63, *v65, *v74, *v76, *v85,
        *v87, *v96, *v98, *v107, *v109, *v110, *v114, *v123, *v125, *v134, *v136, *v138, *v147, *v150,
        *v159, *v162, *v165;
    struct s_141929380_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v21, v22, v23, v24, v27, v33, v34, v35, v36, v39, v45, v46, v47, v48,
        v51, v56, v57, v58, v59, v62, v67, v68, v69, v70, v73, v78, v79, v80, v81, v84, v89, v90, v91,
        v92, v95, v100, v101, v102, v103, v106, v111, v112, v116, v117, v118, v119, v122, v127, v128,
        v129, v130, v133, v140, v141, v142, v143, v146, v152, v153, v154, v155, v158, v164;
    bool v11, v25, v37, v49, v60, v71, v82, v93, v104, v120, v131, v144, v156;
    struct class_1465c1168 *v15;
    v256_t v17, v148, v160;
    struct s_141929380_41 *v20;
    struct s_141929380_43 *v32;
    struct class_14641c4c0 *v41;
    struct s_141929380_38 *v44;
    struct s_141929380_39 *v55;
    struct s_141929380_36 *v66;
    struct s_141929380_40 *v77;
    struct s_141929380_45 *v88;
    struct s_141929380_37 *v99;
    int32_t v108;
    struct s_141929380_44 *v115;
    struct s_141929380_35 *v126;
    struct s_1450caf90_0 *v135;
    struct s_141929380_42 *v139;
    struct s_141929380_34 *v151;
    struct s_1450caf90_0 *v161;
    uint128_t v163;
    uint8_t local_410[756];
    uint8_t local_b0[144];

    if (a1->f0x1f4_8 != 0) {
        return 1;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x128_32;
        if ((v2 | 8) != 25) {
            if (a1->f0x148_64 == 0) {
                return 1;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_3();
            v3 = a1->f0x128_32 - 2;
            if (v3 > 44) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->dtor();
                return 1;
            }
            switch ((uint64_t)v3) {
            case 0:
                v4 = (struct s_141929380_32 *)a1->f0x148_64;
                v5 = *(ptr_u *)&local_410[72];
                if (v5 != NULL) {
                    VCALL(v5, 0)(v5, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 2) {
                    *(uint32_u *)&local_410[752] = 2;
                }
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v7 = v6->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v7 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v8 = (uint64_t)(uint32_t)v7 << 2;
                    v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
                    v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                    v11 = v7 == v10;
                    if (v7 != v10) {
                        v7 = v11 ? v7 : v10;
                    } else {
                        break;
                    }
                }
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) {
                    __trap("bp");
                }
                v15 = ((struct class_1465c1168 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_1465c1168 *)(v15))->ctor();
                v15->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1466dffe0));
                *(uint128_t *)(((char *)((void *)v15)) + 48) = *(uint128_t *)(((char *)((void *)v4)) + 48);
                v16 = ((char *)((void *)v15)) + 64;
                *(ptr_u *)v16 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)((void *)v15)) + 80) = v4->f0x50_32;
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v15)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)v4)) + 96)));
                v17 = *(v256_u *)(((char *)((void *)v4)) + 228);
                *(v256_u *)(((char *)((void *)v15)) + 208) = *(v256_u *)(((char *)((void *)v4)) + 208);
                *(v256_u *)(((char *)((void *)v15)) + 228) = v17;
                *(ptr_u *)v16 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)((void *)v15)) + 272) = v4->f0x110_32;
                goto L_b115;
            case 1:
                v18 = (struct s_141929380_32 *)a1->f0x148_64;
                v19 = *(ptr_u *)&local_410[72];
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 3) {
                    *(uint32_u *)&local_410[752] = 3;
                }
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v21 = v20->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v21 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0xffffff) | (v21 & 0xffffffff00000000);
                    v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                    v25 = v21 == v24;
                    if (v21 != v24) {
                        v21 = v25 ? v21 : v24;
                    } else {
                        break;
                    }
                }
                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                v27 = v20->f0x28_64 + v22;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                v28 = (void *)v20->f0x0_64;
                if (v28 == NULL) {
                    __trap("bp");
                }
                v15 = ((struct class_1465c1168 *)(((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21));
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v15);
                }
                ((struct class_1465c1168 *)(v15))->ctor();
                v15->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1466dff80));
                *(uint128_u *)(((char *)((void *)v15)) + 48) = 0;
                *(uint128_t *)(((char *)((void *)v15)) + 64) = *(uint128_t *)(((char *)((void *)v18)) + 64);
                v29 = ((char *)((void *)v15)) + 96;
                *(uint32_u *)v29 = 0;
                *(uint128_u *)(((char *)((void *)v15)) + 80) = 0;
                *(uint64_u *)(((char *)((void *)v15)) + 100) = 0x3f000000;
                *(uint32_u *)(((char *)((void *)v15)) + 108) = 0;
                if ((void *)v15 != v18) {
                    *(uint64_u *)v29 = v18->f0x60_64;
                    *(uint64_u *)(((char *)((void *)v15)) + 104) = v18->f0x68_64;
                }
                v15->vt = ((struct class_1465c1168_vtbl *)((void *)&g_14641c520));
                *(v256_u *)(((char *)((void *)v15)) + 112) = *(v256_u *)&v18->f0x70_64;
                goto L_b115;
            case 2:
                sub_145d257f0(((struct class_14641c458 *)(local_410)), 4, ((struct s_1411f3b50_1 *)(a1->f0x148_64)));
                goto L_b169;
            case 3:
                sub_1419e18f0(((struct class_14641c458 *)(local_410)), 5, ((struct s_1403f7a80_1 *)(a1->f0x148_64)));
                goto L_b169;
            case 4: case 7: case 11: case 13: case 15: case 16: case 17: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 29: case 30: case 31: case 33: case 37: case 38: case 39: case 40: case 41: case 42:
                ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->dtor();
                return 1;
            case 5:
                sub_1418bdee0(((struct class_14641c458 *)(local_410)), 7, ((struct s_1418bdee0_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 6:
                sub_141322550(((struct class_14641c458 *)(local_410)), 8, ((struct s_141322550_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 8:
                sub_1456ea450(((struct class_14641c458 *)(local_410)), 10, ((struct s_1434f0fc0_1 *)(a1->f0x148_64)));
                goto L_b169;
            case 9:
                v30 = (struct s_141929380_32 *)a1->f0x148_64;
                v31 = *(ptr_u *)&local_410[72];
                if (v31 != NULL) {
                    VCALL(v31, 0)(v31, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 11) {
                    *(uint32_u *)&local_410[752] = 11;
                }
                v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v33 = v32->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v33 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v34 = (uint64_t)(uint32_t)v33 << 2;
                    v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0xffffff) | (v33 & 0xffffffff00000000);
                    v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
                    v37 = v33 == v36;
                    if (v33 != v36) {
                        v33 = v37 ? v33 : v36;
                    } else {
                        break;
                    }
                }
                v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                v39 = v32->f0x28_64 + v34;
                *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                v40 = (void *)v32->f0x0_64;
                if (v40 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33));
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v41);
                }
                ((struct class_1466e0030 *)((struct class_1466e0030 *)v41))->ctor_2(v30);
                break;
            case 10:
                v42 = (struct s_141929380_32 *)a1->f0x148_64;
                v43 = *(ptr_u *)&local_410[72];
                if (v43 != NULL) {
                    VCALL(v43, 0)(v43, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 12) {
                    *(uint32_u *)&local_410[752] = 12;
                }
                v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v45 = v44->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v45 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v46 = (uint64_t)(uint32_t)v45 << 2;
                    v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0xffffff) | (v45 & 0xffffffff00000000);
                    v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                    v49 = v45 == v48;
                    if (v45 != v48) {
                        v45 = v49 ? v45 : v48;
                    } else {
                        break;
                    }
                }
                v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                v51 = v44->f0x28_64 + v46;
                *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                v52 = (void *)v44->f0x0_64;
                if (v52 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45));
                if (v44->f0x18_64 != 0) {
                    sub_14004c030(v44, v41);
                }
                ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v41))->ctor_2(((struct s_14589af30_1 *)(v42)));
                break;
            case 12:
                v53 = (struct s_141929380_32 *)a1->f0x148_64;
                v54 = *(ptr_u *)&local_410[72];
                if (v54 != NULL) {
                    VCALL(v54, 0)(v54, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 14) {
                    *(uint32_u *)&local_410[752] = 14;
                }
                v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v56 = v55->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v56 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v57 = (uint64_t)(uint32_t)v56 << 2;
                    v58 = (*(uint32_u *)(v55->f0x28_64 + v57) & 0xffffff) | (v56 & 0xffffffff00000000);
                    v59 = atomic_cas64((uint64_t)&v55->f0x20_64, v56, v58);
                    v60 = v56 == v59;
                    if (v56 != v59) {
                        v56 = v60 ? v56 : v59;
                    } else {
                        break;
                    }
                }
                v61 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                v62 = v55->f0x28_64 + v57;
                *(uint32_u *)v62 = *(uint32_u *)v62 | v55->f0x30_32;
                v63 = (void *)v55->f0x0_64;
                if (v63 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v63)) + v55->f0x8_32 * (uint32_t)v56));
                if (v55->f0x18_64 != 0) {
                    sub_14004c030(v55, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v53);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466631a0));
                *(uint64_u *)(((char *)((void *)v41)) + 784) = v53->f0x310_64;
                *(uint128_u *)(((char *)((void *)v41)) + 792) = 0;
                *(uint8_t *)(((char *)((void *)v41)) + 808) = v53->f0x328_8;
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_146663140));
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v41)) + 816)), ((struct s_1404e9720_34 *)(((char *)((void *)v53)) + 816)));
                break;
            case 14:
                v64 = (struct s_141929380_32 *)a1->f0x148_64;
                v65 = *(ptr_u *)&local_410[72];
                if (v65 != NULL) {
                    VCALL(v65, 0)(v65, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 16) {
                    *(uint32_u *)&local_410[752] = 16;
                }
                v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v67 = v66->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v67 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v68 = (uint64_t)(uint32_t)v67 << 2;
                    v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0xffffff) | (v67 & 0xffffffff00000000);
                    v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
                    v71 = v67 == v70;
                    if (v67 != v70) {
                        v67 = v71 ? v67 : v70;
                    } else {
                        break;
                    }
                }
                v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
                v73 = v66->f0x28_64 + v68;
                *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
                v74 = (void *)v66->f0x0_64;
                if (v74 == NULL) {
                    __trap("bp");
                }
                v15 = ((struct class_1465c1168 *)(((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67));
                if (v66->f0x18_64 != 0) {
                    sub_14004c030(v66, v15);
                }
                ((struct class_1465c1168 *)(v15))->ctor();
                v15->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1466cc9d0));
                memcpy(((char *)((void *)v15)) + 48, ((char *)((void *)v64)) + 48, 135);
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v15)) + 192)), ((struct s_1404e9720_34 *)(((char *)((void *)v64)) + 192)));
                memcpy(((char *)((void *)v15)) + 256, ((char *)((void *)v64)) + 256, 433);
                *(uint16_u *)(((char *)((void *)v15)) + 704) = v64->f0x2c0_16;
                goto L_b115;
            case 18:
                v75 = (struct s_141929380_32 *)a1->f0x148_64;
                v76 = *(ptr_u *)&local_410[72];
                if (v76 != NULL) {
                    VCALL(v76, 0)(v76, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 20) {
                    *(uint32_u *)&local_410[752] = 20;
                }
                v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v78 = v77->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v78 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v79 = (uint64_t)(uint32_t)v78 << 2;
                    v80 = (*(uint32_u *)(v77->f0x28_64 + v79) & 0xffffff) | (v78 & 0xffffffff00000000);
                    v81 = atomic_cas64((uint64_t)&v77->f0x20_64, v78, v80);
                    v82 = v78 == v81;
                    if (v78 != v81) {
                        v78 = v82 ? v78 : v81;
                    } else {
                        break;
                    }
                }
                v83 = atomic_add32((uint64_t)&v77->f0x10_32, 1);
                v84 = v77->f0x28_64 + v79;
                *(uint32_u *)v84 = *(uint32_u *)v84 | v77->f0x30_32;
                v85 = (void *)v77->f0x0_64;
                if (v85 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v85)) + v77->f0x8_32 * (uint32_t)v78));
                if (v77->f0x18_64 != 0) {
                    sub_14004c030(v77, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v75);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466631a0));
                *(uint64_u *)(((char *)((void *)v41)) + 784) = v75->f0x310_64;
                *(uint128_u *)(((char *)((void *)v41)) + 792) = 0;
                *(uint8_t *)(((char *)((void *)v41)) + 808) = v75->f0x328_8;
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1465f6300));
                *(uint32_u *)(((char *)((void *)v41)) + 816) = v75->f0x330_32;
                break;
            case 19:
                v86 = (struct s_141929380_32 *)a1->f0x148_64;
                v87 = *(ptr_u *)&local_410[72];
                if (__builtin_expect(!!(v87 != NULL), 0)) {
                    VCALL(v87, 0)(v87, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 21) {
                    *(uint32_u *)&local_410[752] = 21;
                }
                v88 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v89 = v88->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v89 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v90 = (uint64_t)(uint32_t)v89 << 2;
                    v91 = (*(uint32_u *)(v88->f0x28_64 + v90) & 0xffffff) | (v89 & 0xffffffff00000000);
                    v92 = atomic_cas64((uint64_t)&v88->f0x20_64, v89, v91);
                    v93 = v89 == v92;
                    if (v89 != v92) {
                        v89 = v93 ? v89 : v92;
                    } else {
                        break;
                    }
                }
                v94 = atomic_add32((uint64_t)&v88->f0x10_32, 1);
                v95 = v88->f0x28_64 + v90;
                *(uint32_u *)v95 = *(uint32_u *)v95 | v88->f0x30_32;
                v96 = (void *)v88->f0x0_64;
                if (v96 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v96)) + v88->f0x8_32 * (uint32_t)v89));
                if (v88->f0x18_64 != 0) {
                    sub_14004c030(v88, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v86);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466e01f0));
                *(uint32_u *)(((char *)((void *)v41)) + 784) = v86->f0x310_32;
                *(uint16_u *)(((char *)((void *)v41)) + 788) = v86->f0x314_16;
                break;
            case 26:
                v97 = (struct s_141929380_32 *)a1->f0x148_64;
                v98 = *(ptr_u *)&local_410[72];
                if (v98 != NULL) {
                    VCALL(v98, 0)(v98, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 28) {
                    *(uint32_u *)&local_410[752] = 28;
                }
                v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v100 = v99->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v100 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v101 = (uint64_t)(uint32_t)v100 << 2;
                    v102 = (*(uint32_u *)(v99->f0x28_64 + v101) & 0xffffff) | (v100 & 0xffffffff00000000);
                    v103 = atomic_cas64((uint64_t)&v99->f0x20_64, v100, v102);
                    v104 = v100 == v103;
                    if (v100 != v103) {
                        v100 = v104 ? v100 : v103;
                    } else {
                        break;
                    }
                }
                v105 = atomic_add32((uint64_t)&v99->f0x10_32, 1);
                v106 = v99->f0x28_64 + v101;
                *(uint32_u *)v106 = *(uint32_u *)v106 | v99->f0x30_32;
                v107 = (void *)v99->f0x0_64;
                if (v107 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v107)) + v99->f0x8_32 * (uint32_t)v100));
                if (v99->f0x18_64 != 0) {
                    sub_14004c030(v99, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v97);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1465f61a0));
                v108 = v97->f0x310_32;
                *(uint32_u *)(((char *)((void *)v41)) + 784) = v108;
                if (v108 >= 1) {
                    v109 = ((char *)((void *)v97)) + 800;
                    v110 = ((char *)((void *)v41)) + 800;
                    v111 = (int64_t)v108 << 4;
                    v112 = 0;
                    do {
                        *(uint128_t *)(((char *)(v110)) + v112) = *(uint128_t *)(((char *)(v109)) + v112);
                        v112 = v112 + 16;
                    } while (v111 != v112);
                }
                *(uint128_t *)(((char *)((void *)v41)) + 928) = *(uint128_t *)(((char *)((void *)v97)) + 928);
                break;
            case 28:
                v113 = (struct s_141929380_32 *)a1->f0x148_64;
                v114 = *(ptr_u *)&local_410[72];
                if (v114 != NULL) {
                    VCALL(v114, 0)(v114, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 30) {
                    *(uint32_u *)&local_410[752] = 30;
                }
                v115 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v116 = v115->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v116 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v117 = (uint64_t)(uint32_t)v116 << 2;
                    v118 = (*(uint32_u *)(v115->f0x28_64 + v117) & 0xffffff) | (v116 & 0xffffffff00000000);
                    v119 = atomic_cas64((uint64_t)&v115->f0x20_64, v116, v118);
                    v120 = v116 == v119;
                    if (v116 != v119) {
                        v116 = v120 ? v116 : v119;
                    } else {
                        break;
                    }
                }
                v121 = atomic_add32((uint64_t)&v115->f0x10_32, 1);
                v122 = v115->f0x28_64 + v117;
                *(uint32_u *)v122 = *(uint32_u *)v122 | v115->f0x30_32;
                v123 = (void *)v115->f0x0_64;
                if (v123 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v123)) + v115->f0x8_32 * (uint32_t)v116));
                if (v115->f0x18_64 != 0) {
                    sub_14004c030(v115, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v113);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14641c880));
                *(uint64_u *)(((char *)((void *)v41)) + 784) = v113->f0x310_64;
                break;
            case 32:
                v124 = (struct s_141929380_32 *)a1->f0x148_64;
                v125 = *(ptr_u *)&local_410[72];
                if (v125 != NULL) {
                    VCALL(v125, 0)(v125, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 34) {
                    *(uint32_u *)&local_410[752] = 34;
                }
                v126 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v127 = v126->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v127 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v128 = (uint64_t)(uint32_t)v127 << 2;
                    v129 = (*(uint32_u *)(v126->f0x28_64 + v128) & 0xffffff) | (v127 & 0xffffffff00000000);
                    v130 = atomic_cas64((uint64_t)&v126->f0x20_64, v127, v129);
                    v131 = v127 == v130;
                    if (v127 != v130) {
                        v127 = v131 ? v127 : v130;
                    } else {
                        break;
                    }
                }
                v132 = atomic_add32((uint64_t)&v126->f0x10_32, 1);
                v133 = v126->f0x28_64 + v128;
                *(uint32_u *)v133 = *(uint32_u *)v133 | v126->f0x30_32;
                v134 = (void *)v126->f0x0_64;
                if (v134 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v134)) + v126->f0x8_32 * (uint32_t)v127));
                if (v126->f0x18_64 != 0) {
                    sub_14004c030(v126, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v124);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14666d540));
                v135 = (struct s_1450caf90_0 *)v124->f0x310_64;
                v136 = ((char *)((void *)v41)) + 784;
                *(ptr_u *)v136 = v135;
                if (v135 != NULL) {
                    sub_1450caf90(v135, v136);
                }
                *(uint128_u *)(((char *)((void *)v41)) + 792) = *(uint128_u *)(((char *)((void *)v124)) + 792);
                break;
            case 34:
                v137 = (struct s_141929380_32 *)a1->f0x148_64;
                v138 = *(ptr_u *)&local_410[72];
                if (v138 != NULL) {
                    VCALL(v138, 0)(v138, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 36) {
                    *(uint32_u *)&local_410[752] = 36;
                }
                v139 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v140 = v139->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v140 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v141 = (uint64_t)(uint32_t)v140 << 2;
                    v142 = (*(uint32_u *)(v139->f0x28_64 + v141) & 0xffffff) | (v140 & 0xffffffff00000000);
                    v143 = atomic_cas64((uint64_t)&v139->f0x20_64, v140, v142);
                    v144 = v140 == v143;
                    if (v140 != v143) {
                        v140 = v144 ? v140 : v143;
                    } else {
                        break;
                    }
                }
                v145 = atomic_add32((uint64_t)&v139->f0x10_32, 1);
                v146 = v139->f0x28_64 + v141;
                *(uint32_u *)v146 = *(uint32_u *)v146 | v139->f0x30_32;
                v147 = (void *)v139->f0x0_64;
                if (v147 == NULL) {
                    __trap("bp");
                }
                v41 = ((struct class_14641c4c0 *)(((char *)(v147)) + v139->f0x8_32 * (uint32_t)v140));
                if (v139->f0x18_64 != 0) {
                    sub_14004c030(v139, v41);
                }
                ((struct class_14641c4c0 *)(v41))->ctor(v137);
                v41->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466e1790));
                v148 = *(v256_u *)(((char *)((void *)v137)) + 800);
                *(v256_u *)(((char *)((void *)v41)) + 784) = *(v256_u *)&v137->f0x310_32;
                *(v256_u *)(((char *)((void *)v41)) + 800) = v148;
                break;
            case 35:
                v149 = (struct s_141929380_32 *)a1->f0x148_64;
                v150 = *(ptr_u *)&local_410[72];
                if (v150 != NULL) {
                    VCALL(v150, 0)(v150, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 37) {
                    *(uint32_u *)&local_410[752] = 37;
                }
                v151 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v152 = v151->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v152 == 0xfffffe), 1)) {
                        __trap("bp");
                    }
                    v153 = (uint64_t)(uint32_t)v152 << 2;
                    v154 = (*(uint32_u *)(v151->f0x28_64 + v153) & 0xffffff) | (v152 & 0xffffffff00000000);
                    v155 = atomic_cas64((uint64_t)&v151->f0x20_64, v152, v154);
                    v156 = v152 == v155;
                    if (v152 != v155) {
                        v152 = v156 ? v152 : v155;
                    } else {
                        break;
                    }
                }
                v157 = atomic_add32((uint64_t)&v151->f0x10_32, 1);
                v158 = v151->f0x28_64 + v153;
                *(uint32_u *)v158 = *(uint32_u *)v158 | v151->f0x30_32;
                v159 = (void *)v151->f0x0_64;
                if (v159 == NULL) {
                    __trap("bp");
                }
                v15 = ((struct class_1465c1168 *)(((char *)(v159)) + v151->f0x8_32 * (uint32_t)v152));
                if (v151->f0x18_64 != 0) {
                    sub_14004c030(v151, v15);
                }
                ((struct class_1465c1168 *)(v15))->ctor();
                v15->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1465f6260));
                v160 = *(v256_u *)&v149->f0x50_32;
                *(v256_u *)(((char *)((void *)v15)) + 48) = *(v256_u *)(((char *)((void *)v149)) + 48);
                *(v256_u *)(((char *)((void *)v15)) + 80) = v160;
                v161 = (struct s_1450caf90_0 *)v149->f0x70_64;
                v162 = ((char *)((void *)v15)) + 112;
                *(ptr_u *)v162 = v161;
                if (v161 != NULL) {
                    sub_1450caf90(v161, v162);
                }
                v163 = *(uint128_u *)(((char *)((void *)v149)) + 120);
                *(uint128_u *)(((char *)((void *)v15)) + 131) = *(uint128_u *)(((char *)((void *)v149)) + 131);
                *(uint128_u *)(((char *)((void *)v15)) + 120) = v163;
                goto L_b115;
            case 36:
                ((struct class_14641c458 *)(local_410))->sub_140f21460(38, ((struct s_140f21460_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 43:
                ((struct class_14641c458 *)(local_410))->sub_1434efef0(45, ((struct s_140f21460_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 44:
                sub_142c383e0(((struct class_14641c458 *)(local_410)), 46, ((struct s_141263ce0_1 *)(a1->f0x148_64)));
                goto L_b169;
            default:
                __unreachable();
            }
            if (*(uint64_u *)&local_410[72] != (uint64_t)v41) {
                *(ptr_u *)&local_410[72] = v41;
                *(uint8_t *)&local_410[80] = 0;
                goto L_b169;
            L_b115:
                if (*(uint64_u *)&local_410[72] != (uint64_t)v15) {
                    *(ptr_u *)&local_410[72] = v15;
                    *(uint8_t *)&local_410[80] = 0;
                }
            }
        L_b169:
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_b0)));
            v164 = (uint64_t)local_410;
        } else {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_4(v2, 0xffffffff, 0);
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_b0)));
            v164 = (uint64_t)local_410;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)v164))->dtor();
    }
    v165 = (void *)a1->f0x1e8_64;
    if (v165 == NULL) {
        v166 = 0;
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(VCALL(v165, 4)(v165))), 0);
        v166 = 0;
    }
    return v166;
}
