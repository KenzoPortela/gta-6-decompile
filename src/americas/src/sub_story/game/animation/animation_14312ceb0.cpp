#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_1406554b0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/stats/stats_140d8c150.h"
#include "americas/src/sub_story/game/control/control_14199d900.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/text/text_142149e10.h"
#include "americas/src/sub_story/game/animation/animation_142224f50.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/animation/animation_14312ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312f710.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/physics/physics_144c9de20.h"
#include "americas/src/sub_story/game/physics/physics_144c9dee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9ea40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14312ceb0(struct s_14312ceb0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_14312ceb0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_14312ceb0_32 *)a1->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14312d920(a1, a2, a3, a4); return;
    }
    if (v1->f0x14_32 == 0) {
        sub_14312d920(a1, a2, a3, a4); return;
    }
    if (v1->f0x24_32 == 0) {
        sub_14312d920(a1, a2, a3, a4); return;
    }
    if (a3 != 1) {
        sub_14312f180(a1, a2); return;
    }
    v2 = (void *)a1->f0x98_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2;
    }
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_14312cf00(struct s_14312cf00_0 *a1, uint32_t a2)
{
    struct s_14312cf00_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4;
    uint32_t v5, v7;
    uint8_t local_48[16];
    uint64_t local_30;

    v1 = (struct s_14312cf00_32 *)a1->f0x0_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x27_8;
    v4 = a1->f0x24_8;
    v5 = a1->f0x20_32;
    *(uint128_u *)local_48 = 0;
    v6 = sub_14312da80(v1, a2, v5, v2, v4, 1, *(uint64_u *)local_48, *(uint64_u *)&local_48[8], v3);
    if (!((uint32_t)v6 == 2)) {
        if ((uint32_t)v6 != 1) {
            return 0;
        }
        if (a1->f0x26_8 == 1) {
            sub_14023e330(v1->f0x93c_32, ((void *)(v1->f0x940_64)), &local_30, a2, 1, 1, 0, 0);
            if (local_30 == 0) {
                return 0;
            }
            v1 = NULL;
            v6 = (uint32_t)v6;
        }
        *(uint32_u *)a1->f0x10_64 = a2;
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        if (a1->f0x25_8 != 0) {
            return 0;
        }
        v7 = 0;
    }
    *(uint32_u *)a1->f0x8_64 = v6;
    return v7;
}

void sub_14312cfc0(struct s_14312cfc0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t xmm8;
    struct s_140c39db0_0 *v1;
    struct s_14312cfc0_35 *v2;
    uint32_t v3, v5, v10, v11, v18, v21, v25, v28, v31, v33, v36, v37, v42, v44, v45, v48, v49, v51, v52,
        v53, v59, v60, v62, v63, v65, v68, v71, v72, v75, v94;
    struct s_14312cfc0_32 *v4;
    struct s_14312cfc0_33 *v6;
    uint64_t v7, v14, v15, v19, v27, v34, v35, v40, v46, v54, v55, v56, v57, v64, v66, v69, v70, v74,
        v77, v80, v86, v96, v97, v98, v100;
    void *v8, *v13, *v20, *v22, *v24, *v26, *v29, *v30, *v32, *v38, *v41, *v58, *v61, *v73, *v76, *v87,
        *v95, *v99;
    struct s_14312cfc0_34 *v9;
    int32_t v12, v17;
    struct s_14312cfc0_36 *v16;
    struct s_14312f2a0_0 *v23;
    struct s_14312cfc0_37 *v39;
    uint128_t v43, v83, v85, v88, v89, v92;
    float v47, v67;
    struct s_1403b65a0_0 *v50;
    v256_t v78, v79, v81, v82, v84, v90, v91, v93;
    uint64_t local_1248;
    uint64_t local_1240;
    uint64_t local_1238;
    uint64_t local_1230;
    uint8_t local_1224[44];
    uint8_t local_11f8[64];
    uint8_t local_11b8[16];
    uint8_t local_11a8[16];
    uint8_t local_1168[16];
    uint8_t local_1158[128];
    uint8_t local_10d0[56];
    uint8_t local_1098[16];
    uint8_t local_1088[4096];

    __chkstk();
    local_1248 = (uint64_t)a1;
    if (a2 == 0) {
        v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
        v2 = (struct s_14312cfc0_35 *)sub_140c63fd0(v1);
        v3 = 0;
    } else {
        v4 = (struct s_14312cfc0_32 *)a1->f0x8_64;
        v3 = a2;
        v5 = v4->f0xf4_32;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
            v2 = (struct s_14312cfc0_35 *)sub_140c39db0(v1, v3);
        } else {
            v6 = (struct s_14312cfc0_33 *)v4->f0xf8_64;
            v7 = (uint64_t)v5 << 6;
            for (;;) {
                if (v6->f0x0_32 != a2) goto continue_14312d031;
                v8 = (void *)v6->f0x38_64;
                if (v8 == NULL) break;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 1) break;
                ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_1098))->ctor_4(((struct s_14023cbc0_0 *)(local_1248)), __noarg, ((void *)(__noarg)));
                a1 = (struct s_14312cfc0_0 *)local_1248;
                *(uint64_u *)&local_11a8[8] = 0;
                *(uint64_u *)&local_11b8[8] = 0;
                *(ptr_u *)local_11b8 = local_1098;
                v9 = (struct s_14312cfc0_34 *)sub_142224f50(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), v6, ((uint64_t)(local_11b8)), 0);
                if (v9 == NULL) break;
                v3 = v9->f0x4_32;
                break;
            continue_14312d031:
                if (v7 == 64) break;
                v6 = ((struct s_14024c460_32 *)(((char *)((void *)v6)) + 64));
                v7 = v7 - 64;
            }
            if (v3 == 0) {
                v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
                v2 = (struct s_14312cfc0_35 *)sub_140c63fd0(v1);
                v3 = 0;
            } else {
                v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
                v2 = (struct s_14312cfc0_35 *)sub_140c39db0(v1, v3);
            }
        }
    }
    local_1238 = a3;
    if (v2 == NULL) {
        v10 = 1;
        v11 = 1;
    } else {
        v12 = v2->f0x4_32;
        v11 = v12 > 1 ? v12 : 1;
        if (v12 == 0) {
            v10 = 1;
        } else {
            v13 = (void *)v2->f0x8_64;
            v14 = (uint64_t)(uint32_t)v12 << 6;
            v15 = 0;
            v10 = v12 + 1;
            do {
                v16 = (struct s_14312cfc0_36 *)sub_140c39db0(v1, *(uint32_u *)(((char *)(v13)) + v15 + 4));
                if (v16 != NULL) {
                    v17 = v16->f0x4_32;
                    v11 = v17 > (int32_t)v11 ? (uint32_t)v17 : v11;
                    v10 = v10 + v17;
                }
                v15 = v15 + 64;
            } while (v14 != v15);
        }
    }
    *(ptr_u *)&local_11b8[8] = local_11a8;
    *(uint64_u *)local_11b8 = 16;
    *(ptr_u *)&local_1098[8] = local_1088;
    *(uint64_u *)local_1098 = 256;
    *(ptr_u *)&local_1168[8] = local_1158;
    local_1230 = (uint64_t)local_1158;
    *(uint64_u *)local_1168 = 16;
    *(ptr_u *)&local_1224[36] = local_11f8;
    *(uint64_u *)&local_1224[28] = 16;
    local_1240 = (uint64_t)local_11f8;
    if (v10 < 257) {
        v18 = 16;
        v19 = (uint64_t)local_1168;
    } else {
        v20 = (void *)sub_144d9c140(4, (uint64_t)v10 << 4);
        v21 = *(uint32_u *)&local_1098[4];
        if (v21 != 0) {
            memcpy(v20, ((void *)(*(uint64_u *)&local_1098[8])), (uint64_t)v21 << 4);
        }
        v22 = *(ptr_u *)&local_1098[8];
        if (((v22 == NULL) | ((void *)local_1088 == v22)) == 0) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v18 = *(uint32_u *)&local_1224[28];
        *(ptr_u *)&local_1098[8] = v20;
        *(uint32_u *)local_1098 = v10;
        v19 = __clobbered_r9;
    }
    v23 = (struct s_14312f2a0_0 *)local_1248;
    if (v18 < v10) {
        if (v10 < 17) {
            v24 = (void *)local_1240;
        } else {
            v24 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v19 = __clobbered_r9;
        }
        v25 = *(uint32_u *)&local_1224[32];
        v26 = *(ptr_u *)&local_1224[36];
        if (v25 != 0) {
            memcpy(v24, v26, (uint64_t)v25 << 2);
            v26 = *(ptr_u *)&local_1224[36];
            v19 = __clobbered_r9;
        }
        if (((v26 == NULL) | (local_1240 == (uint64_t)v26)) == 0) {
            sub_144d9c130(((uint64_t)(v26)));
            v19 = __clobbered_r9;
        }
        *(ptr_u *)&local_1224[36] = v24;
        *(uint32_u *)&local_1224[28] = v10;
    }
    if (*(uint32_u *)local_11b8 < v11) {
        if (v11 < 17) {
            v27 = (uint64_t)local_11a8;
        } else {
            v27 = sub_144d9c140(4, (uint64_t)v11 << 2);
            v19 = __clobbered_r9;
        }
        v28 = *(uint32_u *)&local_11b8[4];
        v29 = *(ptr_u *)&local_11b8[8];
        if (v28 != 0) {
            memcpy(((void *)(v27)), v29, (uint64_t)v28 << 2);
            v29 = *(ptr_u *)&local_11b8[8];
            v19 = __clobbered_r9;
        }
        if (((v29 == NULL) | ((void *)local_11a8 == v29)) == 0) {
            sub_144d9c130(((uint64_t)(v29)));
            v19 = __clobbered_r9;
        }
        *(uint64_u *)&local_11b8[8] = v27;
        *(uint32_u *)local_11b8 = v11;
    }
    if (*(uint32_u *)local_1168 < v11) {
        if (v11 < 17) {
            v30 = (void *)local_1230;
        } else {
            v30 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v19 = __clobbered_r9;
        }
        v31 = *(uint32_u *)&local_1168[4];
        v32 = *(ptr_u *)&local_1168[8];
        if (v31 != 0) {
            memcpy(v30, v32, (uint64_t)v31 << 2);
            v32 = *(ptr_u *)&local_1168[8];
            v19 = __clobbered_r9;
        }
        if (((v32 == NULL) | (local_1230 == (uint64_t)v32)) == 0) {
            sub_144d9c130(((uint64_t)(v32)));
            v19 = __clobbered_r9;
        }
        *(ptr_u *)&local_1168[8] = v30;
        *(uint32_u *)local_1168 = v11;
    }
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_10d0))->ctor_4(v23, __noarg, ((void *)(v19)));
    v33 = *(uint32_u *)&local_1098[4];
    *(ptr_u *)&local_1224[4] = local_11a8;
    if (v33 != *(uint32_u *)local_1098) {
        v34 = v33;
        v35 = *(uint64_u *)&local_1098[8];
    } else {
        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        if (__builtin_expect(!!(v36 < 257), 0)) {
            v37 = v33;
            v35 = (uint64_t)local_1088;
        } else {
            v35 = sub_144d9c140(4, (uint64_t)v36 << 4);
            v37 = *(uint32_u *)&local_1098[4];
        }
        if (v37 != 0) {
            memcpy(((void *)(v35)), ((void *)(*(uint64_u *)&local_1098[8])), (uint64_t)v37 << 4);
        }
        v38 = *(ptr_u *)&local_1098[8];
        if (((v38 == NULL) | ((void *)local_1088 == v38)) == 0) {
            sub_144d9c130(((uint64_t)(v38)));
        }
        *(uint64_u *)&local_1098[8] = v35;
        *(uint32_u *)local_1098 = v36;
        v34 = *(uint32_u *)&local_1098[4];
    }
    v39 = (struct s_14312cfc0_37 *)local_1238;
    *(uint32_u *)&local_1098[4] = v34 + 1;
    v40 = v35 + ((uint64_t)(uint32_t)v34 << 4);
    *(uint64_u *)v40 = 0x3f80000000000000;
    *(uint32_u *)(v40 + 8) = 0;
    *(uint32_u *)(v40 + 12) = v3;
    v41 = (void *)local_1240;
    v42 = *(uint32_u *)&local_1098[4];
    if (v42 != 0) {
        v43 = v_eq32x4(xmm8, xmm8);
        *(ptr_u *)&local_1224[20] = ((char *)((void *)v23)) + 144;
        *(uint64_u *)&local_1224[12] = ((uint64_t)v39 + 15) & 0xfffffffffffffff0;
        *(v256_u *)&local_1158[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(v256_u *)&local_1158[64] = v256(0x4, 0x4, 0x4, 0x4);
        v44 = v42;
        do {
            v45 = v44 - 1;
            v46 = *(uint64_u *)&local_1098[8] + ((uint64_t)v45 << 4);
            v47 = *(float_u *)(v46 + 4);
            v48 = *(uint32_u *)(v46 + 12);
            v49 = *(uint32_u *)v46;
            v50 = ((struct s_14023da70_0 *)(*(ptr_u *)&local_1224[20]));
            *(uint32_u *)&local_1098[4] = v45;
            sub_1403b65a0(v50, local_1224, v48);
            v51 = *(uint32_u *)local_1224;
            if (v51 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v39->f0x50_64))(*(uint64_u *)&local_1224[12], v51, v49, v47)   != 0) break;
            }
            v52 = *(uint32_u *)&local_1224[32];
            if (v52 == 0) {
                v53 = 0xffffffff;
            } else {
                v54 = *(uint64_u *)&local_1224[36];
                v55 = v54;
                v56 = (uint64_t)v52 << 2;
                while (*(uint32_u *)v55 != v48) {
                    if (v56 == 4) {
                        v53 = 0xffffffff;
                        goto L_b70;
                    }
                    v55 = v55 + 4;
                    v56 = v56 - 4;
                }
                v53 = (uint32_t)((v55 - v54) >> 2);
            }
        L_b70:
            if (v49 > 5 || v53 != -1) goto continue_b108;
            if (v52 != *(uint32_u *)&local_1224[28]) {
                v57 = v52;
                v58 = *(ptr_u *)&local_1224[36];
            } else {
                v59 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                if (v59 < 17) {
                    v60 = v52;
                    v58 = v41;
                } else {
                    v58 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                    v60 = *(uint32_u *)&local_1224[32];
                }
                v61 = *(ptr_u *)&local_1224[36];
                if (v60 != 0) {
                    memcpy(v58, v61, (uint64_t)v60 << 2);
                    v61 = *(ptr_u *)&local_1224[36];
                }
                if (__builtin_expect(!!(((v61 == NULL) | (v41 == v61)) == 0), 1)) {
                    sub_144d9c130(((uint64_t)(v61)));
                }
                *(ptr_u *)&local_1224[36] = v58;
                *(uint32_u *)&local_1224[28] = v59;
                v57 = *(uint32_u *)&local_1224[32];
            }
            *(uint32_u *)&local_1224[32] = v57 + 1;
            *(uint32_u *)(((char *)(v58)) + ((uint64_t)(uint32_t)v57 << 2)) = v48;
            if ((uint8_t)sub_14312f2a0(v23, v48, ((struct s_140003fc0_0 *)(local_11b8)), ((struct s_140070be0_0 *)(local_1168))) == 0) goto continue_b108;
            v62 = *(uint32_u *)&local_11b8[4];
            if (v62 == 0) goto continue_b108;
            v63 = v49 + 1;
            v64 = 0;
            do {
                v65 = *(uint32_u *)&local_1098[4];
                v66 = v64 << 2;
                v67 = v47 * *(float_u *)(*(uint64_u *)&local_1168[8] + v66);
                v68 = *(uint32_u *)(*(uint64_u *)&local_11b8[8] + v66);
                if (__builtin_expect(!!(v65 != *(uint32_u *)local_1098), 1)) {
                    v69 = v65;
                    v70 = *(uint64_u *)&local_1098[8];
                } else {
                    v71 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                    if (v71 < 257) {
                        v72 = v65;
                        v70 = (uint64_t)local_1088;
                    } else {
                        v70 = sub_144d9c140(4, (uint64_t)v71 << 4);
                        v72 = *(uint32_u *)&local_1098[4];
                    }
                    if (v72 != 0) {
                        memcpy(((void *)(v70)), ((void *)(*(uint64_u *)&local_1098[8])), (uint64_t)v72 << 4);
                    }
                    v73 = *(ptr_u *)&local_1098[8];
                    if (((v73 == NULL) | ((void *)local_1088 == v73)) == 0) {
                        sub_144d9c130(((uint64_t)(v73)));
                    }
                    *(uint64_u *)&local_1098[8] = v70;
                    *(uint32_u *)local_1098 = v71;
                    v69 = *(uint32_u *)&local_1098[4];
                }
                v64 = v64 + 1;
                *(uint32_u *)&local_1098[4] = v69 + 1;
                v74 = v70 + ((uint64_t)(uint32_t)v69 << 4);
                *(uint32_u *)v74 = v63;
                *(float_u *)(v74 + 4) = v67;
                *(uint32_u *)(v74 + 8) = v65;
                *(uint32_u *)(v74 + 12) = v68;
            } while (v62 != v64);
            v75 = *(uint32_u *)&local_1098[4];
            v76 = *(ptr_u *)&local_1098[8];
            if (v75 == 0) {
                v77 = 0;
                v39 = (struct s_14312cfc0_37 *)local_1238;
                v41 = (void *)local_1240;
                v23 = (struct s_14312f2a0_0 *)local_1248;
            } else {
                v78 = *(v256_u *)&local_1158[96];
                v79 = *(v256_u *)&local_1158[64];
                v39 = (struct s_14312cfc0_37 *)local_1238;
                v23 = (struct s_14312f2a0_0 *)local_1248;
                v41 = (void *)local_1240;
                v80 = ((uint64_t)v75 + 3) & 0xfffffffffffffffc;
                v81 = zext256_64((uint64_t)v75 - 1);
                v82 = v_shuffle64x4(v81, v81, 0, 0, 0, 0);
                v83 = trunc128_256(v82) ^ u128(0x8000000000000000, 0x8000000000000000);
                v84 = xor256(v82, v78);
                v85 = u128(0x1, 0x0);
                v86 = 0;
                v87 = ((char *)(v76)) + 56;
                v88 = u128(0x3, 0x2);
                do {
                    v89 = v_sgt64x2(v85 ^ u128(0x8000000000000000, 0x8000000000000000), v83);
                    if (__builtin_expect(!!(((uint8_t)~(uint32_t)v89 & 1) != 0), 0)) {
                        *(uint32_u *)(((char *)(v87)) - 48) = v86;
                    }
                    if (((uint8_t)((v43 ^ v_shuffle32x4(v89, v89, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v87)) - 32) = v86 + 1;
                    }
                    v90 = concat256_128(v88, v85);
                    v91 = v_sgt64x4(xor256(v90, v78), v84);
                    v92 = extract64_256(v91, 128);
                    if (((uint8_t)((v43 ^ v_shuffle64x2(v92, v92, 0, 0)) >> 64) & 1) != 0) {
                        *(uint32_u *)(((char *)(v87)) - 16) = v86 + 2;
                    }
                    if (((uint8_t)((v43 ^ v_shuffle32x4(extract128_256(v91, 128), extract128_256(v91, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                        *(uint32_u *)v87 = v86 + 3;
                    }
                    v86 = v86 + 4;
                    v93 = v_add64x4(v90, v79);
                    v85 = trunc128_256(v93);
                    v87 = ((char *)(v87)) + 64;
                    v88 = extract128_256(v93, 128);
                } while (v80 != v86);
                v77 = v75;
            }
            qsort(v76, v77, 16, sub_14312f710);
        continue_b108:
            v94 = *(uint32_u *)&local_1098[4];
            v44 = v94;
        } while (v44 != 0);
    }
    *(uint32_u *)&local_1224[32] = 0;
    v95 = *(ptr_u *)&local_1224[36];
    if (((v95 == NULL) | (v41 == v95)) == 0) {
        sub_144d9c130(((uint64_t)(v95)));
    }
    *(uint32_u *)&local_1168[4] = 0;
    v96 = *(uint64_u *)&local_1224[4];
    v97 = *(uint64_u *)&local_1168[8];
    if (local_1230 != v97 && v97 != 0) {
        sub_144d9c130(v97);
    }
    *(uint32_u *)&local_11b8[4] = 0;
    v98 = *(uint64_u *)&local_11b8[8];
    if (__builtin_expect(!!(((v98 == 0) | (v96 == v98)) == 0), 0)) {
        sub_144d9c130(v98);
    }
    *(uint32_u *)&local_1098[4] = 0;
    v99 = *(ptr_u *)&local_1098[8];
    if (((v99 == NULL) | ((void *)local_1088 == v99)) == 0) {
        sub_144d9c130(((uint64_t)(v99)));
    }
    v100 = v39->f0x60_64;
    if (v100 != 0) {
        ((fn_t)v100)(((uint64_t)v39 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_14312d920(struct s_14312d920_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7;
    struct s_14312d920_32 *v2, *v11;
    struct s_14312d920_33 *v4;
    void *v5, *v9;
    uint64_t v6, v8, v10;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[15];
    uint8_t local_71[89];

    local_84 = a4;
    local_94 = 0;
    if (a1->f0x43c_32 != 9) {
        local_90 = 0;
    } else {
        sub_1406554b0(a1, &local_90);
    }
    if (!(a3 == 0)) {
        if (a3 == 2) {
            v2 = (struct s_14312d920_32 *)a1->f0x90_64;
            if (v2 == NULL || v2->f0x14_32 == 0 || v2->f0x24_32 == 0) {
                v3 = 0xff387e65;
                *(uint32_u *)a2 = v3;
                return;
            }
            v4 = (struct s_14312d920_33 *)local_90;
            if (v4 != NULL) {
                v3 = v4->f0x20_32;
                *(uint32_u *)a2 = v3;
                return;
            }
            v5 = (void *)a1->f0x98_64;
            if (v5 == NULL) {
                sub_14312f180(a1, &local_88);
                v6 = local_88;
            } else {
                v7 = *(uint32_u *)v5;
                if (v7 != 0) {
                    v6 = v7;
                } else {
                    sub_14312f180(a1, &local_88);
                    v6 = local_88;
                }
            }
            v8 = (uint64_t)local_71 & 0xfffffffffffffff0;
            if (v8 != 0) {
                *(ptr_u *)v8 = a1;
                *(ptr_u *)(v8 + 8) = &local_84;
                *(ptr_u *)(v8 + 16) = &local_94;
            }
            *(ptr_u *)&local_71[65] = (void *)sub_14312f1e0;
            *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
            *(ptr_u *)&local_71[81] = (void *)sub_140004380;
            sub_14312cfc0(a1, v6, ((uint64_t)(local_80)));
            v3 = local_94;
            *(uint32_u *)a2 = v3;
            return;
        }
        v9 = (void *)local_90;
        v1 = *(uint32_u *)(v9 == NULL ? (uint64_t)a1 + 2472 : (uint64_t)v9 + 32);
    } else {
        sub_140249160(a1, &local_88);
        v1 = local_88;
    }
    local_94 = v1;
    if (v1 != 0) {
        v10 = (uint64_t)&local_94;
        v3 = *(uint32_u *)v10;
        *(uint32_u *)a2 = v3;
        return;
    }
    v11 = (struct s_14312d920_32 *)a1->f0x90_64;
    if (v11 == NULL || v11->f0x14_32 == 0) {
        v10 = (uint64_t)&g_1463cd824;
        v3 = *(uint32_u *)v10;
        *(uint32_u *)a2 = v3;
        return;
    }
    if (v11->f0x24_32 == 0) {
        v10 = (uint64_t)&g_1463cd824;
        v3 = *(uint32_u *)v10;
        *(uint32_u *)a2 = v3;
        return;
    }
    v10 = (uint64_t)&local_94;
    v3 = *(uint32_u *)v10;
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_14312da80(struct s_14312da80_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    void *v1, *v2, *v11, *v16, *v19, *v26, *v28, *v33, *v36, *v63;
    uint64_t v3, v10, v47, v51, v52, v53, v56, v60, v72, v73, v190;
    struct s_14312da80_33 *v4;
    uint8_t v5, v55, v68;
    uint32_t v6, v9, v12, v14, v15, v18, v20, v21, v22, v24, v25, v29, v31, v32, v35, v37, v38, v39, v41,
        v42, v44, v45, v46, v49, v54, v64, v65, v66;
    struct s_140c3a620_0 *v7;
    struct s_14312da80_34 *v8;
    uint128_t v13, v17, v30, v34, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189;
    struct s_14312da80_35 *v23;
    bool v27, v40, v43;
    struct s_14312da80_36 *v48;
    struct s_14312da80_37 *v50;
    float v57, v58;
    struct s_14312da80_40 *v59;
    v256_t v61, v62;
    struct s_14312da80_42 *v67;
    double v69, v70;
    struct s_1450fce70_0 *v71;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[48];
    uint64_t local_1f0;
    uint8_t local_1e8[80];
    uint64_t local_190;
    uint8_t local_188[80];
    uint8_t local_128[16];
    uint8_t local_118[48];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = a3;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_1f0, a3, 1, 0);
    if (v2 != NULL) {
        sub_1454f86a0(((struct s_140005030_32 *)(local_188)), a1->f0x60_32, 0);
        *(uint64_u *)v2 = *(uint64_u *)local_188;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = a3;
    }
    v4 = (struct s_14312da80_33 *)local_1f0;
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4)   == 0) {
        return 0;
    }
    local_238 = a4;
    v5 = a6;
    ((struct class_14671b038 *)((struct class_14671b038 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_14671dde8;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_188[8] = 0xff7fffff7f7fffff;
    v6 = a1->f0x43c_32;
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_190, a2, 1, v5, v6 == 10, v6 == 9);
    v7 = (struct s_140c3a620_0 *)local_190;
    local_230 = (uint64_t)v7;
    if (!(v7 == NULL)) {
        v10 = ((uint64_t)(sub_140c3a620(v7, a3)));
    } else {
        v8 = (struct s_14312da80_34 *)a1->f0x8_64;
        v9 = v8->f0xa8_32;
        if (!(v9 == 0)) {
            v11 = (void *)v8->f0xb0_64;
            v12 = v9 - 1;
            v13 = (uint8_t)a2 & 0x7f;
            v14 = a2 >> 7;
            for (;;) {
                v15 = v14 & v12;
                v16 = ((char *)(v11)) + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != a2) goto continue_14312dc74;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) {
                            v10 = 0;
                            goto break_b28;
                        }
                        v23 = ((struct s_1401ff740_32 *)(*(ptr_u *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24)));
                        if (v23 == NULL) {
                            v10 = 0;
                            goto break_b28;
                        }
                        if (v23->f0x2c_32 == 0) {
                            v10 = 0;
                            goto break_b28;
                        }
                        v24 = v23->f0x28_32;
                        if (v24 == 0) {
                            v25 = 0xffffffff;
                            v26 = (void *)v23->f0x30_64;
                            v27 = v25 == -1;
                            v10 = v27 ? 0 : (v27 ? 0 : ((v25 & 0xf) << 7) + ((uint64_t)(v25 >> 4) * 2064 + (uint64_t)v26) + 16) + 16;
                            goto break_b28;
                        }
                        v28 = (void *)v23->f0x30_64;
                        v29 = v24 - 1;
                        v30 = (uint8_t)a3 & 0x7f;
                        v31 = a3 >> 7;
                        for (;;) {
                            v32 = v31 & v29;
                            v33 = ((char *)(v28)) + (uint64_t)v32 * 2064;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v35 != 0), 0)) {
                                v36 = ((char *)(v33)) + 16;
                                v37 = (uint16_t)v35;
                                do {
                                    v38 = ctz32(v37);
                                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 7)) != a3) goto continue_14312dd31;
                                    v39 = v38 | (v32 << 4);
                                    v40 = v39 == -1;
                                    v10 = v40 ? 0 : (v40 ? 0 : ((v39 & 0xf) << 7) + ((uint64_t)(v39 >> 4) * 2064 + (uint64_t)v28) + 16) + 16;
                                    goto break_b28;
                                continue_14312dd31:
                                    v41 = (v37 - 1) & v37;
                                    v37 = v41;
                                } while (v37 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0), 0)) {
                                v42 = 0xffffffff;
                                break;
                            }
                            v31 = v32 + 1;
                        }
                        v43 = v42 == -1;
                        v10 = v43 ? 0 : (v43 ? 0 : ((v42 & 0xf) << 7) + ((uint64_t)(v42 >> 4) * 2064 + (uint64_t)v28) + 16) + 16;
                        goto break_b28;
                    continue_14312dc74:
                        v44 = (v20 - 1) & v20;
                        v20 = v44;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v10 = 0;
                    break;
                }
                v14 = v15 + 1;
            }
        } else {
            v10 = 0;
        }
    }
break_b28:
    v45 = v4->f0x6c_32;
    if ((v45 >> 23) & 1) {
        if (v10 != 0 && (v45 & 0xc182080) == 0) {
            *(uint64_u *)&local_188[8] = *(uint64_u *)(v10 + 8);
            *(uint128_t *)&local_188[16] = *(uint128_t *)(v10 + 16);
            *(uint128_t *)&local_188[32] = *(uint128_t *)(v10 + 32);
            *(uint128_t *)&local_188[48] = *(uint128_t *)(v10 + 48);
            *(uint128_t *)&local_188[64] = *(uint128_t *)(v10 + 64);
        }
        v10 = (uint8_t)sub_14312e920(((struct s_14023dde0_0 *)(v4)), ((struct class_14671b038 *)(local_188)), a2) != 0 ? (uint64_t)local_188 : v10;
    }
    if (v10 == 0) {
        v46 = 0;
    } else {
        v47 = v10 + 80;
        if (*(uint32_u *)v47 != 0 || *(uint8_t *)(v10 + 84) == 1) {
            if (__builtin_expect(!!((a1->f0x494_8 & 2) != 0), 0)) {
                v48 = (struct s_14312da80_36 *)local_230;
                v49 = a1->f0x4c_32 & 0x800;
                if (((v49 == 0) | (v48 == NULL)) == 0) {
                    sub_14312edc0(v48->f0x98_32, ((void *)(v48->f0xa0_64)), local_228, a3);
                    v50 = ((struct s_14312da80_37 *)(*(ptr_u *)local_228));
                    if (v50 == NULL) {
                        v46 = 0;
                    } else if ((v50->f0x88_8 & 0x40) != 0) {
                        v46 = 0;
                    } else if ((*(uint8_t *)(local_230 + 104) & 0x20) == 0) {
                        v46 = 2;
                    } else {
                        if (*(int32_u *)&g_148002cd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_148002cd0);
                            if (*(uint32_u *)&g_148002cd0 == -1) {
                                *(uint8_t *)&g_148002ccc = (uint8_t)sub_1409d3e70(0x7618b34b, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                sub_1455db934(&g_148002cd0);
                            }
                        }
                        if ((v50->f0x88_8 & 1) == 0) {
                            if ((*(uint8_t *)&g_148002ccc & a9) != 1) {
                                v46 = 0;
                                goto L_b66;
                            }
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v50, 6))(v50)   != 133) {
                                v46 = 0;
                                goto L_b66;
                            }
                            if ((uint8_t)sub_1450fe3e0(a1) == 0) {
                                v46 = 0;
                                goto L_b66;
                            }
                        }
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v50, 6))(v50)   != 133) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v50, 6))(v50)   != 204) {
                                v46 = 0;
                            } else if ((uint8_t)sub_144c9dee0(((struct class_146705830 *)(v50))) == 0) {
                                v46 = 2;
                            } else {
                                v51 = sub_144c9de20(((struct s_14148cf00_2 *)(v50)), v3, local_238, ((uint64_t)(v2)), ((uint64_t)(v1)));
                                v46 = v51;
                            }
                        } else {
                            v52 = sub_14544ed30(1, 2);
                            v53 = sub_14544ed30((uint32_t)v52, 4);
                            v54 = v50->f0x88_64;
                            if ((((int16_t)v54 > -1) & (((v54 & 0x1000002) != 0) | ((v50->f0x80_32 & (uint32_t)v53) == 0))) != 1) {
                                v55 = a9;
                                v46 = (uint8_t)sub_142149e10(((struct s_142149e10_0 *)(v50)), ((void *)(local_238)), v55) != 0 ? 1 : (uint32_t)(v55 ^ 1) << 1;
                            } else {
                                v56 = sub_144c9ea40(((struct class_146707560 *)(v50)), v3, local_238);
                                v46 = v56;
                            }
                        }
                    }
                } else {
                    v46 = (v49 >> 10) ^ 2;
                }
            } else {
                *(ptr_u *)local_228 = local_1e8;
                *(ptr_u *)local_1e8 = a1;
                *(ptr_u *)&local_228[8] = (void *)sub_14312edb0;
                *(ptr_u *)&local_228[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_228[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_228)));
                v46 = 2;
            }
        L_b66:
            v57 = *(float_u *)(v10 + 8);
            if (v57 >= 0.0f) {
                v58 = *(float_u *)(v10 + 12);
                if (v58 >= 0.0f) {
                    v59 = (struct s_14312da80_40 *)local_238;
                    v59->f0x8_f32 = v57;
                    v59->f0xc_f32 = v58;
                }
            }
        } else {
            v60 = v10 + 8;
            if (!(*(float_u *)v60 >= 0.0f) || !(*(float_u *)(v10 + 12) >= 0.0f)) {
                if (!(9999999000.0f > *(float_u *)(v10 + 40)) || !(9999999000.0f > *(float_u *)(v10 + 24))) {
                    v46 = 0;
                    goto L_b69;
                }
            }
            v61 = *(v256_u *)v60;
            v62 = *(v256_u *)(v10 + 40);
            v63 = (void *)local_238;
            *(v256_u *)(((char *)(v63)) + 54) = *(v256_u *)(v10 + 54);
            *(v256_u *)(((char *)(v63)) + 40) = v62;
            *(v256_u *)(((char *)(v63)) + 8) = v61;
            sub_14312ee40(((struct s_140003fc0_0 *)(((char *)(v63)) + 96)), ((struct s_1400095e0_32 *)(v10 + 96)));
            v46 = 1;
        }
    L_b69:
        v64 = *(uint32_u *)v47;
        if (v64 != 0) {
            v65 = v64;
            *(uint32_u *)(local_238 + 80) = v65;
        } else if (*(uint8_t *)(v10 + 84) == 1) {
            v66 = 133;
            *(uint32_u *)(local_238 + 80) = v66;
        }
        v67 = (struct s_14312da80_42 *)local_238;
        v68 = a5;
        if (v67->f0x8_f32 >= 0.0f) {
            if (v67->f0xc_f32 >= 0.0f) {
                v69 = (double)as_f32((uint32_t)sub_1450fe0a0(a1));
                sub_1452e8fa0(((char *)((void *)v67)) + 8, v69);
                v70 = (double)as_f32((uint32_t)sub_1450fe0a0(a1));
                sub_1452e8fa0(((char *)((void *)v67)) + 12, v70);
            }
        }
        if (((v46 != 1) | v68) == 0) {
            if (!(9999999000.0f > v67->f0x28_f32) || !(9999999000.0f > v67->f0x18_f32)) {
                v46 = 1;
            } else {
                v71 = (struct s_1450fce70_0 *)local_230;
                if (v71 == NULL) {
                    v72 = 0;
                    sub_1450fcbe0(a1, local_228);
                } else {
                    sub_1450fce70(v71, local_228, v67->f0x8_32);
                    v73 = *(uint64_u *)local_228;
                    sub_1450fce70(v71, local_228, v67->f0xc_32);
                    v72 = *(uint64_u *)local_228;
                    if (v73 == 0) {
                        sub_1450fcbe0(a1, local_228);
                    } else {
                        sub_140382200(a1, local_228, v73);
                    }
                }
                if (v72 == 0) {
                    sub_1450fcbe0(a1, local_1e8);
                } else {
                    sub_140382200(a1, local_1e8, v72);
                }
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[12] = 0x3f800000;
                *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
                sub_14199d900(local_118, v67, 0);
                v74 = *(uint128_t *)&local_118[16];
                v75 = *(uint128_t *)&local_228[32];
                v76 = *(uint128_t *)local_228;
                v77 = *(uint128_t *)&local_228[16];
                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v79 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v74), v75);
                v80 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                v81 = v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7));
                v82 = v_fmuladd32x4(v81, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v80));
                v83 = v_fadd32x4(v82, v82);
                v84 = *(uint32_u *)&local_228[12];
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                *(uint128_t *)&local_1e8[64] = v77;
                v86 = *(uint32_u *)local_228;
                v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v88 = *(uint32_u *)&local_228[8];
                v89 = *(uint32_u *)&local_228[4];
                v90 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v85, v83, v_fadd32x4(v79, v77)), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80))), *(uint128_u *)&local_1e8[64], 0, 1, 2, 7);
                v91 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87);
                v92 = v_fround_rtz32x4(v_fmul32x4(v91, v90));
                v93 = v_fmul32x4(v75, *(uint128_u *)&local_118[32]);
                v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                v95 = *(uint128_t *)local_118;
                v96 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v90), 0, 1, 2, 7);
                v97 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
                v98 = v_shuffle32x4(v97, v95, 0, 5, 2, 7);
                v99 = v_shuffle32x4(v97, v95, 4, 1, 2, 7);
                v100 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle64x2(v95, v97, 1, 2), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 3, 2, 5, 4), v_fmul32x4(v95, v85))));
                v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v102 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v103 = v_fadd32x4(v100, v100);
                v104 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
                v105 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
                *(uint128_t *)(((char *)((void *)v67)) + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v96);
                v106 = v_shuffle32x4(v100, v100, 3, 3, 7, 7);
                v107 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                v108 = v_fmuladd32x4(v107, v103, v_fmul32x4(v104, v106));
                v109 = v_fmuladd32x4(v_fneg32x4(v106), v105, v_fmul32x4(v102, v103));
                v110 = v_fmuladd32x4(v_fneg32x4(v105), v107, v_fneg32x4(v_fmuladd32x4(v102, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v111 = v_fmul32x4(v_shuffle32x4(v110, v_shuffle32x4(v108, v109, 0, 5, 2, 3), 4, 5, 2, 3), v93);
                v112 = v_fmul32x4(v_shuffle32x4(v109, v_shuffle32x4(v110, v108, 0, 5, 2, 3), 4, 5, 2, 3), v93);
                v113 = v_fmul32x4(v_shuffle32x4(v108, v_shuffle32x4(v109, v110, 0, 5, 2, 3), 4, 5, 2, 3), v93);
                v114 = v_shuffle32x4(v111, v_shuffle32x4(v112, v113, 0, 5, 2, 3), 4, 5, 2, 3);
                v115 = v_shuffle32x4(v_shuffle32x4(v112, v113, 4, 5, 2, 3), v111, 0, 5, 2, 3);
                v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 4);
                v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 6), v_shuffle32x4(v114, v114, 1, 2, 4, 5));
                v118 = v_fadd32x4(v117, v_shuffle32x4(v114, v114, 0, 1, 6, 4));
                v119 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v114, v117), v118, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v120 = rsqrtps(v119);
                v121 = v_shuffle32x4(v113, v113, 1, 1, 5, 5);
                v122 = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
                v123 = v_shuffle32x4(v_shuffle32x4(v113, v111, 4, 5, 2, 3), v112, 2, 0, 5, 4);
                v124 = (uint32_t)v112;
                v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                v126 = v_fadd32x4(v116, v123);
                v127 = v_fsub32x4(v123, v116);
                v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v129 = v_shuffle32x4(v126, v127, 4, 1, 2, 3);
                v130 = v_shuffle32x4(v126, v127, 0, 5, 2, 3);
                v131 = (uint32_t)v128;
                v132 = (uint32_t)v_fcmp_olt32x4(0, v118);
                *(uint128_t *)(((char *)((void *)v67)) + 48) = v_select32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 3, 3, 7, 7), v_shuffle32x4(v127, v119, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v125, v122) & v_fcmp_olt32x4(v121, v122), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v126, v127, 1, 0, 6, 6), v119, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v125, v121), v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v130, v130, 1, 2), v119, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v129, v129, 0, 2, 5, 4), v119, 4, 1, 2, 3), v_shuffle32x4(v131, v131, 0, 0, 0, 0)))));
                *(uint64_u *)local_118 = 0;
                *(uint64_u *)&local_118[8] = 0x3f80000000000000;
                *(uint128_t *)&local_118[16] = 0;
                *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
                sub_14199d900(local_118, v67, 1);
                v133 = *(uint128_t *)&local_118[16];
                v134 = *(uint128_t *)&local_1e8[32];
                v135 = *(uint128_t *)local_1e8;
                v136 = *(uint128_t *)&local_1e8[16];
                v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v138 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v137, v137, 1, 3), v133), v134);
                v139 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                v140 = v_fneg32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7));
                v141 = v_fmuladd32x4(v140, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v139));
                v142 = v_fadd32x4(v141, v141);
                v143 = *(uint32_u *)&local_1e8[12];
                v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                *(uint128_t *)&local_1e8[48] = v136;
                v145 = *(uint32_u *)local_1e8;
                v146 = *(uint32_u *)&local_1e8[8];
                v147 = *(uint32_u *)&local_1e8[4];
                v148 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v144, v142, v_fadd32x4(v138, v136)), v_fmuladd32x4(v140, v_shuffle32x4(v142, v142, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7), v139))), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
                v149 = v_fround_rtz32x4(v_fmul32x4(v91, v148));
                v150 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v149));
                v151 = v_shuffle32x4(v_shuffle32x4(v148, v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), v148), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v148), 0, 1, 2, 7);
                v152 = *(uint128_t *)local_118;
                v153 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
                v154 = v_shuffle32x4(v153, v152, 0, 5, 2, 7);
                v155 = v_shuffle32x4(v153, v152, 4, 1, 2, 7);
                v156 = v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v155, v155, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle64x2(v152, v153, 1, 2), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v154, v154, 3, 2, 5, 4), v_fmul32x4(v152, v144))));
                v157 = v_fmul32x4(v134, *(uint128_u *)&local_118[32]);
                v158 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v159 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                v160 = v_shuffle32x4(v156, v156, 3, 3, 7, 7);
                *(uint128_t *)(((char *)((void *)v67)) + 32) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v158, v158, 1, 3), v151);
                v161 = v_fadd32x4(v156, v156);
                v162 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                v163 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
                v164 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
                v165 = v_fmuladd32x4(v162, v161, v_fmul32x4(v163, v160));
                v166 = v_fmuladd32x4(v_fneg32x4(v160), v164, v_fmul32x4(v159, v161));
                v167 = v_fmuladd32x4(v_fneg32x4(v164), v162, v_fneg32x4(v_fmuladd32x4(v159, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v168 = v_fmul32x4(v_shuffle32x4(v166, v_shuffle32x4(v167, v165, 0, 5, 2, 3), 4, 5, 2, 3), v157);
                v169 = v_fmul32x4(v_shuffle32x4(v165, v_shuffle32x4(v166, v167, 0, 5, 2, 3), 4, 5, 2, 3), v157);
                v170 = v_fmul32x4(v_shuffle32x4(v167, v_shuffle32x4(v165, v166, 0, 5, 2, 3), 4, 5, 2, 3), v157);
                v171 = v_shuffle32x4(v170, v_shuffle32x4(v168, v169, 0, 5, 2, 3), 4, 5, 2, 3);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 6), v_shuffle32x4(v171, v171, 1, 2, 4, 5));
                v173 = v_shuffle32x4(v_shuffle32x4(v168, v169, 4, 5, 2, 3), v170, 0, 5, 2, 3);
                v174 = v_shuffle32x4(v173, v173, 1, 2, 4, 4);
                v175 = v_fadd32x4(v172, v_shuffle32x4(v171, v171, 0, 1, 6, 4));
                v176 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v171, v172), v175, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v177 = rsqrtps(v176);
                v178 = v_shuffle32x4(v169, v169, 1, 1, 5, 5);
                v179 = v_shuffle32x4(v170, v170, 2, 2, 6, 6);
                v180 = v_shuffle32x4(v_shuffle32x4(v169, v170, 4, 5, 2, 3), v168, 2, 0, 5, 4);
                v181 = (uint32_t)v168;
                v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                v183 = v_fadd32x4(v180, v174);
                v184 = v_fsub32x4(v180, v174);
                v185 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177));
                v186 = v_shuffle32x4(v183, v184, 4, 1, 2, 3);
                v187 = v_shuffle32x4(v183, v184, 0, 5, 2, 3);
                v188 = (uint32_t)v185;
                v189 = (uint32_t)v_fcmp_olt32x4(0, v175);
                *(uint128_t *)(((char *)((void *)v67)) + 64) = v_select32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v185, v185, 3, 3, 7, 7), v_shuffle32x4(v184, v176, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v182, v179) & v_fcmp_olt32x4(v178, v179), v_fmul32x4(v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v183, v184, 1, 0, 6, 6), v176, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v182, v178), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v187, v187, 1, 2), v176, 0, 5, 2, 3), v_shuffle32x4(v185, v185, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v186, v186, 0, 2, 5, 4), v176, 4, 1, 2, 3)))));
                v46 = 1;
            }
        }
    }
    *(ptr_u *)local_188 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_128)));
    v190 = *(uint64_u *)&local_128[8];
    if (v190 != 0) {
        sub_144d9c130(v190);
    }
    return v46;
}

int32_t sub_14312e920(struct s_14312e920_0 *a1, struct class_14671b038 *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v11, v12, v15, v17, v18, v19, v24, v25, v27, v28, v30, v31, v34, v36, v37,
        v38, v42, v43, v45, v47, v48, v51, v53, v54, v55, v59;
    uint64_t v2, v20, v56;
    struct s_14312e920_32 *v3;
    struct s_14312e920_33 *v4;
    struct s_140c3a620_0 *v5;
    void *v8, *v13, *v16, *v21, *v22, *v26, *v32, *v35, *v44, *v49, *v52;
    uint128_t v10, v14, v29, v33, v46, v50;
    struct s_14312e920_35 *v23;
    bool v39;
    struct s_14312e920_34 *v40;
    struct s_14312e920_36 *v41;
    float v57, v58;
    struct s_14312e920_37 *v60;
    uint8_t local_80[40];

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        v2 = 0;
        a2->f0x8_64 = 0xbf800000bf800000;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14312e920_32 *)a1->f0x48_64;
    sub_14023e330(v3->f0x93c_32, ((void *)(v3->f0x940_64)), local_80, a3, 1, 1, 0, 0);
    v4 = (struct s_14312e920_33 *)v3->f0x8_64;
    v5 = ((struct class_1463cdad0 *)(*(ptr_u *)local_80));
    v6 = v4->f0xa8_32;
    if (v6 == 0) {
        v7 = 0xffffffff;
        v8 = (void *)v4->f0xb0_64;
    } else {
        v8 = (void *)v4->f0xb0_64;
        v9 = v6 - 1;
        v10 = (uint8_t)a3 & 0x7f;
        v11 = a3 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) == a3) {
                        v7 = v18 | (v12 << 4);
                        goto break_b11;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0), 0)) {
                v7 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b11:
    v20 = v7 != -1 ? ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + (uint64_t)v8) + 16 : 0;
    if (v5 == NULL) {
        if (v7 == -1) {
            v21 = (void *)a1->f0xf8_64;
            v22 = ((char *)(v21)) + ((uint64_t)v1 << 2);
            goto L_b50;
        }
        v23 = ((struct s_140659f30_49 *)(*(ptr_u *)(v20 + 8)));
        v24 = v23->f0x28_32;
        if (v24 == 0) {
            v25 = 0xffffffff;
            v26 = (void *)v23->f0x30_64;
        } else {
            v27 = a1->f0x84_32;
            v26 = (void *)v23->f0x30_64;
            v28 = v24 - 1;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = v27 >> 7;
            for (;;) {
                v31 = v30 & v28;
                v32 = ((char *)(v26)) + (uint64_t)v31 * 2064;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v34 != 0), 0)) {
                    v35 = ((char *)(v32)) + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(((char *)(v35)) + (v37 << 7)) == v27) {
                            v25 = v37 | (v31 << 4);
                            goto break_b25;
                        }
                        v38 = (v36 - 1) & v36;
                        v36 = v38;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v25 = 0xffffffff;
                    break;
                }
                v30 = v31 + 1;
            }
        }
    break_b25:
        v39 = v25 == -1;
        v40 = (struct s_14312e920_34 *)(v39 ? 0 : (v39 ? 0 : ((v25 & 0xf) << 7) + ((uint64_t)(v25 >> 4) * 2064 + (uint64_t)v26) + 16) + 16);
    } else {
        v40 = (struct s_14312e920_34 *)sub_140c3a620(v5, a1->f0x84_32);
    }
    v21 = (void *)a1->f0xf8_64;
    v22 = ((char *)(v21)) + ((uint64_t)v1 << 2);
    if (__builtin_expect(!!(v40 != NULL), 1)) {
        *(ptr_u *)&local_80[32] = ((char *)((void *)a2)) + 16;
        *(ptr_u *)&local_80[24] = ((char *)((void *)a2)) + 48;
        *(ptr_u *)&local_80[16] = ((char *)((void *)a2)) + 32;
        *(ptr_u *)&local_80[8] = ((char *)((void *)a2)) + 64;
        v2 = 0;
        do {
            sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_80, *(uint32_u *)v21, 0, 0);
            v41 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_80));
            if (v41 == NULL) goto L_b32;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v41, 6))(v41)   != 42 || (v41->f0x6c_32 & 0xc182080) != 0) goto L_b32;
            sub_144893270(v41, local_80);
            if (*(uint64_u *)local_80 != (uint64_t)a1) goto L_b32;
            v42 = v40->f0x60_32;
            if (v42 == 0) goto L_b32;
            v43 = *(uint32_u *)v21;
            v44 = (void *)v40->f0x68_64;
            v45 = v42 - 1;
            v46 = (uint8_t)v43 & 0x7f;
            v47 = v43 >> 7;
            for (;;) {
                v48 = v47 & v45;
                v49 = ((char *)(v44)) + (uint64_t)v48 * 1808;
                v50 = *(uint128_t *)v49;
                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v51 != 0) {
                    v52 = ((char *)(v49)) + 16;
                    v53 = (uint16_t)v51;
                    do {
                        v54 = ctz32(v53);
                        if (*(uint32_u *)(((char *)(v52)) + (uint64_t)v54 * 112) != v43) goto continue_14312ec58;
                        v55 = (v48 << 4) | v54;
                        if (v55 == -1) goto L_b32;
                        v56 = (uint64_t)(v54 & 0xf) * 112 + ((uint64_t)v44 + (uint64_t)(v55 >> 4) * 1808);
                        v57 = *(float_u *)(v56 + 40);
                        if (a2->f0x8_f32 >= v57) {
                            a2->f0x8_f32 = v57;
                            if (9999999000.0f > *(float_u *)(v56 + 56)) {
                                *(uint128_t *)*(uint64_u *)&local_80[32] = *(uint128_t *)(v56 + 48);
                                *(uint128_t *)*(uint64_u *)&local_80[24] = *(uint128_t *)(v56 + 80);
                            }
                        }
                        v58 = *(float_u *)(v56 + 44);
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        if (!(v58 >= a2->f0xc_f32)) goto L_b32;
                        a2->f0xc_f32 = v58;
                        if (!(9999999000.0f > *(float_u *)(v56 + 72))) goto L_b32;
                        *(uint128_t *)*(uint64_u *)&local_80[16] = *(uint128_t *)(v56 + 64);
                        *(uint128_t *)*(uint64_u *)&local_80[8] = *(uint128_t *)(v56 + 96);
                        goto L_b32;
                    continue_14312ec58:
                        v59 = (v53 - 1) & v53;
                        v53 = v59;
                    } while (v53 != 0);
                }
                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                v47 = v48 + 1;
            }
        L_b32:
            v21 = ((char *)(v21)) + 4;
        } while (v21 != v22);
        if (((uint8_t)v2 & 1) == 0) {
            a2->f0x8_64 = 0xbf800000bf800000;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_b50:
    do {
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_80, *(uint32_u *)v21, 0, 0);
        v60 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_80));
        if (v60 == NULL) goto continue_14312ed6c;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v60, 6))(v60)   == 42 && (v60->f0x6c_32 & 0xc182080) == 0) {
            sub_144893270(v60, local_80);
        }
    continue_14312ed6c:
        v21 = ((char *)(v21)) + 4;
    } while (v21 != v22);
    v2 = 0;
    a2->f0x8_64 = 0xbf800000bf800000;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14312edb0(void *a1)
{
    sub_140522370(((struct s_14023cbc0_0 *)(*(uint64_u *)a1))); return;
}

void sub_14312edc0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4, v9;
    uint8_t v5, v6;
    void *v7;

    if (((a4 == 0) | (a1 == 0)) != 0) {
        v1 = 0;
        *(uint64_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = v2 & a4;
    v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 4));
    v5 = v4 != 0;
    if (__builtin_expect(!!(((v4 != a4) & v5) != 1), 0)) {
        v6 = v5;
    } else {
        v7 = ((char *)(a2)) + 16;
        do {
            v3 = (uint32_t)(((v3 << 4) + (uint64_t)v7 - (uint64_t)a2) >> 4) & v2;
            v8 = v3 << 4;
            v9 = *(uint32_u *)(((char *)(a2)) + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a4);
    }
    if (v6 != 0) {
        v1 = *(uint64_u *)(((char *)(a2)) + (v3 << 4) + 8);
        *(uint64_u *)a3 = v1;
        return;
    }
    v1 = 0;
    *(uint64_u *)a3 = v1;
    return;
}

struct s_14312ee40_0 *sub_14312ee40(struct s_14312ee40_0 *a1, struct s_14312ef70_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 1808;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1808;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_14312ef70(a1, a2);
    return a1;
}

void sub_14312ef70(struct s_14312ef70_0 *a1, struct s_14312ef70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25, v29;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30;
    uint128_t v27;
    v256_t v31, v32;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1808);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 1808;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 1808;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b19;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + v20 * 112;
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 1808;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                v30 = ((char *)(v26)) + v29 * 112;
                *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v22;
                *(ptr_u *)(((char *)(v30)) + 32) = (void *)&g_14671b038;
                v31 = *(v256_u *)(((char *)(v22)) + 24);
                v32 = *(v256_u *)(((char *)(v22)) + 70);
                *(v256_u *)(((char *)(v30)) + 72) = *(v256_u *)(((char *)(v22)) + 56);
                *(v256_u *)(((char *)(v30)) + 40) = v31;
                *(v256_u *)(((char *)(v30)) + 86) = v32;
                v3 = v3 - 1;
            continue_b19:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 1808;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

struct class_14659e650 *class_14671b038__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de3a58));
}

void sub_14312f180(struct s_14312f180_0 *a1, void *a2)
{
    struct s_14312f180_32 *v1;
    uint8_t local_14[4];

    if (a1->f0x9ac_32 != 0) {
        *(uint32_u *)a2 = a1->f0x9b0_32;
        return;
    }
    v1 = (struct s_14312f180_32 *)a1->f0x90_64;
    if (v1 != NULL && v1->f0x14_32 != 0 && v1->f0x24_32 != 0) {
        sub_14312ce10(a1, local_14);
    }
    *(uint32_u *)a2 = a1->f0x9b0_32;
    return;
}

int32_t sub_14312f1e0(struct s_14312f1e0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    struct s_14312f1e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_c8;
    uint64_t local_a8;
    uint8_t local_48[16];

    v1 = (struct s_14312f1e0_32 *)a1->f0x0_64;
    if (v1->f0x9a8_32 != a2) {
        ((struct class_14671b038 *)((struct class_14671b038 *)&local_a8))->ctor();
        local_a8 = (uint64_t)&g_14671dde8;
        *(uint128_t *)local_48 = 0;
        v2 = *(uint32_u *)a1->f0x8_64;
        local_c8 = 0;
        v3 = (uint32_t)sub_14312da80(v1, a2, v2, ((uint64_t)(&local_a8)), 1, 1, __unset(stack_38), __unset(stack_40), 0);
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (v3 != 0) {
            *(uint32_u *)a1->f0x10_64 = a2;
        }
        local_a8 = (uint64_t)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_48)));
        v5 = *(uint64_u *)&local_48[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_14312f2a0(struct s_14312f2a0_0 *a1, uint32_t a2, struct s_14312f2a0_2 *a3, struct s_14312f2a0_3 *a4)
{
    struct s_140c39db0_0 *v1;
    struct s_14312f2a0_32 *v2;
    struct s_1450fb2a0_1 *v3;
    int32_t v4;
    uint64_t v5, v8;
    uint64_t v6, v9, v17, v22, v26, v28, v35, v36, v37, v39, v58, v65;
    void *v7, *v18, *v23, *v29, *v32;
    uint128_t v10, v40, v41, v46, v48, v49, v53, v54, v62, v69, v71, v72;
    uint32_t v11, v12, v14, v15, v21, v24, v25, v27, v30, v31, v33;
    struct s_14312f2a0_34 *v13;
    struct s_14312f2a0_35 *v16;
    struct s_142224f50_0 *v19;
    struct s_14312f2a0_36 *v20;
    v256_t v34, v38, v42, v43, v44, v45, v47, v50, v51, v52, v56, v57, v59, v60, v61, v63, v64, v66, v67,
        v68, v70, v73;
    float v55;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b0[56];

    local_f0 = (uint64_t)a1;
    v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
    if (a2 == 0) {
        v2 = (struct s_14312f2a0_32 *)sub_140c63fd0(v1);
    } else {
        v2 = (struct s_14312f2a0_32 *)sub_140c39db0(v1, a2);
    }
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = (struct s_1450fb2a0_1 *)local_f0;
    a3->f0x4_32 = 0;
    a4->f0x4_32 = 0;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_b0))->ctor_4(v3, __noarg, a4);
    v4 = v2->f0x4_32 - 1;
    if (v4 < 0) {
        v5 = (uint32_t)v4;
    } else {
        v6 = local_f0;
        v7 = ((char *)((void *)a3)) + 16;
        local_e8 = (uint64_t)a4 + 16;
        local_e0 = v6 + 144;
        v8 = (uint32_t)v4;
        for (;;) {
            v9 = v2->f0x8_64 + (v8 << 6);
            v10 = sub_140d8c150(((struct s_1400095e0_32 *)(v9 + 8)));
            v11 = *(uint32_u *)(v9 + 4);
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = ((struct s_14312f2a0_34 *)(*(ptr_u *)(local_f0 + 8)));
                v14 = v13->f0xf4_32;
                if (v14 == 0) {
                    v15 = v11;
                } else {
                    v16 = (struct s_14312f2a0_35 *)v13->f0xf8_64;
                    v17 = (uint64_t)v14 << 6;
                    while (v16->f0x0_32 != v11) {
                        if (v17 == 64) {
                            v15 = v11;
                            goto L_b17;
                        }
                        v16 = ((struct s_14024c460_32 *)(((char *)((void *)v16)) + 64));
                        v17 = v17 - 64;
                    }
                    v18 = (void *)v16->f0x38_64;
                    if (v18 == NULL) {
                        v15 = v11;
                    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 3))(v18)   != 1) {
                        v15 = v11;
                    } else {
                        v19 = (struct s_142224f50_0 *)local_e0;
                        *(uint64_u *)&local_d8[24] = 0;
                        *(uint64_u *)&local_d8[8] = 0;
                        *(ptr_u *)local_d8 = local_b0;
                        v20 = (struct s_14312f2a0_36 *)sub_142224f50(v19, v16, ((uint64_t)(local_d8)), 0);
                        if (v20 == NULL) {
                            v15 = v11;
                        } else {
                            v15 = v20->f0x4_32;
                        }
                    }
                }
            L_b17:
                v12 = v15;
            }
            v21 = a4->f0x4_32;
            if (v21 != a4->f0x0_32) {
                v22 = v21;
                v23 = (void *)a4->f0x8_64;
            } else {
                v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                if (v24 < 17) {
                    v25 = v21;
                    v23 = (void *)local_e8;
                } else {
                    v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                    v25 = a4->f0x4_32;
                }
                if (v25 != 0) {
                    memcpy(v23, ((void *)(a4->f0x8_64)), (uint64_t)v25 << 2);
                }
                v26 = a4->f0x8_64;
                if (((v26 == 0) | (local_e8 == v26)) == 0) {
                    sub_144d9c130(v26);
                }
                a4->f0x8_64 = (uint64_t)v23;
                a4->f0x0_32 = v24;
                v22 = a4->f0x4_32;
            }
            a4->f0x4_32 = v22 + 1;
            *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 2)) = v10;
            v27 = a3->f0x4_32;
            if (v27 != a3->f0x0_32) {
                v28 = v27;
                v29 = (void *)a3->f0x8_64;
            } else {
                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                if (v30 < 17) {
                    v31 = v27;
                    v29 = v7;
                } else {
                    v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                    v31 = a3->f0x4_32;
                }
                if (v31 != 0) {
                    memcpy(v29, ((void *)(a3->f0x8_64)), (uint64_t)v31 << 2);
                }
                v32 = (void *)a3->f0x8_64;
                if (((v32 == NULL) | (v7 == v32)) == 0) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
                a3->f0x8_64 = (uint64_t)v29;
                a3->f0x0_32 = v30;
                v28 = a3->f0x4_32;
            }
            a3->f0x4_32 = v28 + 1;
            v5 = (uint32_t)v28;
            *(uint32_u *)(((char *)(v29)) + (v5 << 2)) = v12;
            if (v8 > 0) {
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    }
    v33 = a4->f0x4_32;
    if (v33 == 0) {
        return 1;
    }
    v5 = a4->f0x8_64;
    v34 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v35 = (uint64_t)v33 + 0x3fffffffffffffff;
    v36 = v35 & 0x3fffffffffffffff;
    v37 = v36 - ((uint32_t)v35 & 7) + 8;
    v38 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v39 = 0;
    v40 = 0;
    v41 = 0;
    do {
        v42 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
        v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
        v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
        v45 = xor256(v44, v_eq32x8(v34, v34));
        v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
        v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v5,   v39,   trunc128_256(v47),   extract128_256(v47, 128),   &v48,   &v49);
        v39 = v39 + 8;
        v50 = concat256_128(v41, v40);
        v51 = v_fadd32x8(concat256_128(v48, v49), v50);
        v40 = trunc128_256(v51);
        v41 = extract128_256(v51, 128);
    } while (v37 != v39);
    v52 = v_select32x8(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v50, v51);
    v53 = v_fadd32x4(v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    if (!(v55 > 0.0f)) {
        v56 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)v33));
        v57 = v_shuffle32x8(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0);
        v58 = 0;
        for (;;) {
            v59 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
            v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
            v61 = not256(v_shuffle64x4(v60, v60, 0, 2, 1, 3));
            v62 = ((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61));
            v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v5,   v58,   trunc128_256(v57),   trunc128_256(v63),   extract128_256(v57, 128),   extract128_256(v63, 128));
            v58 = v58 + 8;
            if (__builtin_expect(!!(v37 == v58), 0)) {
                return 1;
            }
        }
    }
    v64 = zext256_32(as_u32(1.0f / v55));
    v65 = 0;
    do {
        v66 = v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0);
        v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
        v68 = not256(v_shuffle64x4(v67, v67, 0, 2, 1, 3));
        v69 = ((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68));
        v70 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v69, v69, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v5,   v65,   trunc128_256(v70),   extract128_256(v70, 128),   &v71,   &v72);
        v73 = v_fmul32x8(concat256_128(v71, v72), v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0));
        __unknown("unlifted vmaskmovps mem=rw",   v5,   v65,   trunc128_256(v70),   trunc128_256(v73),   extract128_256(v70, 128),   extract128_256(v73, 128));
        v65 = v65 + 8;
    } while (v37 != v65);
    return 1;
}
