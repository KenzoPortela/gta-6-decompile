#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431217f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a2750.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14085fbc0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140c3de00.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_14116e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14116e7c0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1412753b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141602330.h"
#include "americas/src/sub_story/game/network/network_141633eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc380.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc610.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/script/script_143120c20.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c60.h"
#include "americas/src/sub_story/game/scene/scene_14586d520.h"
#include "americas/src/sub_story/game/network/network_145884530.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2df30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2dff0.h"

int8_t sub_1431217f0(struct s_1431217f0_0 *a1)
{
    uint32_t v1, v9;
    void *v2;
    uint64_t v3, v10;
    uint8_t v4, v11;
    struct s_1431217f0_32 *v5;
    uint16_t v6, v13;
    bool v7, v8, v14, v15;
    struct s_1431217f0_33 *v12;

    if (a1->f0x0_16 == 0xffff) {
        return 0;
    }
    if (a1->f0x4_16 == 0xffff) {
        return 0;
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v6 != 0;
            v8 = v5->f0x48_16 != 0;
            if (v1 >> 16 >= v6 || (v7 | v8) == 0) {
                v4 = 0;
            } else {
                v4 = v5->f0x0_64 != 0;
            }
        }
    }
    v9 = a1->f0x4_32;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff || (uint32_t)v10 > 4799) {
        v11 = 0;
        return v4 & v11;
    }
    v12 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v10 << 3) + 3120)));
    if (v12 != NULL) {
        v13 = v12->f0x8_16;
        v14 = v13 != 0;
        v15 = v12->f0x48_16 != 0;
        if (v9 >> 16 >= v13 || (v14 | v15) == 0) {
            v11 = 0;
            return v4 & v11;
        }
        v11 = v12->f0x0_64 != 0;
        return v4 & v11;
    }
    v11 = 0;
    return v4 & v11;
}

void sub_1431218c0(struct class_1463cd5f0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v8, v9, v12, v20, v21, v24, v25, v30, v35, v38, v40, v43, v51, v52, v61, v66, v69,
        v71, v74, v78, v88, v94, v96, v97;
    void *v2, *v22, *v23, *v28, *v29, *v46, *v47, *v49, *v53, *v54, *v55, *v59, *v60, *v77, *v90, *v92;
    uint64_t v3, v13, v16, v26, v31, v39, v50, v58, v62, v70, v93;
    struct s_1431218c0_33 *v5;
    uint8_t v6, v18, v36, v37, v44, v45, v67, v68, v75, v76;
    struct s_1431218c0_34 *v7;
    struct s_1431218c0_35 *v10;
    struct s_1431218c0_32 *v11, *v17, *v19, *v79, *v80, *v95, *v98;
    bool v14;
    uint128_t v15, v81, v82, v83, v84;
    float v27, v56, v85, v86, v87, v89;
    struct s_1431218c0_39 *v32, *v63;
    struct s_1431218c0_38 *v33;
    uint16_t v34, v42, v65, v73;
    struct s_1431218c0_40 *v41;
    struct s_144eb5520_2 *v48, *v91;
    int32_t v57;
    struct s_1431218c0_41 *v64;
    struct s_1431218c0_42 *v72;
    struct s_1431218c0_36 *v99;
    struct s_1431218c0_37 *v100;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[120];
    uint8_t local_338[47];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[176];
    uint8_t local_1f8[7];

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x410_32 = 2;
    sub_140e51380(((struct s_14000e2a0_36 *)(local_1f8)));
    sub_14116e5b0(((struct s_14116e5b0_0 *)(local_3b8)));
    *(uint128_t *)local_3b8 = *(uint128_t *)a2;
    *(uint128_t *)&local_3b8[16] = *(uint128_t *)a3;
    *(uint32_u *)&local_3b8[52] = 0x43480000;
    *(uint64_u *)&local_3b8[56] = a4;
    *(uint32_u *)&local_3b8[64] = *(uint32_u *)v2;
    *(uint32_u *)&local_3b8[68] = v1;
    *(uint8_t *)&local_3b8[72] = 1;
    *(ptr_u *)&local_3b8[112] = ((char *)((void *)a1)) + 2592;
    if (((uint8_t)a4 & 1) != 0) {
        *(uint64_u *)&local_3b8[76] = 8;
    } else {
        *(uint8_t *)&local_3b8[84] = *(uint8_t *)&local_3b8[84] | 8;
    }
    v3 = a1->f0x408_64 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_1431218c0_33 *)sub_144e24670(v4);
    if (v5 == NULL) {
        v6 = 1;
        if (!((a4 >> 13) & 1)) goto L_b13;
    } else {
        if (v5->f0x3030_32 != 0) {
            v6 = 0;
            goto L_b13;
        }
        v6 = 1;
        if (!((a4 >> 13) & 1) || v5->f0x302c_32 != 0) goto L_b13;
    }
    v7 = (struct s_1431218c0_34 *)sub_144fe39f0(v4);
    if (v7 == NULL) {
        *(uint8_t *)&local_3b8[78] = *(uint8_t *)&local_3b8[78] | 0x80;
        v8 = 4124;
        *(uint32_u *)&local_3b8[64] = v8;
        v6 = 1;
    } else {
        if ((v7->f0x60_8 & 2) != 0) {
            v9 = 0x37ff;
        } else {
            *(uint8_t *)&local_3b8[78] = *(uint8_t *)&local_3b8[78] | 0x80;
            v9 = 4124;
        }
        *(uint32_u *)&local_3b8[64] = v9;
        v6 = 1;
    }
L_b13:
    if (((uint8_t)a4 & 0x10) == 0) {
        *(uint8_t *)&local_3b8[96] = *(uint8_t *)&local_3b8[96] | 4;
    }
    v10 = (struct s_1431218c0_35 *)sub_144fe39f0(*(uint32_u *)v3);
    if (v10 != NULL && (v10->f0x60_8 & 8) != 0) {
        *(uint128_t *)&local_3b8[32] = *(uint128_t *)(((char *)((void *)a1)) + 160);
    }
    sub_141634080(((struct s_141634080_0 *)(local_2a8)));
    if (__builtin_expect(!!((v6 & (uint8_t)sub_141270ce0(((struct s_14057bf40_0 *)(a1)))) == 0), 0)) {
        v11 = (struct s_1431218c0_32 *)a1->f0x408_64;
        VCALL(v11, 138)(v11, local_2b8, 0);
        if ((uint8_t)sub_1452fb540(local_2b8) != 0) {
            v12 = a1->f0x414_32;
            if (__builtin_expect(!!(v12 > 11 || !(((uint32_t)3074 >> (v12 & 0x1f)) & 1)), 0)) {
                v13 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x9d8_8 == 1);
            } else {
                v14 = a1->f0x9d8_8 == 1;
                if ((v14 & (v12 == 11)) != 1) {
                    if ((v12 & 0xfffffffe) != 10) {
                        return;
                    }
                    v15 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v14 << 2));
                    *(uint128_t *)&local_3b8[16] = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_3b8[16]);
                    if (a1->f0xa24_32 == 0) {
                        sub_145791c60(a1, ((struct s_145791c60_1 *)(local_3b8)), ((struct s_145791c60_2 *)(local_2a8)));
                        v16 = a1->f0xa24_32;
                        sub_1431224f0(((struct s_1404a2750_0 *)(((char *)((void *)a1)) + 2600)), ((struct s_14005d3e0_0 *)(((char *)((void *)a1)) + v16 * 12 + 2600)), v16);
                    }
                    if ((uint8_t)sub_1402fad60(a1->f0x9e4_16) != 0 || a1->f0xa24_32 == 0) {
                        return;
                    }
                    v17 = (struct s_1431218c0_32 *)a1->f0x408_64;
                    v18 = a1->f0x9d8_8;
                    local_418 = (uint64_t)&a1->f0x9e4_16;
                    sub_141ffc380(v18, local_408, v17);
                    v19 = (struct s_1431218c0_32 *)a1->f0x408_64;
                    VCALL(v19, 142)(v19, &local_2c8, a1->f0x9d8_8 == 1);
                    local_3c8 = v_fsub32x4(*(uint128_t *)local_408, local_2c8);
                    v20 = a1->f0xa24_32;
                    v21 = a1->f0xb30_32;
                    if (v21 <= v20) {
                        v22 = ((char *)((void *)a1)) + 2600;
                        v23 = ((char *)((void *)a1)) + 2480;
                        v24 = a1->f0x418_32;
                        v25 = v21;
                        v26 = v20;
                        for (;;) {
                            if (v24 == 1) break;
                            if (a1->f0x420_8 != 0) break;
                            if (v25 != (uint32_t)v26) {
                                v27 = a1->f0xa30_f32;
                                v28 = ((char *)(v22)) + (uint64_t)v25 * 12;
                                if (!(*(float_u *)(((char *)(v28)) + 8) > v27 + v27)) {
                                    v29 = *(ptr_u *)&g_14a9e88c0;
                                    v30 = *(uint32_u *)v28;
                                    v31 = (uint64_t)v30 & 0xffff;
                                    if (v31 == 0xffff) {
                                        v32 = NULL;
                                    } else if ((uint32_t)v31 > 4799) {
                                        v32 = NULL;
                                    } else {
                                        v33 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v29)) + (v31 << 3) + 3120)));
                                        if (v33 == NULL) {
                                            v32 = NULL;
                                        } else {
                                            v34 = v33->f0x8_16;
                                            v35 = v30 >> 16;
                                            v36 = v34 != 0;
                                            v37 = v33->f0x48_16 != 0;
                                            if (v35 >= v34) {
                                                v32 = NULL;
                                            } else if ((v36 | v37) == 0) {
                                                v32 = NULL;
                                            } else {
                                                v32 = (struct s_1431218c0_39 *)((uint64_t)v35 * 52 + v33->f0x0_64);
                                            }
                                        }
                                    }
                                    v38 = *(uint32_u *)(((char *)(v28)) + 4);
                                    v39 = (uint64_t)v38 & 0xffff;
                                    if (v39 == 0xffff) {
                                        v40 = v26 - 1;
                                    } else if ((uint32_t)v39 > 4799) {
                                        v40 = v26 - 1;
                                    } else {
                                        v41 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v29)) + (v39 << 3) + 3120)));
                                        if (v41 == NULL) {
                                            v40 = v26 - 1;
                                        } else {
                                            v42 = v41->f0x8_16;
                                            v43 = v38 >> 16;
                                            v44 = v42 != 0;
                                            v45 = v41->f0x48_16 != 0;
                                            if (v43 >= v42) {
                                                v40 = v26 - 1;
                                            } else if ((v44 | v45) == 0) {
                                                v40 = v26 - 1;
                                            } else if (v32 == NULL) {
                                                v40 = v26 - 1;
                                            } else {
                                                v46 = (void *)v41->f0x0_64;
                                                if (v46 == NULL) {
                                                    v40 = v26 - 1;
                                                } else {
                                                    if ((v24 & 0xfffffffe) != 10) {
                                                        v47 = ((char *)((void *)a1)) + 2848;
                                                        sub_141ffc3c0(((void *)(a1->f0x408_64)), v32->f0x14_32, *(uint32_u *)(((char *)(v46)) + (uint64_t)v43 * 52 + 20), v47);
                                                        sub_1412753b0(((struct s_14057bf40_0 *)(a1)), ((struct s_1400044d0_16 *)(v47)), ((struct s_1400044d0_16 *)(&local_3c8)));
                                                        v25 = a1->f0xb30_32;
                                                        v26 = a1->f0xa24_32;
                                                        break;
                                                    }
                                                    if (v24 == 10) {
                                                        v48 = ((struct s_14006a390_1 *)(((char *)(v46)) + (uint64_t)v43 * 52));
                                                        local_2d8 = *(uint128_t *)a2;
                                                        v49 = ((char *)((void *)v48)) + 20;
                                                        v50 = sub_14000bf60(v29, v32->f0x14_32, *(uint32_u *)v49, &local_2d8, 1, 0);
                                                        v51 = *(uint32_u *)v49;
                                                        sub_140ec4790(((void *)(*(uint64_u *)&g_14a9e88c0)), v32, v51, local_338);
                                                        sub_140c3de00(((struct s_1402f4050_0 *)(local_418)), v32->f0x14_32, v51, (uint16_t)(v32->f0x26_16 + *(uint16_u *)local_338), (uint8_t)v50);
                                                        if (__builtin_expect(!!((uint8_t)sub_141ffc0f0(((struct s_14057bf40_0 *)(a1)), v32, v48) == 0), 1)) {
                                                            sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                            return;
                                                        }
                                                        sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v32, v48);
                                                        sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                        return;
                                                    }
                                                    v40 = v26 - 1;
                                                    v24 = 11;
                                                }
                                            }
                                        }
                                    }
                                    if (v25 >= v40) goto continue_b59;
                                    sub_1452fb440(((struct s_140406f40_0 *)(v23)));
                                    a1->f0x418_32 = 0;
                                    a1->f0x420_8 = 0;
                                    v25 = a1->f0xb30_32;
                                    v26 = a1->f0xa24_32;
                                    v24 = 0;
                                    goto continue_b59;
                                }
                            }
                            a1->f0xb30_32 = 0;
                            a1->f0x420_16 = 257;
                            a1->f0x418_32 = 11;
                            v25 = 0;
                            goto L_b64;
                        continue_b59:
                            v52 = v25 + 1;
                            a1->f0xb30_32 = v52;
                            if (v52 > (uint32_t)v26) {
                                v25 = v52;
                                break;
                            }
                            v25 = v52;
                        }
                    } else {
                        v25 = v21;
                        v26 = v20;
                    }
                    if (v25 > (uint32_t)v26) {
                        return;
                    }
                L_b64:
                    v53 = ((char *)((void *)a1)) + 2848;
                    v54 = ((char *)((void *)a1)) + 2600;
                    v55 = ((char *)((void *)a1)) + 2488;
                    local_420 = (uint64_t)v53;
                    do {
                        if (a1->f0x41c_32 == 1 || a1->f0x420_8 != 1) {
                            return;
                        }
                        if (a1->f0x421_8 != 1) {
                            if (v25 == (uint32_t)v26) {
                                return;
                            }
                        } else {
                            v56 = a1->f0x424_f32;
                            if (v25 == (uint32_t)v26) {
                                if (v56 == 3.4028235e38f) {
                                    return;
                                }
                            }
                            if (__builtin_expect(!!(v25 != (uint32_t)v26), 1)) {
                                if (!(*(float_u *)(((char *)(v54)) + (uint64_t)v25 * 12 + 8) >= v56)) goto L_b76;
                            }
                            if ((uint8_t)sub_14586d520(((struct s_14057bf40_0 *)(a1))) == 0) {
                                v57 = a1->f0x428_32;
                                a1->f0xb30_32 = ~(v57 >> 31) & v57;
                                a1->f0x421_8 = 0;
                                sub_14126cd90(((struct s_14057bf40_0 *)(a1)));
                            } else {
                                a1->f0xb30_32 = 0;
                                sub_140c47c80(((struct s_1403fb050_0 *)(v55)));
                                a1->f0x41c_32 = 0;
                            }
                        }
                    L_b76:
                        v58 = a1->f0xb30_32;
                        v59 = *(ptr_u *)&g_14a9e88c0;
                        v60 = ((char *)(v54)) + v58 * 12;
                        v61 = *(uint32_u *)v60;
                        v62 = (uint64_t)v61 & 0xffff;
                        if (v62 == 0xffff) {
                            v63 = NULL;
                        } else if ((uint32_t)v62 > 4799) {
                            v63 = NULL;
                        } else {
                            v64 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v59)) + (v62 << 3) + 3120)));
                            if (v64 == NULL) {
                                v63 = NULL;
                            } else {
                                v65 = v64->f0x8_16;
                                v66 = v61 >> 16;
                                v67 = v65 != 0;
                                v68 = v64->f0x48_16 != 0;
                                if (v66 >= v65) {
                                    v63 = NULL;
                                } else if ((v67 | v68) == 0) {
                                    v63 = NULL;
                                } else {
                                    v63 = (struct s_1431218c0_39 *)((uint64_t)v66 * 52 + v64->f0x0_64);
                                }
                            }
                        }
                        v69 = *(uint32_u *)(((char *)(v60)) + 4);
                        v70 = (uint64_t)v69 & 0xffff;
                        if (v70 == 0xffff) {
                            v71 = a1->f0xa24_32;
                        } else if ((uint32_t)v70 > 4799) {
                            v71 = a1->f0xa24_32;
                        } else {
                            v72 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v59)) + (v70 << 3) + 3120)));
                            if (v72 == NULL) {
                                v71 = a1->f0xa24_32;
                            } else {
                                v73 = v72->f0x8_16;
                                v74 = v69 >> 16;
                                v75 = v73 != 0;
                                v76 = v72->f0x48_16 != 0;
                                if (v74 >= v73) {
                                    v71 = a1->f0xa24_32;
                                } else if ((v75 | v76) == 0) {
                                    v71 = a1->f0xa24_32;
                                } else if (v63 == NULL) {
                                    v71 = a1->f0xa24_32;
                                } else {
                                    v77 = (void *)v72->f0x0_64;
                                    if (v77 == NULL) {
                                        v71 = a1->f0xa24_32;
                                    } else {
                                        v78 = a1->f0x41c_32;
                                        if ((v78 & 0xfffffffe) != 10) {
                                            sub_141ffc3c0(((void *)(a1->f0x408_64)), v63->f0x14_32, *(uint32_u *)(((char *)(v77)) + (uint64_t)v74 * 52 + 20), ((void *)(local_420)));
                                            *(uint128_t *)local_338 = *(uint128_t *)v53;
                                            *(uint64_u *)&local_338[24] = 0x1ffff;
                                            *(uint64_u *)&local_338[32] = 0xbf800000;
                                            *(uint16_u *)&local_338[44] = 0;
                                            *(uint8_t *)&local_338[46] = 0;
                                            *(ptr_u *)&local_338[16] = local_408;
                                            *(uint32_u *)&local_338[40] = 0x3f800000;
                                            sub_141b69e70(((struct s_14057bf40_0 *)(a1)), ((struct s_141b69e70_1 *)(local_338)));
                                            return;
                                        }
                                        local_410 = (uint64_t)v77;
                                        if (v78 == 10) {
                                            local_3d8 = *(uint128_t *)local_420;
                                            v79 = (struct s_1431218c0_32 *)a1->f0x408_64;
                                            VCALL(v79, 138)(v79, local_2e8, 0, v73);
                                            if ((uint8_t)sub_1412730d0(local_2e8, &local_3d8) != 0) {
                                                if (a1->f0x421_8 == 1) {
                                                    v80 = (struct s_1431218c0_32 *)a1->f0x408_64;
                                                    VCALL(v80, 138)(v80, &local_3e8, 0);
                                                    v81 = v_fsub32x4(*(uint128_t *)v53, local_3e8);
                                                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                                                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                                    v85 = as_f32(rsqrtss((uint32_t)v84));
                                                    v86 = a1->f0x42c_f32;
                                                    v87 = f32_fma(1.5f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v84)), 0, 32) & insert128(v84, as_u32(f32_fma(f32_fma(-0.5f, v85 * v85 * as_f32((uint32_t)v84), 0.5f), v85, v85) * as_f32((uint32_t)v84)), 0, 32))), 7.5f);
                                                    if (v86 > v87) {
                                                        v88 = a1->f0xb30_32;
                                                        v89 = *(float_u *)(((char *)(v54)) + (uint64_t)v88 * 12 + 8);
                                                        if (!(a1->f0x424_f32 > v89)) goto L_b99;
                                                        a1->f0x424_f32 = f32_fma(v86 - v87, 5.0f, v89);
                                                        a1->f0x428_32 = v88;
                                                        goto L_b99;
                                                    }
                                                }
                                                v90 = *(ptr_u *)&g_14a9e88c0;
                                                v91 = (struct s_144eb5520_2 *)(local_410 + (uint64_t)v74 * 52);
                                                local_2f8 = *(uint128_t *)a2;
                                                v92 = ((char *)((void *)v91)) + 20;
                                                v93 = sub_14000bf60(v90, v63->f0x14_32, *(uint32_u *)v92, &local_2f8, 1, 0);
                                                v94 = *(uint32_u *)v92;
                                                sub_140ec4790(((void *)(*(uint64_u *)&g_14a9e88c0)), v63, v94, local_338);
                                                sub_140c3de00(((struct s_1402f4050_0 *)(local_418)), v63->f0x14_32, v94, (uint16_t)(v63->f0x26_16 + *(uint16_u *)local_338), (uint8_t)v93);
                                                if (__builtin_expect(!!((uint8_t)sub_141ffc0f0(((struct s_14057bf40_0 *)(a1)), v63, v91) == 0), 1)) {
                                                    sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                    return;
                                                }
                                                sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v63, v91);
                                                sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                return;
                                            }
                                        }
                                        local_3f8 = *(uint128_t *)local_420;
                                        v95 = (struct s_1431218c0_32 *)a1->f0x408_64;
                                        VCALL(v95, 138)(v95, local_308, 0);
                                        if (((uint8_t)sub_1412730d0(local_308, &local_3f8) == 0 || a1->f0x41c_32 == 11) && a1->f0x421_8 == 0) {
                                            if ((uint8_t)sub_14586d520(((struct s_14057bf40_0 *)(a1))) != 0) {
                                                sub_140c47c80(((struct s_1403fb050_0 *)(v55)));
                                                a1->f0x41c_32 = 0;
                                                v25 = a1->f0xb30_32;
                                                goto continue_b101;
                                            }
                                        }
                                        v71 = a1->f0xa24_32;
                                        v58 = a1->f0xb30_32;
                                    }
                                }
                            }
                        }
                        if (__builtin_expect(!!((uint32_t)v58 < v71 - 1), 0)) {
                        L_b99:
                            sub_140c47c80(((struct s_1403fb050_0 *)(v55)));
                            a1->f0x41c_32 = 0;
                            v58 = a1->f0xb30_32;
                        }
                        v96 = (uint32_t)v58 + 1;
                        a1->f0xb30_32 = v96;
                        v25 = v96;
                    continue_b101:
                        v97 = a1->f0xa24_32;
                        v26 = v97;
                    } while (v25 <= v97);
                    return;
                }
                v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            }
            v98 = (struct s_1431218c0_32 *)a1->f0x408_64;
            VCALL(v98, 138)(v98, local_338, v13);
            sub_140378370(((struct s_1400016d0_33 *)(a1->f0x408_64)), local_408);
            *(float_u *)&local_338[8] = *(float_u *)&local_338[8] - *(float_u *)&local_408[8];
            *(uint128_t *)(((char *)((void *)a1)) + 2880) = *(uint128_t *)local_338;
            sub_145d2dff0(a1, local_338);
            return;
        }
    }
    if ((uint8_t)sub_14116e7c0(((struct s_14116e7c0_0 *)(local_3b8)), ((struct s_14000e2a0_36 *)(local_1f8))) == 0) {
        return;
    }
    v99 = (struct s_1431218c0_36 *)sub_144eb7050(local_1f8, 0);
    v100 = (struct s_1431218c0_37 *)sub_144eb7050(local_1f8, 1);
    sub_140c3de00(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532)), v99->f0x14_32, v100->f0x14_32, *(uint16_u *)&local_1f8[4], (uint8_t)(*(uint16_u *)local_1f8 == 0xffff ? 0 : (uint32_t)*(uint8_t *)&local_1f8[6]));
    if ((*(uint32_u *)&local_3b8[56] & 0x82) != 128) {
        return;
    }
    if ((uint8_t)sub_141ffc0f0(((struct s_14057bf40_0 *)(a1)), v99, v100) != 0) {
        sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v99, v100);
    }
    return;
}

void sub_1431224f0(struct s_1431224f0_0 *a1, struct s_1431224f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v24, v28, v33, v38, v46, v50, v54, v56, v57, v58, v63, v67, v69,
        v71, v75, v79, v81, v82, v89, v92, v94, v98, v100, v102, v109, v117, v119, v121, v125, v129, v132,
        v137;
    struct s_1431224f0_1 *v2, *v23, *v45, *v52, *v105, *v110, *v114, *v122;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v64, *v65, *v72, *v73, *v76, *v77, *v83, *v84, *v86, *v87,
        *v90, *v112, *v115, *v123, *v126, *v127, *v130, *v133, *v138;
    float v11, v26, v47, v48, v61, v70, v85, v95, v96, v106, v107, v111, v113, v136;
    uint32_t v49, v53, v55, v62, v66, v68, v74, v78, v80, v88, v91, v93, v97, v99, v101, v108, v116, v118,
        v120, v124, v128, v131;
    struct s_1431224f0_0 *v103, *v104, *v134, *v135, *v139, *v140;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(float_u *)(((char *)(v10)) + 8);
                    v12 = *(uint64_u *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v13 * 12 + 8) >= *(float_u *)(((char *)((void *)a1)) + v14 * 24 + 32))) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 12;
                            v17 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
                            *(uint64_u *)v17 = *(uint64_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 12;
                            v20 = ((char *)(v19)) + 8;
                            if (!(v11 >= *(float_u *)v20)) break;
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)v20;
                            *(uint64_u *)v21 = *(uint64_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint64_u *)v22 = v12;
                    *(float_u *)(((char *)(v22)) + 8) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_14005d3e0_0 *)(((char *)((void *)a2)) - 12));
                    v24 = v23->f0x0_64;
                    v25 = ((char *)((void *)a2)) - 4;
                    v26 = *(float_u *)v25;
                    v23->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v25 = a1->f0x8_32;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v31 * 12 + 8) >= *(float_u *)(((char *)((void *)a1)) + v32 * 24 + 32))) {
                                v31 = v33 + 2;
                            }
                            v34 = ((char *)((void *)a1)) + v31 * 12;
                            v35 = ((char *)((void *)a1)) + v32 * 12;
                            *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)(((char *)(v34)) + 8);
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = ((char *)((void *)a1)) + v29 * 12;
                        v37 = ((char *)((void *)a1)) + v30 * 12;
                        *(uint32_u *)(((char *)(v37)) + 8) = *(uint32_u *)(((char *)(v36)) + 8);
                        *(uint64_u *)v37 = *(uint64_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                        v41 = ((char *)(v40)) + 8;
                        if (!(v26 >= *(float_u *)v41)) break;
                        v42 = ((char *)((void *)a1)) + v31 * 12;
                        *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)v41;
                        *(uint64_u *)v42 = *(uint64_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v43 = ((char *)((void *)a1)) + v31 * 12;
                    *(uint64_u *)v43 = v24;
                    *(float_u *)(((char *)(v43)) + 8) = v26;
                    if (v27 <= 12) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((char *)((void *)a2)) - 12;
            v45 = ((struct s_14005d3e0_0 *)(((char *)((void *)a1)) + v3 * 12));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 481) {
                v47 = v45->f0x8_f32;
                if (!(a1->f0x8_f32 >= v47)) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x8_32;
                    local_60 = v49;
                    v50 = v45->f0x0_64;
                    local_68 = v50;
                    v45->f0x8_32 = a1->f0x8_32;
                    v45->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v49;
                    a1->f0x0_64 = v50;
                    v48 = v45->f0x8_f32;
                }
                v51 = ((char *)((void *)a2)) - 4;
                if (!(v48 >= *(float_u *)v51)) {
                    v52 = v45;
                } else {
                    v53 = *(uint32_u *)v51;
                    local_60 = v53;
                    v54 = *(uint64_u *)v44;
                    local_68 = v54;
                    *(uint32_u *)v51 = v45->f0x8_32;
                    *(uint64_u *)v44 = v45->f0x0_64;
                    v45->f0x8_32 = v53;
                    v45->f0x0_64 = v54;
                    if (!(a1->f0x8_f32 >= v45->f0x8_f32)) {
                        v52 = v45;
                    } else {
                        v55 = v45->f0x8_32;
                        local_60 = v55;
                        v56 = v45->f0x0_64;
                        local_68 = v56;
                        v45->f0x8_32 = a1->f0x8_32;
                        v45->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v55;
                        a1->f0x0_64 = v56;
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 12;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 8;
                v61 = *(float_u *)v60;
                if (a1->f0x8_f32 >= v61) {
                    v62 = *(uint32_u *)v60;
                    local_60 = v62;
                    v63 = *(uint64_u *)v59;
                    local_68 = v63;
                    *(uint32_u *)v60 = a1->f0x8_32;
                    *(uint64_u *)v59 = a1->f0x0_64;
                    a1->f0x8_32 = v62;
                    a1->f0x0_64 = v63;
                    v61 = *(float_u *)v60;
                }
                v64 = ((char *)((void *)a1)) + v57 * 24;
                v65 = ((char *)(v64)) + 8;
                if (v61 >= *(float_u *)v65) {
                    v66 = *(uint32_u *)v65;
                    local_60 = v66;
                    v67 = *(uint64_u *)v64;
                    local_68 = v67;
                    *(uint32_u *)v65 = *(uint32_u *)v60;
                    *(uint64_u *)v64 = *(uint64_u *)v59;
                    *(uint32_u *)v60 = v66;
                    *(uint64_u *)v59 = v67;
                    if (a1->f0x8_f32 >= *(float_u *)v60) {
                        v68 = *(uint32_u *)v60;
                        local_60 = v68;
                        v69 = *(uint64_u *)v59;
                        local_68 = v69;
                        *(uint32_u *)v60 = a1->f0x8_32;
                        *(uint64_u *)v59 = a1->f0x0_64;
                        a1->f0x8_32 = v68;
                        a1->f0x0_64 = v69;
                    }
                }
                v70 = v45->f0x8_f32;
                v71 = ((-v57 << 1) - v57) << 2;
                v72 = ((char *)((void *)v45)) + v71;
                v73 = ((char *)(v72)) + 8;
                if (*(float_u *)v73 >= v70) {
                    v74 = v45->f0x8_32;
                    local_60 = v74;
                    v75 = v45->f0x0_64;
                    local_68 = v75;
                    v45->f0x8_32 = *(uint32_u *)v73;
                    v45->f0x0_64 = *(uint64_u *)v72;
                    *(uint32_u *)v73 = v74;
                    *(uint64_u *)v72 = v75;
                    v70 = v45->f0x8_f32;
                }
                v76 = ((char *)((void *)v45)) + v58;
                v77 = ((char *)(v76)) + 8;
                if (v70 >= *(float_u *)v77) {
                    v78 = *(uint32_u *)v77;
                    local_60 = v78;
                    v79 = *(uint64_u *)v76;
                    local_68 = v79;
                    *(uint32_u *)v77 = v45->f0x8_32;
                    *(uint64_u *)v76 = v45->f0x0_64;
                    v45->f0x8_32 = v78;
                    v45->f0x0_64 = v79;
                    if (*(float_u *)v73 >= v45->f0x8_f32) {
                        v80 = v45->f0x8_32;
                        local_60 = v80;
                        v81 = v45->f0x0_64;
                        local_68 = v81;
                        v45->f0x8_32 = *(uint32_u *)v73;
                        v45->f0x0_64 = *(uint64_u *)v72;
                        *(uint32_u *)v73 = v80;
                        *(uint64_u *)v72 = v81;
                    }
                }
                v82 = v57 << 1;
                v83 = ((char *)(v44)) + v71;
                v84 = ((char *)(v83)) + 8;
                v85 = *(float_u *)v84;
                v86 = ((char *)(v44)) + (((-v82 << 1) - v82) << 2);
                v87 = ((char *)(v86)) + 8;
                if (*(float_u *)v87 >= v85) {
                    v88 = *(uint32_u *)v84;
                    local_60 = v88;
                    v89 = *(uint64_u *)v83;
                    local_68 = v89;
                    *(uint32_u *)v84 = *(uint32_u *)v87;
                    *(uint64_u *)v83 = *(uint64_u *)v86;
                    *(uint32_u *)v87 = v88;
                    *(uint64_u *)v86 = v89;
                    v85 = *(float_u *)v84;
                }
                v90 = ((char *)((void *)a2)) - 4;
                if (v85 >= *(float_u *)v90) {
                    v91 = *(uint32_u *)v90;
                    local_60 = v91;
                    v92 = *(uint64_u *)v44;
                    local_68 = v92;
                    *(uint32_u *)v90 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v91;
                    *(uint64_u *)v44 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = v92;
                    if (*(float_u *)v87 >= *(float_u *)v84) {
                        v93 = *(uint32_u *)v84;
                        local_60 = v93;
                        v94 = *(uint64_u *)v83;
                        local_68 = v94;
                        *(uint32_u *)v84 = *(uint32_u *)v87;
                        *(uint64_u *)v83 = *(uint64_u *)v86;
                        *(uint32_u *)v87 = v93;
                        *(uint64_u *)v86 = v94;
                    }
                }
                v95 = v45->f0x8_f32;
                if (!(*(float_u *)v60 >= v95)) {
                    v96 = v95;
                } else {
                    v97 = v45->f0x8_32;
                    local_60 = v97;
                    v98 = v45->f0x0_64;
                    local_68 = v98;
                    v45->f0x8_32 = *(uint32_u *)v60;
                    v45->f0x0_64 = *(uint64_u *)v59;
                    *(uint32_u *)v60 = v97;
                    *(uint64_u *)v59 = v98;
                    v96 = v45->f0x8_f32;
                }
                if (!(v96 >= *(float_u *)v84)) {
                    v52 = v45;
                } else {
                    v99 = *(uint32_u *)v84;
                    local_60 = v99;
                    v100 = *(uint64_u *)v83;
                    local_68 = v100;
                    *(uint32_u *)v84 = v45->f0x8_32;
                    *(uint64_u *)v83 = v45->f0x0_64;
                    v45->f0x8_32 = v99;
                    v45->f0x0_64 = v100;
                    if (!(*(float_u *)v60 >= v45->f0x8_f32)) {
                        v52 = v45;
                    } else {
                        v101 = v45->f0x8_32;
                        local_60 = v101;
                        v102 = v45->f0x0_64;
                        local_68 = v102;
                        v45->f0x8_32 = *(uint32_u *)v60;
                        v45->f0x0_64 = *(uint64_u *)v59;
                        *(uint32_u *)v60 = v101;
                        *(uint64_u *)v59 = v102;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (!f32_unordered(*(float_u *)(((char *)((void *)v52)) - 4), v52->f0x8_f32)) break;
                v52 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) - 12));
            }
            v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v45)) + 12));
            while ((uint64_t)v103 < (uint64_t)a2) {
                if (!f32_unordered(v103->f0x8_f32, v52->f0x8_f32)) break;
                v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
            }
            v104 = v103;
            v105 = v52;
            for (;;) {
                if ((uint64_t)v103 < (uint64_t)a2) {
                    v106 = v52->f0x8_f32;
                    v107 = v103->f0x8_f32;
                    if (!(v107 >= v106)) {
                        if (v106 >= v107) goto L_b42;
                        if (v103 != v104) {
                            v108 = v104->f0x8_32;
                            local_60 = v108;
                            v109 = v104->f0x0_64;
                            local_68 = v109;
                            v104->f0x0_64 = v103->f0x0_64;
                            v104->f0x8_32 = v103->f0x8_32;
                            v103->f0x8_32 = v108;
                            v103->f0x0_64 = v109;
                        }
                        v104 = ((struct s_1404a2750_0 *)(((char *)((void *)v104)) + 12));
                    }
                    v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
                    continue;
                }
            L_b42:
                if ((uint64_t)v105 <= (uint64_t)a1) {
                    v110 = v105;
                } else {
                    do {
                        v111 = v52->f0x8_f32;
                        v110 = ((struct s_14005d3e0_0 *)(((char *)((void *)v105)) - 12));
                        v112 = ((char *)((void *)v105)) - 4;
                        v113 = *(float_u *)v112;
                        if (!(v111 >= v113)) {
                            if (v113 >= v111) {
                                v110 = v105;
                                goto L_b52;
                            }
                            v114 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) - 12));
                            if (v105 == v52) {
                                v52 = v114;
                            } else {
                                v115 = ((char *)((void *)v52)) - 4;
                                v116 = *(uint32_u *)v115;
                                local_60 = v116;
                                v117 = v114->f0x0_64;
                                local_68 = v117;
                                *(uint32_u *)v115 = *(uint32_u *)v112;
                                v114->f0x0_64 = v110->f0x0_64;
                                *(uint32_u *)v112 = v116;
                                v110->f0x0_64 = v117;
                                v52 = v114;
                            }
                        }
                        v105 = v110;
                    } while ((uint64_t)v105 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v103 == a2 && (void *)v110 == a1) break;
                if ((void *)v110 == a1) {
                    if (v104 != v103) {
                        v118 = v52->f0x8_32;
                        v119 = v52->f0x0_64;
                        v52->f0x8_32 = v104->f0x8_32;
                        v104->f0x8_32 = v118;
                        v52->f0x0_64 = v104->f0x0_64;
                        v104->f0x0_64 = v119;
                    }
                    v120 = v52->f0x8_32;
                    local_60 = v120;
                    v121 = v52->f0x0_64;
                    local_68 = v121;
                    v52->f0x8_32 = v103->f0x8_32;
                    v103->f0x8_32 = v120;
                    v52->f0x0_64 = v103->f0x0_64;
                    v103->f0x0_64 = v121;
                    v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
                    v52 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) + 12));
                    v104 = ((struct s_1404a2750_0 *)(((char *)((void *)v104)) + 12));
                    v105 = v110;
                } else {
                    v105 = ((struct s_14005d3e0_0 *)(((char *)((void *)v110)) - 12));
                    if ((void *)v103 == a2) {
                        v122 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) - 12));
                        if (v110 != v52) {
                            v123 = ((char *)((void *)v110)) - 4;
                            v124 = *(uint32_u *)v123;
                            v125 = v105->f0x0_64;
                            v126 = ((char *)((void *)v52)) - 4;
                            *(uint32_u *)v123 = *(uint32_u *)v126;
                            v105->f0x0_64 = v122->f0x0_64;
                            *(uint32_u *)v126 = v124;
                            v122->f0x0_64 = v125;
                        }
                        v127 = ((char *)((void *)v52)) - 4;
                        v128 = *(uint32_u *)v127;
                        local_60 = v128;
                        v129 = v122->f0x0_64;
                        local_68 = v129;
                        v130 = ((char *)((void *)v104)) - 4;
                        *(uint32_u *)v127 = *(uint32_u *)v130;
                        v104 = ((struct s_1404a2750_0 *)(((char *)((void *)v104)) - 12));
                        v122->f0x0_64 = v104->f0x0_64;
                        *(uint32_u *)v130 = v128;
                        v104->f0x0_64 = v129;
                        v52 = v122;
                    } else {
                        v131 = v103->f0x8_32;
                        local_60 = v131;
                        v132 = v103->f0x0_64;
                        local_68 = v132;
                        v133 = ((char *)((void *)v110)) - 4;
                        v103->f0x8_32 = *(uint32_u *)v133;
                        *(uint32_u *)v133 = v131;
                        v103->f0x0_64 = v105->f0x0_64;
                        v105->f0x0_64 = v132;
                        v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v104)), 0)) {
                sub_1431224f0(v104, a2, a3);
                v2 = v52;
                a2 = v52;
                v104 = a1;
            } else {
                sub_1431224f0(a1, v52, a3);
                v2 = a2;
                a1 = v104;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v104;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_64 == a2) {
        return;
    }
    v134 = a1;
    v135 = ((struct s_1404a2750_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v136 = v134->f0x14_f32;
        v137 = v134->f0xc_64;
        if (a1->f0x8_f32 >= v136) {
            sub_140301860(a1, v135, ((char *)((void *)v134)) + 24);
            a1->f0x0_64 = v137;
            v138 = ((char *)((void *)a1)) + 8;
        } else {
            if (!(*(float_u *)(((char *)((void *)v135)) - 4) >= v136)) {
                v139 = v135;
            } else {
                v140 = v135;
                for (;;) {
                    v140->f0x8_32 = *(uint32_u *)(((char *)((void *)v140)) - 4);
                    v139 = ((struct s_1404a2750_0 *)(((char *)((void *)v140)) - 12));
                    v140->f0x0_64 = v139->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v140)) - 16) >= v136) {
                        v140 = v139;
                    } else {
                        break;
                    }
                }
            }
            v139->f0x0_64 = v137;
            v138 = ((char *)((void *)v139)) + 8;
        }
        *(float_u *)v138 = v136;
        if ((void *)&v135->f0xc_64 != a2) {
            v134 = v135;
            v135 = ((struct s_1404a2750_0 *)(((char *)((void *)v135)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_143122ea0(struct class_1463cd620 *a1)
{
    struct s_142a77fc0_0 *v1;
    uint64_t v2, v7, v10, v14, v19, v26, v39, v48, v59, v61, v62, v79, v83, v87, v95;
    int8_t v3, v4, v25, v44, v52, v53, v66, v67, v91, v92;
    uint32_t v5, v6, v11, v12, v15, v16, v17, v18, v23, v29, v34, v35, v37, v38, v42, v47, v51, v56, v65,
        v69, v70, v74, v77, v82, v86, v90, v93;
    void *v8, *v13, *v20, *v32, *v36, *v45, *v46, *v54, *v57, *v58, *v60, *v68, *v73, *v76, *v78, *v80,
        *v85;
    int32_t v9, v84, v94;
    struct s_143122ea0_34 *v21;
    uint16_t v22, v28, v41, v50, v64, v89;
    bool v24, v30, v31, v43;
    struct s_143122ea0_35 *v27;
    struct s_143122ea0_33 *v33;
    struct s_143122ea0_32 *v40;
    struct s_143122ea0_36 *v49;
    struct s_143122ea0_37 *v55;
    struct s_143122ea0_38 *v63;
    struct s_140589610_0 *v71;
    struct s_143122ea0_39 *v72;
    struct s_143122ea0_41 *v75;
    struct s_143122ea0_43 *v81;
    struct s_143122ea0_40 *v88;
    struct s_143122ea0_44 *v96;
    struct s_143122ea0_45 *v97;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    if ((a1->f0x264_8 & 0x20) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    sub_140936f40(local_a8);
    sub_140b84d70(local_a8, ((struct s_140b84d70_1 *)(&local_58)), 0);
    v1 = (struct s_142a77fc0_0 *)local_58;
    if (v1 != NULL) {
        if ((uint8_t)sub_142a77f90(v1) != 0) {
            return;
        }
        a1->f0x2a5_8 = 0;
        if ((uint8_t)sub_142a77fc0(v1) != 0) {
            sub_145421400(((struct s_140b84d70_1 *)(local_a8)), v1);
            v2 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
            v3 = a1->f0x2a2_8;
            v4 = (uint8_t)v2 - 1;
            *(ptr_u *)&local_e0[8] = ((char *)((void *)a1)) + 208;
            v5 = v3 < v4 ? (uint32_t)v3 : (uint32_t)v4;
            a1->f0x2a2_8 = v5;
            v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 208);
            v7 = sub_144eb7050(((char *)((void *)a1)) + 208, v5);
            v8 = *(ptr_u *)&local_a8[8];
            *(uint64_u *)local_d0 = v7;
            v9 = *(uint32_u *)v8;
            if (v9 >= 1) {
                v10 = (uint32_t)v9;
                for (;;) {
                    v11 = v10 - 1;
                    sub_142a77e50(v8, local_e0, v11);
                    if (*(uint16_u *)local_e0 != 0xffff) break;
                    if (v11 + 1 <= 1) goto L_b90;
                    v10 = v11;
                }
                v12 = (uint32_t)v10 < 6 ? (uint32_t)v10 : 6;
                if ((uint32_t)v10 >= 2) {
                    sub_142a77e50(v8, local_e0, 0);
                    if (__builtin_expect(!!(*(uint32_u *)local_e0 != v6), 1)) {
                        *(uint64_u *)&local_d0[8] = v7;
                        if (v12 == 2) goto L_b39;
                        v13 = *(ptr_u *)&g_14a9e88c0;
                        local_e4 = v12 - 2;
                        v14 = 0;
                        for (;;) {
                            v8 = *(ptr_u *)&local_a8[8];
                            v15 = v14 + 1;
                            sub_142a77e50(v8, local_e0, v15);
                            v16 = *(uint32_u *)local_e0;
                            if (v16 == v6) {
                                v17 = (uint32_t)v14 + 1;
                                v7 = *(uint64_u *)&local_d0[8];
                                break;
                            }
                            sub_142a77e50(v8, local_b8, (uint32_t)v14);
                            v18 = *(uint32_u *)local_b8;
                            if ((uint8_t)sub_1435ec760(v13, v18, v16) != 0) goto continue_b38;
                            v19 = (uint64_t)v18 & 0xffff;
                            if (v19 == 0xffff) {
                                v20 = NULL;
                            } else if ((uint32_t)v19 > 4799) {
                                v20 = NULL;
                            } else {
                                v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v13)) + (v19 << 3) + 3120)));
                                if (v21 == NULL) {
                                    v20 = NULL;
                                } else {
                                    v22 = v21->f0x8_16;
                                    v23 = v18 >> 16;
                                    v24 = v22 != 0;
                                    v25 = v21->f0x48_16 != 0;
                                    if (v23 >= v22) {
                                        v20 = NULL;
                                    } else if ((v24 | v25) == 0) {
                                        v20 = NULL;
                                    } else {
                                        v20 = (void *)((uint64_t)v23 * 52 + v21->f0x0_64);
                                    }
                                }
                            }
                            v26 = (uint64_t)v16 & 0xffff;
                            if (v26 == 0xffff || (uint32_t)v26 > 4799) goto continue_b38;
                            v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v13)) + (v26 << 3) + 3120)));
                            if (v27 == NULL) goto continue_b38;
                            v28 = v27->f0x8_16;
                            v29 = v16 >> 16;
                            v30 = v28 != 0;
                            v31 = v27->f0x48_16 != 0;
                            if (v29 >= v28 || (v30 | v31) == 0 || v20 == NULL) goto continue_b38;
                            v32 = (void *)v27->f0x0_64;
                            if (v32 != NULL) {
                                v33 = ((struct s_140050480_35 *)(((char *)(v32)) + (uint64_t)v29 * 52));
                                if ((uint8_t)sub_1435ec810(v13, ((struct s_140581910_39 *)(*(uint64_u *)&local_d0[8])), v20, v33) != 0) {
                                    v34 = v15;
                                    goto L_b57;
                                }
                            }
                        continue_b38:
                            v35 = (uint32_t)v14 + 1;
                            if (local_e4 == v35) goto L_b39;
                            v14 = v35;
                        }
                    } else {
                        v17 = 0;
                    }
                    v36 = *(ptr_u *)&g_14a9e88c0;
                    v37 = v17 + 1;
                    sub_142a77e50(v8, &local_7c, v37);
                    v38 = local_7c;
                    v39 = (uint64_t)v38 & 0xffff;
                    if (v39 != 0xffff && (uint32_t)v39 <= 4799) {
                        v40 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v36)) + (v39 << 3) + 3120)));
                        if (v40 != NULL) {
                            v41 = v40->f0x8_16;
                            v42 = v38 >> 16;
                            v43 = v41 != 0;
                            v44 = v40->f0x48_16 != 0;
                            if (v42 < v41) {
                                if ((v43 | v44) != 0) {
                                    v33 = (struct s_143122ea0_33 *)((uint64_t)v42 * 52 + v40->f0x0_64);
                                    *(uint64_u *)&local_d0[8] = v7;
                                    if (v33 != NULL) {
                                        v34 = v37;
                                        goto L_b57;
                                    }
                                }
                            }
                        }
                    }
                L_b39:
                    v45 = *(ptr_u *)&local_a8[8];
                    v46 = *(ptr_u *)&g_14a9e88c0;
                    sub_142a77e50(v45, &local_80, 0);
                    v47 = local_80;
                    v48 = (uint64_t)v47 & 0xffff;
                    if (v48 == 0xffff) goto L_b90;
                    if ((uint32_t)v48 > 4799) goto L_b90;
                    v49 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v46)) + (v48 << 3) + 3120)));
                    if (v49 == NULL) goto L_b90;
                    v50 = v49->f0x8_16;
                    v51 = v47 >> 16;
                    v52 = v50 != 0;
                    v53 = v49->f0x48_16 != 0;
                    if (v51 >= v50) goto L_b90;
                    if ((v52 | v53) == 0) goto L_b90;
                    v54 = (void *)v49->f0x0_64;
                    if (v54 == NULL) goto L_b90;
                    v55 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_e0[8]));
                    v56 = v55->f0x0_32;
                    v57 = ((char *)(v54)) + (uint64_t)v51 * 52;
                    v58 = ((char *)(v57)) + 20;
                    *(uint32_u *)local_e0 = v56;
                    v59 = sub_1435ec760(v46, v56, *(uint32_u *)v58);
                    sub_140e51440(v55);
                    *(ptr_u *)&local_d0[8] = v57;
                    if ((uint8_t)v59 == 0) {
                        a1->f0x2a2_8 = 0;
                        *(ptr_u *)local_d0 = v57;
                        sub_14509a710(v55, 0, v58);
                        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        sub_142a77e50(v45, &local_88, 1);
                        a1->f0xd6_8 = (uint8_t)sub_140ec6200(v46, 0xffffffff, a1->f0xd0_32, local_88, 0xffffffff, ((uint64_t)(&local_78)), 1, 0);
                        v60 = *(ptr_u *)&g_14a9e88c0;
                        a1->f0x1f0_32 = 0;
                        sub_142a77e50(((void *)(*(uint64_u *)&local_a8[8])), &local_8c, 1);
                        v61 = local_8c;
                        v62 = v61 & 0xffff;
                        if (__builtin_expect(!!(v62 == 0xffff), 1)) {
                            v33 = NULL;
                            v34 = 1;
                            goto L_b57;
                        }
                    } else {
                        a1->f0x2a2_8 = 1;
                        *(ptr_u *)local_d0 = v57;
                        sub_14509a710(v55, 0, local_e0);
                        sub_14509a710(v55, 1, v58);
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        a1->f0xd6_8 = (uint8_t)sub_140ec6200(v46, 0xffffffff, a1->f0xd0_32, a1->f0xd8_32, 0xffffffff, ((uint64_t)(&local_68)), 1, 0);
                        a1->f0x1f0_32 = 0;
                        v60 = *(ptr_u *)&g_14a9e88c0;
                        sub_142a77e50(((void *)(*(uint64_u *)&local_a8[8])), &local_84, 1);
                        v61 = local_84;
                        v62 = v61 & 0xffff;
                        if (v62 == 0xffff) {
                            v33 = NULL;
                            v34 = 1;
                            goto L_b57;
                        }
                    }
                    if ((uint32_t)v62 > 4799) {
                        v33 = NULL;
                        v34 = 1;
                    } else {
                        v63 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v60)) + (v62 << 3) + 3120)));
                        if (v63 == NULL) {
                            v33 = NULL;
                            v34 = 1;
                        } else {
                            v64 = v63->f0x8_16;
                            v65 = (uint32_t)v61 >> 16;
                            v66 = v64 != 0;
                            v67 = v63->f0x48_16 != 0;
                            if (v65 >= v64) {
                                v33 = NULL;
                                v34 = 1;
                            } else if ((v66 | v67) == 0) {
                                v33 = NULL;
                                v34 = 1;
                            } else {
                                v33 = (struct s_143122ea0_33 *)((uint64_t)v65 * 52 + v63->f0x0_64);
                                v34 = 1;
                            }
                        }
                    }
                L_b57:
                    v68 = *(ptr_u *)&local_d0[8];
                    if (__builtin_expect(!!(v33 != NULL && v33 != v68), 0)) {
                        v69 = a1->f0x2a2_8;
                        local_e4 = 0xffffffff;
                        v70 = v69 + 1;
                        do {
                            if (v70 == 35 || v33 == NULL) {
                                v71 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_e0[8]));
                            } else {
                                v72 = ((struct s_140050480_35 *)(*(ptr_u *)local_d0));
                                *(uint64_u *)local_e0 = 0;
                                v73 = *(ptr_u *)&g_14a9e88c0;
                                v74 = v33->f0x14_32;
                                if ((uint8_t)sub_1435ec760(v73, v72->f0x14_32, v74) == 0) {
                                    local_bc = 0xffffffff;
                                    if ((uint8_t)sub_14126f950(v73, ((struct s_1409def80_0 *)(v72)), ((struct s_1409de670_35 *)(v33)), ((uint64_t)(&local_bc))) == 0) {
                                        a1->f0x298_32 = 9;
                                    } else {
                                        v75 = ((struct s_14057eb70_53 *)(*(ptr_u *)local_d0));
                                        v76 = *(ptr_u *)&g_14a9e88c0;
                                        v77 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)v75->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v75->f0x26_16 + local_bc) << 5) + 4);
                                        v78 = *(ptr_u *)(((char *)(v76)) + ((uint64_t)(uint16_t)v77 << 3) + 3120);
                                        if (v78 != NULL) {
                                            v79 = *(uint64_u *)v78;
                                            *(uint64_u *)local_b8 = (uint64_t)(v77 >> 16) * 52 + v79;
                                            if (v79 != 0) {
                                                v80 = (void *)(*(uint64_u *)&local_e0[8] + ((int64_t)(int32_t)v70 << 3));
                                                for (;;) {
                                                    v81 = ((struct s_140050480_35 *)(*(ptr_u *)local_b8));
                                                    if ((void *)v81 == v33) {
                                                        v82 = 0;
                                                        goto continue_b85;
                                                    }
                                                    if (local_e4 == -1) {
                                                        local_e4 = *(uint32_u *)v80 == v81->f0x14_32 ? 0xffffffff : v70;
                                                    }
                                                    sub_14509a710(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_e0[8])), v70, ((char *)((void *)v81)) + 20);
                                                    if (v70 == 34) {
                                                        v82 = 0;
                                                        v70 = 35;
                                                        goto continue_b85;
                                                    }
                                                    v83 = sub_1454432a0(v76, local_b8, local_d0, local_e0, 0);
                                                    v70 = v70 + 1;
                                                    if ((uint8_t)v83 == 0) {
                                                        v82 = 0;
                                                        goto continue_b85;
                                                    }
                                                    v80 = ((char *)(v80)) + 8;
                                                }
                                            }
                                        }
                                        a1->f0x298_32 = 6;
                                    }
                                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 8);
                                    v82 = 1;
                                    continue;
                                }
                                if (local_e4 == -1) {
                                    local_e4 = *(uint32_u *)(*(uint64_u *)&local_e0[8] + ((int64_t)(int32_t)v70 << 3)) == v74 ? 0xffffffff : v70;
                                }
                                v71 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_e0[8]));
                                sub_14509a710(v71, v70, ((char *)((void *)v33)) + 20);
                                v84 = v34 + 1;
                                if (__builtin_expect(!!(v84 < (int32_t)v10), 0)) {
                                    v85 = *(ptr_u *)&local_a8[8];
                                    v70 = v70 + 1;
                                    *(ptr_u *)local_d0 = v33;
                                    sub_142a77e50(v85, &local_ac, (uint32_t)v84);
                                    v86 = local_ac;
                                    v87 = (uint64_t)v86 & 0xffff;
                                    if (v87 != 0xffff && (uint32_t)v87 <= 4799) {
                                        v88 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v73)) + (v87 << 3) + 3120)));
                                        if (v88 != NULL) {
                                            v89 = v88->f0x8_16;
                                            v90 = v86 >> 16;
                                            v91 = v89 != 0;
                                            v92 = v88->f0x48_16 != 0;
                                            if (v90 < v89) {
                                                if ((v91 | v92) != 0) {
                                                    v82 = 0;
                                                    v33 = (struct s_143122ea0_33 *)((uint64_t)v90 * 52 + v88->f0x0_64);
                                                    v34 = v84;
                                                    continue;
                                                }
                                            }
                                            v82 = 0;
                                            v33 = NULL;
                                            v34 = v84;
                                            continue;
                                        }
                                    }
                                    v82 = 0;
                                    v33 = NULL;
                                    v34 = v84;
                                    continue;
                                }
                                a1->f0x2a5_8 = 1;
                            }
                            v93 = local_e4;
                            if (a1->f0xd0_32 != a1->f0xe0_32) {
                                v94 = v93;
                            } else {
                                sub_143120c20(v71);
                                v94 = v93 - 1;
                            }
                            sub_140589610(v71, 0);
                            if (v94 != -1) {
                                sub_1402f4cc0(v71, (uint32_t)((v94 > 1 ? v94 : 1) - 1), 0);
                            }
                            v95 = 7;
                            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v95);
                            return;
                        continue_b85:;
                        } while (v82 == 0);
                        return;
                    }
                }
            }
        }
    }
L_b90:
    v96 = (struct s_143122ea0_44 *)sub_1450fb340(a1->f0x29c_32);
    if (v96 != NULL && v96->f0x30_8 == 2) {
        v97 = (struct s_143122ea0_45 *)sub_144eb3750(v96->f0x9c_32);
        if (v97 != NULL) {
            if ((uint8_t)sub_144da28f0(v97->f0x9c_32) != 0) {
                if ((uint8_t)sub_144fa7490() != 0) {
                    a1->f0x260_64 = (a1->f0x260_64 & 0xfffffffffbfffff7) | 8;
                    v95 = 0;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v95);
                    return;
                }
            }
        }
    }
    a1->f0x298_32 = 9;
    v95 = 8;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v95);
    return;
}

struct s_143123810_0 *sub_143123810(struct s_143123810_0 *a1, struct s_143123810_1 *a2)
{
    v256_t v1;
    uint32_t v2, v8;
    void *v3, *v5, *v9;
    uint64_t v4, v6, v7, v10;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)a1 = v1;
    a1->f0x30_16 = a2->f0x30_16;
    *(uint128_u *)&a1->f0x38_32 = 0;
    v2 = a2->f0x3c_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v3 = (void *)a2->f0x40_64;
        v5 = (void *)sub_144d9c140(4, v4);
        a1->f0x40_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v2;
        memcpy(v5, v3, v4);
        a1->f0x3c_32 = v2;
    }
    a1->f0x48_32 = a2->f0x48_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        a1->f0x4c_64 = 0;
    }
    a1->f0x4c_64 = a2->f0x4c_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        a1->f0x54_32 = 0;
    }
    a1->f0x54_32 = a2->f0x54_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = a2->f0x58_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_64 = 16;
    v8 = a2->f0x70_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)a2)) + 116;
        if (v8 >= 17) {
            a1->f0x6c_32 = v8;
        }
        memcpy(((char *)((void *)a1)) + 116, v9, v8);
        a1->f0x70_32 = v8;
    }
    v10 = a2->f0x84_64;
    a1->f0x8a_64 = a2->f0x8a_64;
    a1->f0x84_64 = v10;
    return a1;
}

void sub_143123a10(struct s_143124450_0 *a1, void *a2, uint64_t a3, struct s_143124450_2 *a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm14;
    struct s_143123a10_32 *v1;
    uint32_t v2, v5, v6, v7, v12, v16, v22, v28, v32, v38, v41, v46, v53, v55, v59, v67, v68, v95, v99,
        v100, v104, v116, v117, v124, v129, v132, v136;
    float v3, v25, v37, v48, v49, v52, v65, v66, v69;
    uint64_t v4, v10, v11, v13, v21, v23, v26, v27, v29, v39, v40, v42, v45, v47, v50, v51, v54, v56,
        v64, v71, v76, v80, v81, v86, v87, v88, v94, v97, v98, v101, v108, v109, v113, v114, v115, v118,
        v120, v122, v123, v125, v133, v141;
    void *v8, *v9, *v19, *v20, *v24, *v35, *v36, *v43, *v62, *v63, *v96, *v107, *v121, *v139, *v140;
    struct s_143123a10_33 *v14;
    uint16_t v15, v31, v58, v103, v128, v135;
    uint8_t v17, v18, v33, v34, v60, v61, v105, v106, v130, v131, v137, v138;
    struct s_143123a10_34 *v30;
    uint128_t v44, v70, v74, v75, v77, v78, v79, v84;
    struct s_143123a10_35 *v57;
    v256_t v72, v73, v82, v83, v85, v89, v90, v91, v92, v93;
    struct s_143123a10_36 *v102;
    int64_t v110, v111, v112;
    struct s_14085fbc0_0 *v119;
    struct s_144eb5520_1 *v126;
    struct s_143123a10_37 *v127;
    struct s_143123a10_38 *v134;
    uint8_t local_3b8[80];
    uint8_t local_368[256];
    uint8_t local_268[160];
    uint8_t local_1c8[176];

    v1 = (struct s_143123a10_32 *)a5;
    *(uint64_u *)&local_3b8[48] = a3;
    *(ptr_u *)&local_3b8[64] = a2;
    *(uint32_u *)&local_1c8[168] = 20;
    *(uint64_u *)local_1c8 = 20;
    *(uint64_u *)&local_3b8[72] = 20;
    *(uint64_u *)&local_368[248] = 20;
    *(uint64_u *)&local_368[160] = 20;
    *(ptr_u *)&local_3b8[56] = a1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
        v2 = *(uint32_u *)&local_1c8[4];
        v3 = 0.0f;
    } else if (v1->f0x30_8 != 2) {
        sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
        v2 = *(uint32_u *)&local_1c8[4];
        v3 = 0.0f;
    } else {
        v4 = sub_144e24670(v1->f0x9c_32);
        if (v4 == 0) {
            sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
            v2 = *(uint32_u *)&local_1c8[4];
            v3 = 0.0f;
        } else {
            sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
            v5 = *(uint32_u *)&local_1c8[4];
            if (v5 == 0) {
                v3 = 0.0f;
                v6 = *(uint32_u *)&local_3b8[76];
                v7 = 0;
                goto L_b33;
            }
            v8 = *(ptr_u *)&g_14a9e88c0;
            v9 = (void *)(v4 + 4720);
            v10 = 0;
            v3 = 0.0f;
            v11 = *(uint32_u *)&local_368[252];
            do {
                v12 = *(uint32_u *)(local_3b8 + (v10 << 3) + 508);
                v13 = (uint64_t)v12 & 0xffff;
                if (v13 == 0xffff || (uint32_t)v13 > 4799) goto continue_b14;
                v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v13 << 3) + 3120)));
                if (v14 == NULL) goto continue_b14;
                v15 = v14->f0x8_16;
                v16 = v12 >> 16;
                v17 = v15 != 0;
                v18 = v14->f0x48_16 != 0;
                if (v16 >= v15 || (v17 | v18) == 0) goto continue_b14;
                v19 = (void *)v14->f0x0_64;
                if (v19 == NULL) goto continue_b14;
                v20 = ((char *)(v19)) + (uint64_t)v16 * 52;
                v21 = sub_1431245a0(((struct s_140005030_32 *)(v9)), ((struct s_140050480_35 *)(v20)));
                if ((uint32_t)v21 == -1) {
                    v21 = 0xffffffff;
                    v3 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v20)) + 45), *(float_u *)(g_1461633a0 + ((uint64_t)((uint64_t)v20 == *(uint64_u *)&local_3b8[48]) << 2)), v3);
                }
                v22 = v11 + 1;
                *(uint32_u *)&local_368[252] = v22;
                v23 = (uint64_t)local_3b8 + ((uint64_t)(uint32_t)v11 << 3);
                *(uint32_u *)(v23 + 336) = v10;
                *(uint32_u *)(v23 + 340) = v21;
                v11 = v22;
            continue_b14:
                v10 = v10 + 1;
            } while (v5 != v10);
            v2 = v5;
        }
    }
    if (v2 == 0) {
        v6 = *(uint32_u *)&local_3b8[76];
        v7 = 0;
    } else {
        v24 = *(ptr_u *)&g_14a9e88c0;
        v25 = 1.0f / v3;
        v26 = 0;
        v6 = *(uint32_u *)&local_3b8[76];
        v7 = 0;
        do {
            v27 = (uint64_t)local_3b8 + (v26 << 3);
            v28 = *(uint32_u *)(v27 + 508);
            v29 = (uint64_t)v28 & 0xffff;
            if (v29 == 0xffff || (uint32_t)v29 > 4799) goto continue_b29;
            v30 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v24)) + (v29 << 3) + 3120)));
            if (v30 == NULL) goto continue_b29;
            v31 = v30->f0x8_16;
            v32 = v28 >> 16;
            v33 = v31 != 0;
            v34 = v30->f0x48_16 != 0;
            if (v32 >= v31 || (v33 | v34) == 0) goto continue_b29;
            v35 = (void *)v30->f0x0_64;
            if (v35 == NULL || *(uint32_u *)(v27 + 340) != -1) goto continue_b29;
            v36 = ((char *)(v35)) + (uint64_t)v32 * 52;
            v37 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v36)) + 45) * *(float_u *)(g_1461633a0 + ((uint64_t)((uint64_t)v36 == *(uint64_u *)&local_3b8[48]) << 2));
            if (!(v37 > 0.0f)) {
                *(uint32_u *)(local_3b8 + ((uint64_t)v7 << 2) + 672) = v26;
                v7 = v7 + 1;
            } else {
                v38 = v6 + 1;
                *(uint32_u *)&local_3b8[76] = v38;
                v39 = (uint64_t)local_3b8 + ((uint64_t)v6 << 3);
                *(uint32_u *)(v39 + 80) = v26;
                *(float_u *)(v39 + 84) = v37 * v25;
                v6 = v38;
            }
        continue_b29:
            v26 = v26 + 1;
        } while (v2 != v26);
    }
L_b33:
    v40 = v6;
    *(uint32_u *)&local_1c8[172] = v7;
    sub_1431245c0(local_368, local_3b8 + (v40 << 3) + 80, v40);
    v41 = *(uint32_u *)&local_3b8[76];
    if (v41 == 0) {
        v42 = 0;
    } else {
        v43 = *(ptr_u *)&g_14a9e88c0;
        v44 = v_eq32x4(xmm10, xmm10);
        v45 = *(uint64_u *)&g_146df5b88;
        v46 = v41;
        v42 = 0;
        do {
            v47 = v46;
            v45 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            v48 = (float)(int32_t)((uint32_t)v45 & 0x7fff) * 3.051851e-5f;
            v49 = 0.0f;
            v50 = (uint64_t)local_368;
            v51 = v47 + (v46 == 0);
            do {
                v52 = v49 + *(float_u *)(v50 + 4);
                v49 = v52;
                if (!(v52 >= v48)) goto continue_b43;
                v53 = *(uint32_u *)v50;
                v54 = (uint32_t)v42 + 1;
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v42 << 2) + 248) = v53;
                v55 = *(uint32_u *)(local_3b8 + ((uint64_t)v53 << 3) + 508);
                v56 = (uint64_t)v55 & 0xffff;
                if (__builtin_expect(!!(v56 == 0xffff || (uint32_t)v56 > 4799), 0)) {
                    v42 = v54;
                    goto continue_b43;
                }
                v57 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v43)) + (v56 << 3) + 3120)));
                if (v57 == NULL) {
                    v42 = v54;
                    goto continue_b43;
                }
                v58 = v57->f0x8_16;
                v59 = v55 >> 16;
                v60 = v58 != 0;
                v61 = v57->f0x48_16 != 0;
                if (v59 >= v58) {
                    v42 = v54;
                    goto continue_b43;
                }
                if ((v60 | v61) == 0) {
                    v42 = v54;
                    goto continue_b43;
                }
                v62 = (void *)v57->f0x0_64;
                if (v62 == NULL) {
                    v42 = v54;
                    goto continue_b43;
                }
                v63 = ((char *)(v62)) + (uint64_t)v59 * 52;
                v64 = v50 + 8;
                v65 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v63)) + 45) * *(float_u *)(g_1461633a0 + ((uint64_t)((uint64_t)v63 == *(uint64_u *)&local_3b8[48]) << 2));
                v66 = v3 - v65;
                v3 = v66;
                memmove(((void *)(v50)), ((void *)(v64)), ((uint64_t)(local_368 + (v47 << 3) - v64)));
                v67 = *(uint32_u *)&local_3b8[76];
                v68 = v67 - 1;
                *(uint32_u *)&local_3b8[76] = v68;
                if (v67 == 1 || !(v66 > 0.0f)) {
                    v46 = v68;
                    v42 = v54;
                    break;
                }
                v69 = v65 / v66;
                v70 = insert128(xmm14, as_u32(v69), 0, 32);
                v71 = ((uint64_t)v68 + 7) & 0xfffffffffffffff8;
                v72 = zext256_64((uint64_t)v68 - 1);
                v73 = v_shuffle64x4(v72, v72, 0, 0, 0, 0);
                v74 = trunc128_256(v73) ^ u128(0x8000000000000000, 0x8000000000000000);
                v75 = u128(0x1, 0x0);
                v76 = 0;
                v77 = u128(0x3, 0x2);
                v78 = u128(0x5, 0x4);
                v79 = u128(0x7, 0x6);
                do {
                    v80 = v_truncsats32to16x4(v_sgt64x2(v75 ^ u128(0x8000000000000000, 0x8000000000000000), v74));
                    v81 = v_truncsats32to16x4(v44 ^ (((uint128_t)v80 << 64) | v80));
                    if (((uint8_t)v81 & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 84) = v69;
                    }
                    if (((uint8_t)(v81 >> 16) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 92) = v69;
                    }
                    v82 = xor256(v73, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v83 = concat256_128(v77, v75);
                    v84 = v_truncsats32to16x8(zext256_128(v70));
                    v85 = concat256_128(v84, v_truncsats32to16x8(v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)));
                    v86 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128) ^ v44);
                    if (((uint8_t)v86 & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 100) = v69;
                    }
                    if (((uint8_t)(v86 >> 16) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 108) = v69;
                    }
                    v87 = v_truncsats32to16x4(v_sgt64x2(v78 ^ u128(0x8000000000000000, 0x8000000000000000), v74));
                    v88 = v_truncsats32to16x4((((uint128_t)v87 << 64) | v87) ^ v44);
                    if (((uint8_t)(v88 >> 32) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 116) = v69;
                    }
                    if (((uint8_t)(v88 >> 48) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 124) = v69;
                    }
                    v89 = concat256_128(v79, v78);
                    v90 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82);
                    v91 = concat256_128(v_truncsats32to16x8(v90), v84);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128) ^ v44) >> 32) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 132) = v69;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v44 ^ extract128_256(v_shuffle16x16(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v76 << 3) + 140) = v69;
                    }
                    v76 = v76 + 8;
                    v92 = v_add64x4(v83, v256(0x8, 0x8, 0x8, 0x8));
                    v93 = v_add64x4(v89, v256(0x8, 0x8, 0x8, 0x8));
                    v75 = trunc128_256(v92);
                    v77 = extract128_256(v92, 128);
                    v78 = trunc128_256(v93);
                    v79 = extract128_256(v93, 128);
                } while (v71 != v76);
                v46 = v68;
                v42 = v54;
                break;
            continue_b43:
                v50 = v50 + 8;
                v51 = v51 - 1;
            } while (v51 != 0);
        } while (v46 != 0);
        *(uint64_u *)&g_146df5b88 = v45;
    }
    v94 = *(uint32_u *)&local_368[252];
    sub_140586fe0(local_268, ((struct s_140005030_32 *)(local_3b8 + (v94 << 3) + 336)), v94);
    v95 = *(uint32_u *)&local_368[252];
    if (v95 != 0) {
        v96 = *(ptr_u *)&g_14a9e88c0;
        v97 = 0;
        do {
            v98 = (uint64_t)local_3b8 + (v97 << 3);
            v99 = *(uint32_u *)(v98 + 336);
            v100 = *(uint32_u *)(local_3b8 + ((uint64_t)v99 << 3) + 508);
            v101 = (uint64_t)v100 & 0xffff;
            if (v101 == 0xffff || (uint32_t)v101 > 4799) goto continue_b79;
            v102 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v96)) + (v101 << 3) + 3120)));
            if (v102 == NULL) goto continue_b79;
            v103 = v102->f0x8_16;
            v104 = v100 >> 16;
            v105 = v103 != 0;
            v106 = v102->f0x48_16 != 0;
            if (v104 >= v103) goto continue_b79;
            if ((v105 | v106) == 0) goto continue_b79;
            v107 = (void *)v102->f0x0_64;
            if (v107 != NULL && *(uint8_t *)(((char *)(v107)) + (uint64_t)v104 * 52 + 45) != 0 && *(int32_u *)(v98 + 340) >= 0) {
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v42 << 2) + 248) = v99;
                v42 = (uint32_t)v42 + 1;
            }
        continue_b79:
            v97 = v97 + 1;
        } while (v95 != v97);
    }
    *(uint32_u *)&local_368[164] = v42;
    if (v7 != 0) {
        v108 = *(uint64_u *)&g_146df5b88;
        v109 = (uint64_t)(uint32_t)v108 * 0x5cdcfaa7 + (v108 >> 32);
        v110 = (uint32_t)v109 & 0x7fff;
        v111 = (int32_t)v7;
        v112 = v110 / v111;
        if ((int32_t)v112 != v112) __trap("de");
        v113 = (uint32_t)(v110 % v111);
        v114 = (uint64_t)(uint32_t)v109 * 0x5cdcfaa7 + (v109 >> 32);
        *(uint64_u *)&g_146df5b88 = v114;
        if (((uint8_t)v114 & 0x10) != 0) {
            v115 = 0;
            do {
                v116 = (uint32_t)v115 + 1;
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)(v42 + v115) << 2) + 248) = *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)((int32_t)(v113 + v115) % (int32_t)v7) << 2) + 672);
                v115 = v116;
            } while (v7 != v116);
            v117 = (uint32_t)v42 + v116;
        } else {
            v118 = v7;
            for (;;) {
                v117 = (uint32_t)v42 + 1;
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v42 << 2) + 248) = *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)((int32_t)(v113 + v118) % (int32_t)v7) << 2) + 672);
                if ((uint32_t)v118 != 1) {
                    v118 = (uint32_t)v118 - 1;
                    v42 = v117;
                } else {
                    break;
                }
            }
        }
        *(uint32_u *)&local_368[164] = v117;
        v42 = v117;
    }
    v119 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_3b8[64]));
    if ((uint32_t)v42 == 0) {
        return;
    }
    v120 = 0;
    v121 = *(ptr_u *)&g_14a9e88c0;
    do {
        v122 = (uint64_t)local_3b8 + ((uint64_t)*(uint32_u *)(local_3b8 + (v120 << 2) + 248) << 3);
        v123 = v122 + 504;
        v124 = *(uint32_u *)v123;
        v125 = (uint64_t)v124 & 0xffff;
        if (v125 == 0xffff) {
            v126 = NULL;
        } else if ((uint32_t)v125 > 4799) {
            v126 = NULL;
        } else {
            v127 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v121)) + (v125 << 3) + 3120)));
            if (v127 == NULL) {
                v126 = NULL;
            } else {
                v128 = v127->f0x8_16;
                v129 = v124 >> 16;
                v130 = v128 != 0;
                v131 = v127->f0x48_16 != 0;
                if (v129 >= v128) {
                    v126 = NULL;
                } else if ((v130 | v131) == 0) {
                    v126 = NULL;
                } else {
                    v126 = (struct s_144eb5520_1 *)((uint64_t)v129 * 52 + v127->f0x0_64);
                }
            }
        }
        v132 = *(uint32_u *)(v122 + 508);
        v133 = (uint64_t)v132 & 0xffff;
        if (v133 == 0xffff || (uint32_t)v133 > 4799) goto continue_b106;
        v134 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v121)) + (v133 << 3) + 3120)));
        if (v134 == NULL) goto continue_b106;
        v135 = v134->f0x8_16;
        v136 = v132 >> 16;
        v137 = v135 != 0;
        v138 = v134->f0x48_16 != 0;
        if (v136 >= v135) goto continue_b106;
        if ((v137 | v138) == 0 || v126 == NULL) goto continue_b106;
        v139 = (void *)v134->f0x0_64;
        if (v139 == NULL) goto continue_b106;
        v140 = ((char *)(v139)) + (uint64_t)v136 * 52;
        v141 = ((uint64_t)(sub_144eb5520(v121, v126, ((struct s_14006a390_1 *)(v140)))));
        if ((uint8_t)sub_14085fbc0(v119, 0, v126, ((struct s_14006a390_1 *)(v140)), v141, 0) != 0) {
            *(uint64_u *)*(uint64_u *)&local_3b8[56] = *(uint64_u *)v123;
            break;
        }
        v121 = *(ptr_u *)&g_14a9e88c0;
    continue_b106:
        v120 = v120 + 1;
    } while ((uint32_t)v42 != v120);
    return;
}

uint64_t sub_143124340(struct s_143124340_0 *a1, struct s_143124340_1 *a2, struct s_143124340_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v9, *v10, *v13, *v15, *v16, *v17;
    uint8_t v2, v12;
    uint64_t v4, v7;
    uint32_t v5, v8, v11, v14;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if ((a3->f0x10_8 & 8) == 0) {
        return 0;
    }
    v2 = a3->f0x2c_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (int16_t)a3->f0x26_16;
    v5 = a1->f0x4_32;
    v6 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v4 + v7) << 5) + 4);
        v9 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 3) + 3120);
        if (v9 == NULL) goto continue_1431243d4;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_1431243d4;
        v11 = *(uint32_u *)(((char *)(v10)) + (uint64_t)(v8 >> 16) * 52 + 20);
        if (((v11 == v5) & (a2->f0x14_32 != v11)) == 1) {
            *(uint8_t *)v1 = 1;
            *(uint32_u *)a4 = v5;
            return v7;
        }
    continue_1431243d4:
        v7 = v7 + 1;
    } while (v2 != v7);
    v12 = a1->f0x8_8;
    v7 = 0;
    do {
        v13 = ((char *)(v6)) + ((uint64_t)(uint32_t)(v4 + v7) << 5);
        v14 = *(uint32_u *)(((char *)(v13)) + 4);
        v15 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v14 << 3) + 3120);
        if (v15 == NULL) goto continue_143124421;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL || v12 != (uint8_t)(*(uint8_t *)(((char *)(v13)) + 27) == 0)) goto continue_143124421;
        v17 = ((char *)(v16)) + (uint64_t)(v14 >> 16) * 52;
        if ((*(uint8_t *)(((char *)(v17)) + 16) & 8) != 0) {
            *(uint32_u *)a4 = *(uint32_u *)(((char *)(v17)) + 20);
            return v7;
        }
    continue_143124421:
        v7 = v7 + 1;
    } while (v2 != v7);
    return 0;
}

void sub_143124450(struct s_143124450_0 *a1, struct s_143124450_1 *a2, struct s_143124450_2 *a3)
{
    void *v1, *v7, *v10, *v11, *v12;
    uint32_t v2, v6, v9, v13, v14, v16;
    struct s_143124450_2 *v3;
    uint8_t v4, v5;
    uint64_t v8, v15;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a3;
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = 0;
    v3 = a3;
    for (;;) {
        if (v2 == 21) {
            return;
        }
        v4 = v3->f0x2c_8;
        v5 = v4;
        if (v4 == 0) {
            return;
        }
        v2 = v2 + 1;
        v6 = 0;
        v7 = NULL;
        do {
            v8 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v6) << 5);
            if (a1->f0x8_8 != (uint8_t)(*(uint8_t *)(v8 + 27) == 0)) goto continue_b10;
            v9 = *(uint32_u *)(v8 + 4);
            v10 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v9 << 3) + 3120);
            if (v10 == NULL) goto continue_b10;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b10;
            v12 = ((char *)(v11)) + (uint64_t)(v9 >> 16) * 52;
            if ((*(uint8_t *)(((char *)(v12)) + 16) & 8) != 0) {
                if (v7 != NULL) {
                    return;
                }
                v7 = v12;
            } else {
                v14 = v3->f0x14_32;
                v13 = a2->f0x4_32;
                v15 = ((uint64_t)*(uint32_u *)(((char *)(v12)) + 20) << 32) | v14;
                a2->f0x4_32 = v13 + 1;
                *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v13 << 3) + 8) = v15;
                v5 = v3->f0x2c_8;
            }
        continue_b10:
            v16 = v6 + 1;
            v6 = v16;
        } while (v6 < v5);
        if (v7 != NULL) {
            local_58 = (uint64_t)v7;
            local_50 = 0;
            if ((uint8_t)sub_1405814f0(v1, &local_58, &local_48, &local_50, ((uint64_t)(a3)), 0xffffffff) != 0) goto continue_143124572;
        }
        return;
    continue_143124572:
        v3 = (struct s_143124450_2 *)local_58;
        local_48 = (uint64_t)v3;
        if (v3 == a3) {
            return;
        }
    }
}

int32_t sub_1431245a0(struct s_140583470_0 *a1, struct s_1431245a0_1 *a2)
{
    if (a2 == NULL) {
        return 0xffffffff;
    }
    return sub_140583470(a1, a2->f0x14_32);
}

void sub_1431245c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v58, v61, v65, v67, v68, v76, v90, v97, v153, v160;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v46, *v48, *v53, *v55, *v59, *v62, *v63, *v69, *v70, *v74,
        *v79, *v80, *v81, *v84, *v85, *v87, *v88, *v93, *v94, *v99, *v109, *v110, *v111, *v113, *v116,
        *v118, *v119, *v122, *v124, *v125, *v128, *v130, *v132, *v134, *v136, *v137, *v139, *v140, *v141,
        *v143, *v145, *v147, *v149, *v150, *v151, *v152, *v157, *v158, *v159, *v161, *v162;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    float v8, v19, v25, v40, v47, v49, v50, v51, v54, v60, v64, v71, v73, v75, v77, v82, v86, v89, v91,
        v95, v98, v100, v101, v103, v104, v106, v112, v114, v120, v121, v154, v156;
    uint32_t v9, v23, v52, v56, v57, v66, v72, v78, v83, v92, v96, v105, v107, v108, v115, v117, v123,
        v126, v127, v129, v131, v133, v135, v138, v142, v144, v146, v148, v155;
    bool v102;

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
                    v7 = ((char *)(a1)) + (v3 << 3);
                    v8 = *(float_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)(a1)) + (v11 << 4);
                            if (*(float_u *)(((char *)(v12)) + 20) > *(float_u *)(((char *)(v12)) + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)(a1)) + (v10 << 3);
                            v14 = ((char *)(a1)) + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)(a1)) + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)(a1)) + (v17 << 3);
                            v19 = *(float_u *)(((char *)(v18)) + 4);
                            if (!(v19 > v8)) break;
                            v20 = ((char *)(a1)) + (v10 << 3);
                            *(uint32_u *)v20 = *(uint32_u *)v18;
                            *(float_u *)(((char *)(v20)) + 4) = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)(a1)) + (v10 << 3);
                    *(uint32_u *)v21 = v9;
                    *(float_u *)(((char *)(v21)) + 4) = v8;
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
                    v22 = ((char *)(a2)) - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)(a2)) - 4;
                    v25 = *(float_u *)v24;
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    *(uint32_u *)v24 = *(uint32_u *)(((char *)(a1)) + 4);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 4);
                            if (*(float_u *)(((char *)(v32)) + 20) > *(float_u *)(((char *)(v32)) + 12)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)(a1)) + (v30 << 3);
                            v34 = ((char *)(a1)) + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)(a1)) + (v27 << 3);
                        v36 = ((char *)(a1)) + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b126;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)(a1)) + (v38 << 3);
                        v40 = *(float_u *)(((char *)(v39)) + 4);
                        if (!(v40 > v25)) break;
                        v41 = ((char *)(a1)) + (v30 << 3);
                        *(uint32_u *)v41 = *(uint32_u *)v39;
                        *(float_u *)(((char *)(v41)) + 4) = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b126:
                    v42 = ((char *)(a1)) + (v30 << 3);
                    *(uint32_u *)v42 = v23;
                    *(float_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)(a2)) - 8;
            v44 = ((char *)(a1)) + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = ((char *)(v44)) + 4;
                v47 = *(float_u *)v46;
                v48 = ((char *)(a1)) + 4;
                v49 = *(float_u *)v48;
                if (!(v47 > v49)) {
                    v50 = v47;
                    v51 = v49;
                } else {
                    *(uint32_u *)v44 = *(uint32_u *)a1;
                    v52 = *(uint32_u *)v44;
                    *(uint32_u *)a1 = v52;
                    *(float_u *)v48 = v47;
                    *(float_u *)v46 = v49;
                    v50 = *(float_u *)v46;
                    v51 = v47;
                }
                v53 = ((char *)(a2)) - 4;
                v54 = *(float_u *)v53;
                if (!(v54 > v50)) {
                    v55 = v44;
                } else {
                    if (v43 != v44) {
                        v56 = *(uint32_u *)v43;
                        *(uint32_u *)v43 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v56;
                        *(float_u *)v53 = v50;
                        *(float_u *)v46 = v54;
                        v50 = v54;
                        v51 = *(float_u *)v48;
                    }
                    if (!(v50 > v51)) {
                        v55 = v44;
                    } else {
                        v57 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v57;
                        *(float_u *)v46 = v51;
                        *(float_u *)v48 = v50;
                        v55 = v44;
                    }
                }
            } else {
                v58 = v45 + 1;
                v59 = ((char *)(a1)) + 4;
                v60 = *(float_u *)v59;
                v61 = v58 & 0xfffffffffffffff8;
                v62 = ((char *)(a1)) + v61;
                v63 = ((char *)(v62)) + 4;
                v64 = *(float_u *)v63;
                v65 = v58 >> 3;
                if (v64 > v60) {
                    v66 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v66;
                    *(float_u *)v63 = v60;
                    *(float_u *)v59 = v64;
                    v64 = *(float_u *)v63;
                }
                v67 = v65 << 1;
                v68 = v65 << 4;
                v69 = ((char *)(a1)) + v68;
                v70 = ((char *)(v69)) + 4;
                v71 = *(float_u *)v70;
                if (v71 > v64) {
                    v72 = *(uint32_u *)v69;
                    *(uint32_u *)v69 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v72;
                    *(float_u *)v70 = v64;
                    *(float_u *)v63 = v71;
                    v73 = *(float_u *)v59;
                    if (v71 > v73) {
                        *(uint32_u *)v62 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v72;
                        *(float_u *)v63 = v73;
                        *(float_u *)v59 = v71;
                    }
                }
                v74 = ((char *)(v44)) + 4;
                v75 = *(float_u *)v74;
                v76 = -v65;
                v77 = *(float_u *)(((char *)(v44)) - v61 + 4);
                if (v75 > v77) {
                    v78 = *(uint32_u *)v44;
                    v79 = ((char *)(v44)) + (v76 << 3);
                    *(uint32_u *)v44 = *(uint32_u *)v79;
                    *(uint32_u *)v79 = v78;
                    *(float_u *)v74 = v77;
                    *(float_u *)(((char *)(v79)) + 4) = v75;
                    v75 = *(float_u *)v74;
                }
                v80 = ((char *)(v44)) + v61;
                v81 = ((char *)(v80)) + 4;
                v82 = *(float_u *)v81;
                if (__builtin_expect(!!(v82 > v75), 1)) {
                    *(uint32_u *)v80 = *(uint32_u *)v44;
                    v83 = *(uint32_u *)v80;
                    *(uint32_u *)v44 = v83;
                    *(float_u *)v81 = v75;
                    *(float_u *)v74 = v82;
                    v84 = ((char *)(v44)) + (v76 << 3);
                    v85 = ((char *)(v84)) + 4;
                    v86 = *(float_u *)v85;
                    if (v82 > v86) {
                        *(uint32_u *)v44 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v83;
                        *(float_u *)v74 = v86;
                        *(float_u *)v85 = v82;
                    }
                }
                v87 = ((char *)(v43)) + (v76 << 3);
                v88 = ((char *)(v87)) + 4;
                v89 = *(float_u *)v88;
                v90 = -v67;
                v91 = *(float_u *)(((char *)(v43)) - v68 + 4);
                if (v89 > v91) {
                    v92 = *(uint32_u *)v87;
                    v93 = ((char *)(v43)) + (v90 << 3);
                    *(uint32_u *)v93 = v92;
                    *(uint32_u *)v87 = *(uint32_u *)v93;
                    *(float_u *)v88 = v91;
                    *(float_u *)(((char *)(v93)) + 4) = v89;
                    v89 = *(float_u *)v88;
                }
                v94 = ((char *)(a2)) - 4;
                v95 = *(float_u *)v94;
                if (v95 > v89) {
                    *(uint32_u *)v43 = *(uint32_u *)v87;
                    v96 = *(uint32_u *)v43;
                    *(uint32_u *)v87 = v96;
                    *(float_u *)v94 = v89;
                    *(float_u *)v88 = v95;
                    v97 = v90 << 3;
                    v98 = *(float_u *)(((char *)(a2)) + v97 - 4);
                    if (v95 > v98) {
                        v99 = ((char *)(v43)) + v97;
                        *(uint32_u *)v99 = v96;
                        *(uint32_u *)v87 = *(uint32_u *)v99;
                        *(float_u *)v88 = v98;
                        *(float_u *)(((char *)(v99)) + 4) = v95;
                    }
                }
                v100 = *(float_u *)v74;
                v101 = *(float_u *)v63;
                v102 = v65 == (uint64_t)v3;
                if (v102 || !(v100 > v101)) {
                    v103 = v100;
                    v104 = v101;
                } else {
                    v105 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v105;
                    *(float_u *)v74 = v101;
                    *(float_u *)v63 = v100;
                    v103 = *(float_u *)v74;
                    v104 = v100;
                }
                v106 = *(float_u *)v88;
                if (__builtin_expect(!!(!(v106 > v103)), 0)) {
                    v55 = v44;
                } else {
                    if (v87 != v44) {
                        *(uint32_u *)v87 = *(uint32_u *)v44;
                        v107 = *(uint32_u *)v87;
                        *(uint32_u *)v44 = v107;
                        *(float_u *)v88 = v103;
                        *(float_u *)v74 = v106;
                        v103 = v106;
                        v104 = *(float_u *)v63;
                    }
                    if (v102) {
                        v55 = v44;
                    } else if (!(v103 > v104)) {
                        v55 = v44;
                    } else {
                        v108 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = v108;
                        *(float_u *)v74 = v104;
                        *(float_u *)v63 = v103;
                        v55 = v44;
                    }
                }
            }
            while ((uint64_t)v55 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)(v55)) - 4), *(float_u *)(((char *)(v55)) + 4))) break;
                v55 = ((char *)(v55)) - 8;
            }
            v109 = ((char *)(v44)) + 8;
            while ((uint64_t)v109 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(((char *)(v109)) + 4), *(float_u *)(((char *)(v55)) + 4))) break;
                v109 = ((char *)(v109)) + 8;
            }
            v110 = v109;
            v111 = v55;
            for (;;) {
                for (; (uint64_t)v110 < (uint64_t)a2; v110 = ((void *)((uint64_t)v110 + 8))) {
                    v112 = *(float_u *)(((char *)(v55)) + 4);
                    v113 = ((char *)(v110)) + 4;
                    v114 = *(float_u *)v113;
                    if (v112 > v114) continue;
                    if (v114 > v112) break;
                    if (v110 != v109) {
                        *(uint32_u *)v109 = *(uint32_u *)v110;
                        v115 = *(uint32_u *)v109;
                        *(uint32_u *)v110 = v115;
                        v116 = ((char *)(v109)) + 4;
                        v117 = *(uint32_u *)v116;
                        *(float_u *)v116 = v114;
                        *(uint32_u *)v113 = v117;
                    }
                    v109 = ((char *)(v109)) + 8;
                }
                if ((uint64_t)v111 <= (uint64_t)a1) {
                    v118 = v111;
                } else {
                    do {
                        v119 = ((char *)(v111)) - 4;
                        v120 = *(float_u *)v119;
                        v121 = *(float_u *)(((char *)(v55)) + 4);
                        if (!(v120 > v121)) {
                            if (v121 > v120) {
                                v118 = v111;
                                goto L_b62;
                            }
                            v122 = ((char *)(v55)) - 8;
                            if (v111 == v55) {
                                v55 = v122;
                            } else {
                                v123 = *(uint32_u *)v122;
                                v124 = ((char *)(v111)) - 8;
                                *(uint32_u *)v122 = *(uint32_u *)v124;
                                *(uint32_u *)v124 = v123;
                                v125 = ((char *)(v55)) - 4;
                                v126 = *(uint32_u *)v125;
                                *(float_u *)v125 = v120;
                                *(uint32_u *)v119 = v126;
                                v55 = v122;
                            }
                        }
                        v111 = ((char *)(v111)) - 8;
                    } while ((uint64_t)v111 > (uint64_t)a1);
                    v118 = v111;
                }
            L_b62:
                if (v110 == a2 && v118 == a1) break;
                if (v118 == a1) {
                    if (v109 != v110 && v55 != v109) {
                        v127 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v127;
                        v128 = ((char *)(v55)) + 4;
                        v129 = *(uint32_u *)v128;
                        v130 = ((char *)(v109)) + 4;
                        *(uint32_u *)v128 = *(uint32_u *)v130;
                        *(uint32_u *)v130 = v129;
                    }
                    if (v55 != v110) {
                        v131 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)v110;
                        *(uint32_u *)v110 = v131;
                        v132 = ((char *)(v55)) + 4;
                        v133 = *(uint32_u *)v132;
                        v134 = ((char *)(v110)) + 4;
                        *(uint32_u *)v132 = *(uint32_u *)v134;
                        *(uint32_u *)v134 = v133;
                    }
                    v109 = ((char *)(v109)) + 8;
                    v110 = ((char *)(v110)) + 8;
                    v55 = ((char *)(v55)) + 8;
                    v111 = v118;
                } else {
                    v111 = ((char *)(v118)) - 8;
                    if (v110 == a2) {
                        if (v118 != v55) {
                            v135 = *(uint32_u *)v111;
                            v136 = ((char *)(v55)) - 8;
                            *(uint32_u *)v111 = *(uint32_u *)v136;
                            *(uint32_u *)v136 = v135;
                            v137 = ((char *)(v118)) - 4;
                            v138 = *(uint32_u *)v137;
                            v139 = ((char *)(v55)) - 4;
                            *(uint32_u *)v137 = *(uint32_u *)v139;
                            *(uint32_u *)v139 = v138;
                        }
                        v140 = ((char *)(v55)) - 8;
                        v141 = ((char *)(v109)) - 8;
                        if (v55 == v109) {
                            v109 = v141;
                            v55 = v140;
                        } else {
                            v142 = *(uint32_u *)v140;
                            *(uint32_u *)v140 = *(uint32_u *)v141;
                            *(uint32_u *)v141 = v142;
                            v143 = ((char *)(v55)) - 4;
                            v144 = *(uint32_u *)v143;
                            v145 = ((char *)(v109)) - 4;
                            *(uint32_u *)v143 = *(uint32_u *)v145;
                            *(uint32_u *)v145 = v144;
                            v109 = v141;
                            v55 = v140;
                        }
                    } else {
                        if (v110 != v111) {
                            v146 = *(uint32_u *)v110;
                            *(uint32_u *)v110 = *(uint32_u *)v111;
                            *(uint32_u *)v111 = v146;
                            v147 = ((char *)(v110)) + 4;
                            v148 = *(uint32_u *)v147;
                            v149 = ((char *)(v118)) - 4;
                            *(uint32_u *)v147 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v148;
                        }
                        v110 = ((char *)(v110)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v55 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v109)), 1)) {
                sub_1431245c0(v109, a2, a3);
                v2 = v55;
                a2 = v55;
                v109 = a1;
            } else {
                sub_1431245c0(a1, v55, a3);
                v2 = a2;
                a1 = v109;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v109;
    }
    if (a1 == a2) {
        return;
    }
    v150 = ((char *)(a1)) + 8;
    if (v150 == a2) {
        return;
    }
    v151 = ((char *)(a1)) + 4;
    v152 = a1;
    v153 = 8;
    do {
        v154 = *(float_u *)(((char *)(v152)) + 12);
        v155 = *(uint32_u *)(((char *)(v152)) + 8);
        if (!(v154 > *(float_u *)v151)) {
            v156 = *(float_u *)(((char *)(v150)) - 4);
            if (__builtin_expect(!!(!(v154 > v156)), 1)) {
                v157 = v150;
            } else {
                v158 = v150;
                do {
                    v157 = ((char *)(v158)) - 8;
                    *(uint32_u *)v158 = *(uint32_u *)v157;
                    *(float_u *)(((char *)(v158)) + 4) = v156;
                    v156 = *(float_u *)(((char *)(v158)) - 12);
                    v158 = v157;
                } while (v154 > v156);
            }
            *(uint32_u *)v157 = v155;
            v159 = ((char *)(v157)) + 4;
        } else {
            v160 = v153;
            do {
                v161 = ((char *)(a1)) + v160;
                *(uint32_u *)v161 = *(uint32_u *)(((char *)(v161)) - 8);
                *(uint32_u *)(((char *)(v161)) + 4) = *(uint32_u *)(((char *)(v161)) - 4);
                v160 = v160 - 8;
            } while (v160 != 0);
            *(uint32_u *)a1 = v155;
            v159 = v151;
        }
        *(float_u *)v159 = v154;
        v162 = ((char *)(v150)) + 8;
        v152 = v150;
        v150 = v162;
        v153 = v153 + 8;
    } while (v150 != a2);
    return;
}

void sub_143124de0(struct class_1463cd620 *a1, struct s_143124de0_1 *a2)
{
    uint32_t v1, v14, v18, v25, v30, v43, v44, v55, v66, v70, v74, v79;
    struct s_140830a10_0 *v2;
    struct s_143124de0_32 *v3;
    uint128_t v4;
    struct s_143124de0_33 *v5;
    int32_t v6, v9, v41, v56, v58, v68, v69, v83;
    float v7, v36, v38, v39, v42, v46;
    void *v8, *v10, *v13, *v21, *v26, *v33, *v34, *v51, *v61, *v65, *v76;
    uint64_t v11, v12, v15, v24, v27, v37, v40, v45, v60, v62, v63, v64, v67, v75;
    struct s_143124de0_34 *v16;
    uint16_t v17, v29, v48, v78;
    uint8_t v19, v20, v81;
    struct s_143124de0_35 *v22, *v52, *v71;
    struct s_1405d7e90_0 *v23;
    struct s_143124de0_36 *v28;
    bool v31, v32, v49, v50, v57, v80;
    struct s_143124de0_37 *v35;
    struct s_143124de0_45 *v47;
    struct s_143124de0_46 *v53;
    struct s_143124de0_47 *v54;
    struct s_143124de0_43 *v59;
    struct s_1405d7e90_0 *v72;
    struct s_143124de0_41 *v73;
    struct s_143124de0_42 *v77;
    struct s_144eb5520_2 *v82;
    uint8_t local_1f8[64];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[24];

    if (__builtin_expect(!!(a2->f0x8_8 != 1), 1)) {
        return;
    }
    if ((a1->f0x2a6_8 & 8) == 0 || (a1->f0x263_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x29c_32;
    *(ptr_u *)&local_1f8[48] = a2;
    v2 = (struct s_140830a10_0 *)sub_145884530(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143124de0_32 *)sub_140c45dd0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = sub_1416023b0(v2);
    } else {
        v4 = v3->f0x2b0_32;
    }
    v5 = ((struct s_140057810_32 *)(*(ptr_u *)&local_1f8[48]));
    v6 = v5->f0xc_32;
    if (v6 < 3) {
        return;
    }
    v7 = as_f32((uint32_t)v4) + 10.0f;
    v8 = (void *)v5->f0x0_64;
    v9 = 1;
    v10 = *(ptr_u *)&g_14a9e88c0;
    v11 = (uint32_t)v6;
    do {
        v12 = v9;
        v13 = ((char *)(v8)) + (v12 << 2);
        v14 = *(uint32_u *)v13;
        v15 = (uint64_t)v14 & 0xffff;
        if (__builtin_expect(!!(v15 != 0xffff), 0)) {
            if ((uint32_t)v15 <= 4799) {
                v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v15 << 3) + 3120)));
                if (v16 != NULL) {
                    v17 = v16->f0x8_16;
                    v18 = v14 >> 16;
                    v19 = v17 != 0;
                    v20 = v16->f0x48_16 != 0;
                    if (v18 < v17) {
                        if ((v19 | v20) != 0) {
                            v21 = (void *)v16->f0x0_64;
                            if (v21 != NULL) {
                                v22 = ((struct s_14006a390_1 *)(((char *)(v21)) + (uint64_t)v18 * 52));
                                if (v22->f0x2c_8 >= 3) {
                                    v23 = (struct s_1405d7e90_0 *)sub_1405d7f00(v22->f0x14_32);
                                    if (v23 != NULL) {
                                        v24 = ((uint64_t)(sub_1405d7e90(v23, *(uint32_u *)(((char *)(v13)) - 4))));
                                        v25 = *(uint32_u *)(v24 + ((uint64_t)((uint32_t)*(uint8_t *)(v24 + 18) ^ 1) << 2) + 8);
                                        v26 = ((char *)(v13)) + 4;
                                        if (v25 != *(uint32_u *)v26 && *(uint8_t *)(v24 + 19) == 0) {
                                            *(ptr_u *)local_1a8 = v22;
                                            v27 = (uint64_t)v25 & 0xffff;
                                            if (v27 == 0xffff || (uint32_t)v27 > 4799) {
                                                return;
                                            }
                                            v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v27 << 3) + 3120)));
                                            if (v28 == NULL) {
                                                return;
                                            }
                                            v29 = v28->f0x8_16;
                                            v30 = v25 >> 16;
                                            v31 = v29 != 0;
                                            v32 = v28->f0x48_16 != 0;
                                            if (v30 >= v29 || (v31 | v32) == 0) {
                                                return;
                                            }
                                            v33 = (void *)v28->f0x0_64;
                                            v34 = ((char *)(v33)) + (uint64_t)v30 * 52;
                                            local_1b8 = (uint64_t)v34;
                                            if (v33 == NULL) {
                                                return;
                                            }
                                            *(ptr_u *)&local_1f8[40] = v10;
                                            *(uint64_u *)&local_1a8[16] = v12 + 1;
                                            *(ptr_u *)&local_1a8[8] = v26;
                                            *(uint64_u *)&local_1f8[56] = (uint32_t)(v9 + 1);
                                            v35 = (struct s_143124de0_37 *)sub_144eb5520(v10, v22, ((struct s_14006a390_1 *)(v34)));
                                            local_1b0 = (uint64_t)v35;
                                            v36 = v7 + (float)(int32_t)(uint32_t)v35->f0x1c_8;
                                            v37 = 0;
                                            v38 = 0.0f;
                                            for (;;) {
                                                do {
                                                    if ((uint32_t)v37 <= 63) {
                                                        *(uint32_u *)(local_1f8 + ((uint64_t)(uint32_t)v37 << 2) + 112) = *(uint32_u *)(local_1b8 + 20);
                                                        v37 = (uint32_t)v37 + 1;
                                                    }
                                                    v39 = v38 + (float)(int32_t)(uint32_t)*(uint8_t *)(local_1b0 + 28);
                                                    v38 = v39;
                                                    if (!(v39 >= v36)) continue;
                                                L_14312513b:
                                                    v40 = v37 << 1;
                                                    v41 = *(uint64_u *)&local_1f8[56] + v40;
                                                    if (v41 > 200) {
                                                        *(uint8_t *)(*(uint64_u *)&local_1f8[48] + 9) = 0;
                                                        if (*(int32_u *)&local_1f8[56] >= (int32_t)v11) {
                                                            v42 = 0.0f;
                                                        } else {
                                                            v43 = *(uint32_u *)*(uint64_u *)&local_1a8[8];
                                                            v44 = v43 >> 16;
                                                            v45 = (uint64_t)v44 * 52;
                                                            v46 = 0.0f;
                                                            for (;;) {
                                                                if ((uint16_t)v43 > 4799) {
                                                                    v42 = 0.0f;
                                                                    break;
                                                                }
                                                                v47 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[40] + ((uint64_t)(uint16_t)v43 << 3) + 3120)));
                                                                if (v47 != NULL) {
                                                                    v48 = v47->f0x8_16;
                                                                    v49 = v48 != 0;
                                                                    v50 = v47->f0x48_16 != 0;
                                                                    if (v44 < v48 && (v49 | v50) != 0) {
                                                                        v51 = (void *)v47->f0x0_64;
                                                                        if (v51 != NULL) {
                                                                            v52 = ((struct s_14006a390_1 *)(((char *)(v51)) + v45));
                                                                            v53 = (struct s_143124de0_46 *)sub_144eb5520(((void *)(*(uint64_u *)&local_1f8[40])), v22, v52);
                                                                            if (v53 != NULL) goto continue_1431252c3;
                                                                        }
                                                                    }
                                                                }
                                                                v42 = v46;
                                                                break;
                                                            continue_1431252c3:
                                                                v22 = v52;
                                                                v46 = v46 + (float)(int32_t)(uint32_t)v53->f0x1c_8;
                                                            }
                                                        }
                                                        v54 = ((struct s_140761840_46 *)(*(ptr_u *)&local_1f8[48]));
                                                        v55 = *(uint64_u *)&local_1f8[56];
                                                        v54->f0x10_f32 = v54->f0x10_f32 - v42;
                                                        v54->f0xc_32 = v55;
                                                        return;
                                                    }
                                                    v56 = v11 + (uint32_t)v40;
                                                    v57 = v56 < 201;
                                                    v58 = ~v9 + (uint32_t)v11 + (v57 ? 0 : 200 - v56);
                                                    if (v58 >= 1) {
                                                        memmove(((char *)(v8)) + ((int64_t)v41 << 2), ((void *)(*(uint64_u *)&local_1a8[8])), (uint64_t)(uint32_t)v58 << 2);
                                                    }
                                                    v59 = ((struct s_143124de0_43 *)(*(ptr_u *)&local_1f8[48]));
                                                    v60 = *(uint64_u *)&local_1a8[16];
                                                    if ((int32_t)v37 >= 1) {
                                                        v61 = ((char *)(v8)) + (v60 << 2);
                                                        v62 = 0;
                                                        while ((int64_t)(v60 + v62) <= 199) {
                                                            v63 = v62 << 2;
                                                            *(uint32_u *)(((char *)(v61)) + v63) = *(uint32_u *)(local_1f8 + v63 + 112);
                                                            v62 = v62 + 1;
                                                            if ((uint32_t)v37 == v62) break;
                                                        }
                                                        if ((uint32_t)v37 != 1) {
                                                            v64 = (uint32_t)(v37 - 1);
                                                            v65 = ((char *)(v8)) + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)&local_1f8[56] + (uint32_t)v37) << 2);
                                                            v66 = (uint32_t)v37 - 2;
                                                            v67 = 0;
                                                            do {
                                                                *(uint32_u *)(((char *)(v65)) + (v67 << 2)) = *(uint32_u *)(local_1f8 + ((uint64_t)v66 << 2) + 112);
                                                                v67 = v67 + 1;
                                                                v66 = v66 - 1;
                                                            } while (v64 != v67);
                                                        }
                                                    }
                                                    v69 = v56 < 200 ? v56 : 200;
                                                    v68 = (uint32_t)v40 + v9;
                                                    *(uint32_u *)(((char *)(v8)) + ((int64_t)v68 << 2)) = *(uint32_u *)v13;
                                                    v59->f0x10_f32 = f32_fma(2.0f, v39, v59->f0x10_f32);
                                                    v59->f0xc_32 = v69;
                                                    if (!v57) {
                                                        v59->f0x9_8 = 0;
                                                    }
                                                    v70 = v68;
                                                    v11 = (uint32_t)v69;
                                                    v10 = *(ptr_u *)&local_1f8[40];
                                                    goto continue_b20;
                                                } while ((uint8_t)sub_1454432a0(((void *)(*(uint64_u *)&local_1f8[40])), &local_1b8, local_1a8, &local_1b0, ((uint64_t)(v22))) != 0);
                                                v71 = (struct s_143124de0_35 *)local_1b8;
                                                if (v71->f0x2c_8 < 3) goto L_14312513b;
                                                v72 = (struct s_1405d7e90_0 *)sub_1405d7f00(v71->f0x14_32);
                                                v73 = (struct s_143124de0_41 *)sub_1405d7e90(v72, *(uint32_u *)(*(uint64_u *)local_1a8 + 20));
                                                v74 = *(uint32_u *)(((char *)((void *)v73)) + ((uint64_t)((uint32_t)v73->f0x12_8 ^ 1) << 2) + 8);
                                                *(ptr_u *)local_1a8 = v71;
                                                v75 = (uint64_t)v74 & 0xffff;
                                                if (v75 != 0xffff) {
                                                    v76 = *(ptr_u *)&local_1f8[40];
                                                    if ((uint32_t)v75 <= 4799) {
                                                        v77 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v76)) + (v75 << 3) + 3120)));
                                                        if (v77 != NULL) {
                                                            v78 = v77->f0x8_16;
                                                            v79 = v74 >> 16;
                                                            v80 = v78 != 0;
                                                            v81 = v77->f0x48_16 != 0;
                                                            if (v79 < v78) {
                                                                if ((v80 | v81) == 0) {
                                                                    v82 = NULL;
                                                                    goto continue_b43;
                                                                }
                                                                v82 = (struct s_144eb5520_2 *)((uint64_t)v79 * 52 + v77->f0x0_64);
                                                                goto continue_b43;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v76 = *(ptr_u *)&local_1f8[40];
                                                }
                                                v82 = NULL;
                                            continue_b43:
                                                local_1b8 = (uint64_t)v82;
                                                local_1b0 = ((uint64_t)(sub_144eb5520(v76, v71, v82)));
                                                v22 = v71;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v70 = v9;
    continue_b20:
        v83 = v70 + 1;
        v9 = v83;
    } while (v9 < (int32_t)(v11 - 1));
    return;
}

int16_t sub_143125310(struct class_1463cd620 *a1, int32_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint16_t local_1e;
    uint32_t local_1c;

    local_1e = 0xffff;
    if ((uint8_t)sub_1405813a0(a1, (uint32_t)a2, &local_1e, a3) == 0) {
        v1 = ((char *)((void *)a1)) + ((int64_t)a2 << 3);
        v2 = *(uint32_u *)(((char *)(v1)) + 200);
        sub_1431197a0(&local_1c, v2, *(uint32_u *)(((char *)(v1)) + 192), 1);
        v3 = local_1c;
        *(uint32_u *)a3 = v3;
        if ((uint16_t)v3 != 0xffff) {
            sub_140c46310(((void *)(*(uint64_u *)&g_14a9e88c0)), v2, v3, &local_1e);
        }
    }
    return local_1e;
}

void sub_143125390(struct s_143125390_0 *a1, void *a2, struct s_143125390_2 *a3, struct s_143125390_3 *a4, uint64_t a5)
{
    void *v1, *v27, *v28;
    struct s_143125390_32 *v2;
    uint8_t v3, v4, v7, v18, v19, v25, v26, v40, v41;
    uint32_t v5, v6, v12, v17, v20, v24, v35, v39;
    uint64_t v8, v10, v11, v13, v21, v29, v31, v34, v36;
    float v9, v32, v33, v42, v55;
    struct s_143125390_34 *v14;
    struct s_143125390_33 *v15;
    uint16_t v16, v23, v38;
    struct s_143125390_35 *v22;
    struct s_143125390_36 *v30;
    struct s_143125390_38 *v37;
    uint128_t v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint8_t local_1d8[88];
    uint8_t local_180[8];
    uint8_t local_16c[148];

    v1 = *(ptr_u *)&g_14a9e88c0;
    *(ptr_u *)&local_1d8[80] = a2;
    v2 = (struct s_143125390_32 *)sub_144eb5520(v1, a3, a4);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x1b_8 == 0;
    }
    a1->f0x8_8 = v3;
    *(ptr_u *)&local_1d8[72] = a3;
    if (a3 == NULL) {
        v4 = 0;
    } else if (a4 == NULL) {
        v4 = 0;
    } else if ((a3->f0x10_32 & 8) == 0) {
        v4 = 0;
    } else {
        v4 = (a4->f0x10_8 & 8) >> 3;
    }
    *(ptr_u *)&local_1d8[56] = a1;
    *(uint64_u *)local_180 = 20;
    sub_143124450(a1, ((struct s_140001550_33 *)(local_180)), a4);
    v5 = *(uint32_u *)&local_180[4];
    if (v5 == 0) {
        return;
    }
    if (v4 != 0) {
        v6 = 0;
    } else {
        v6 = 0x41a00000;
    }
    v7 = v4 | (v5 == 1);
    *(ptr_u *)&local_1d8[64] = ((char *)((void *)local_1d8)) + ((uint64_t)(v5 - 1) << 3) + 100;
    v8 = 0;
    v9 = 3.4028235e38f;
    do {
        v10 = (uint64_t)local_1d8 + (v8 << 3);
        v11 = v10 + 96;
        v12 = *(uint32_u *)v11;
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff) {
            v14 = NULL;
        } else if ((uint32_t)v13 > 4799) {
            v14 = NULL;
        } else {
            v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v13 << 3) + 3120)));
            if (v15 == NULL) {
                v14 = NULL;
            } else {
                v16 = v15->f0x8_16;
                v17 = v12 >> 16;
                v18 = v16 != 0;
                v19 = v15->f0x48_16 != 0;
                if (v17 >= v16) {
                    v14 = NULL;
                } else if ((v18 | v19) == 0) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_143125390_34 *)((uint64_t)v17 * 52 + v15->f0x0_64);
                }
            }
        }
        v20 = *(uint32_u *)(v10 + 100);
        v21 = (uint64_t)v20 & 0xffff;
        if (v21 != 0xffff) {
            if ((uint32_t)v21 <= 4799) {
                v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v21 << 3) + 3120)));
                if (v22 != NULL) {
                    v23 = v22->f0x8_16;
                    v24 = v20 >> 16;
                    v25 = v23 != 0;
                    v26 = v22->f0x48_16 != 0;
                    if (v24 < v23 && (v25 | v26) != 0 && v14 != NULL) {
                        v27 = (void *)v22->f0x0_64;
                        if (v27 != NULL) {
                            v28 = ((char *)(v27)) + (uint64_t)v24 * 52;
                            v29 = ((uint64_t)(sub_144eb5520(v1, v14, ((struct s_14006a390_1 *)(v28)))));
                            v30 = ((struct s_140581910_42 *)(*(ptr_u *)&local_1d8[80]));
                            v31 = sub_140586340(v30->f0x260_64, (uint16_t)v30->f0x27c_32, 0, v14, ((uint64_t)(v28)), v29);
                            v1 = *(ptr_u *)&g_14a9e88c0;
                            if ((uint8_t)v31 != 0) {
                                if ((void *)v14 == a4) {
                                    v32 = as_f32(v6);
                                } else {
                                    v32 = 0.0f;
                                }
                                if (v14->f0x2b_8 <= 4) {
                                    v33 = 30.0f + v32;
                                    if (*(uint8_t *)(((char *)(v28)) + 43) >= 5) {
                                        v32 = v33;
                                    }
                                }
                                if ((a4->f0x31_8 & 1) != 0) {
                                    if (v7 != 0) {
                                        v34 = *(uint64_u *)&local_1d8[72];
                                    } else {
                                        v35 = *(uint32_u *)(*(uint8_t *)(*(uint64_u *)&local_1d8[56] + 8) != 0 ? *(uint64_u *)&local_1d8[64] : (uint64_t)local_16c);
                                        v36 = (uint64_t)v35 & 0xffff;
                                        if (v36 == 0xffff) {
                                            v34 = 0;
                                        } else if ((uint32_t)v36 > 4799) {
                                            v34 = 0;
                                        } else {
                                            v37 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v36 << 3) + 3120)));
                                            if (v37 == NULL) {
                                                v34 = 0;
                                            } else {
                                                v38 = v37->f0x8_16;
                                                v39 = v35 >> 16;
                                                v40 = v38 != 0;
                                                v41 = v37->f0x48_16 != 0;
                                                if (v39 >= v38) {
                                                    v34 = 0;
                                                } else if ((v40 | v41) == 0) {
                                                    v34 = 0;
                                                } else {
                                                    v34 = (uint64_t)v39 * 52 + v37->f0x0_64;
                                                }
                                            }
                                        }
                                    }
                                    v42 = v32 + 20.0f;
                                    if (v34 != (uint64_t)v28) {
                                        v32 = v42;
                                    }
                                }
                                v43 = *(uint128_u *)v14;
                                v44 = v_fsub32x4(*(uint128_u *)v28, v43);
                                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = rsqrtps(v47);
                                v49 = v_fsub32x4(*(uint128_t *)a5, v43);
                                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                v53 = rsqrtps(v52);
                                v54 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), 0x3f800000), v_fcmp_olt32x4(0, v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44));
                                v55 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), 10.0f, v32);
                                if (v9 > v55) {
                                    *(uint64_u *)*(uint64_u *)&local_1d8[56] = *(uint64_u *)v11;
                                    v9 = v55;
                                    goto continue_b46;
                                }
                            }
                        }
                    }
                }
            }
        }
    continue_b46:
        v8 = v8 + 1;
    } while (v5 != v8);
    return;
}

void sub_1431257d0(uint64_t a1, struct s_143125ce0_0 *a2, void *a3)
{
    struct s_143125ce0_1 *v1, *v6;
    int64_t v2, v3;
    struct s_1431257d0_32 *v4, *v12, *v14, *v20, *v29, *v37, *v39;
    struct s_143125ce0_0 *v5;
    uint64_t v7, v8, v9, v11;
    void *v10;
    uint8_t v13, v15, v17, v18, v21, v22, v23, v24, v30, v31, v32, v33;
    struct s_1431257d0_33 *v16, *v19;
    bool v25, v26, v34;
    float v27, v28, v35, v36;
    struct s_1431257d0_34 *v38;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[176];
    uint8_t local_98[88];

    v1 = ((struct s_14058b8b0_0 *)(((char *)(a3)) - 256));
    local_150 = a1;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 9;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 8;
    v4 = ((struct s_14058b8b0_0 *)(((char *)((void *)a2)) + (v2 << 8)));
    if (v3 < 41) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = (uint64_t)(v3 + 1) >> 3;
        v9 = v7 << 9;
        v8 = v7 << 8;
        v10 = ((char *)((void *)a2)) + v8;
        local_158 = (uint64_t)v10;
        sub_143125ce0(a2, ((struct s_14058b8b0_0 *)(v10)), ((struct s_14058b8b0_0 *)(((char *)((void *)a2)) + v9)));
        sub_143125ce0(((struct s_14058b8b0_0 *)(((char *)((void *)v4)) - v8)), v4, ((struct s_14058b8b0_0 *)(((char *)((void *)v4)) + v8)));
        v6 = ((struct s_14058b8b0_0 *)(((char *)((void *)v1)) - v8));
        sub_143125ce0(((struct s_14058b8b0_0 *)(((char *)((void *)v1)) - v9)), v6, v1);
        v5 = (struct s_143125ce0_0 *)local_158;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_143125ce0)(v5, v4, v6,   &v11);
    if (v2 < 1) {
        v12 = v4;
    } else {
        v12 = v4;
        v13 = v4->f0x0_8;
        for (;;) {
            v14 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) - 256));
            v15 = v14->f0x0_8;
            v11 = (v11 & 0xffffffffffffff00) | v15;
            if (v15 != v13) {
                if (v15 != 0 || (v13 & 1) != 0) break;
            } else {
                if (*(uint8_t *)(((char *)((void *)v12)) - 240) != v12->f0x10_8) break;
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v12)) - 184), v12->f0x48_f32)) break;
            }
            if ((uint64_t)v14 <= (uint64_t)a2) {
                v12 = v14;
                break;
            }
            v12 = v14;
            v13 = v11;
        }
    }
    v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v4)) + 256));
    if ((uint64_t)v16 < (uint64_t)a3) {
        v17 = v12->f0x0_8;
        if (v17 == 0) {
            do {
                v18 = v16->f0x0_8;
                if (v18 != v17) {
                    if (v18 != 0) break;
                } else {
                    if (v16->f0x10_8 != v12->f0x10_8) break;
                    if (f32_lessgreater(v16->f0x48_f32, v12->f0x48_f32)) break;
                }
                v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
            } while ((uint64_t)v16 < (uint64_t)a3);
        } else {
            while (v16->f0x0_8 == v17 && v16->f0x10_8 == v12->f0x10_8) {
                if (f32_lessgreater(v16->f0x48_f32, v12->f0x48_f32)) break;
                v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
                if ((uint64_t)v16 >= (uint64_t)a3) break;
            }
        }
    }
    local_158 = (uint64_t)local_98;
    v19 = v16;
    v20 = v12;
    for (;;) {
        while ((uint64_t)v16 < (uint64_t)a3) {
            v21 = v12->f0x0_8;
            v22 = v16->f0x0_8;
            if (v21 != v22) {
                if (v21 != 0) goto continue_b40;
                if (v22 != 0) break;
            } else {
                v23 = v12->f0x10_8;
                v24 = v16->f0x10_8;
                v25 = v23 < v24;
                if (v23 != v24) {
                    if (v25) goto continue_b40;
                    v26 = v23 <= v24;
                } else {
                    v27 = v12->f0x48_f32;
                    v28 = v16->f0x48_f32;
                    if (v27 > v28) goto continue_b40;
                    v26 = !(v28 > v27);
                }
                if (!v26) break;
            }
            if (v16 != v19) {
                memcpy(local_148, v19, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v19)) + 176)));
                memcpy(v19, v16, 256);
                memcpy(v16, local_148, 256);
            }
            v19 = ((struct s_14058b8b0_0 *)(((char *)((void *)v19)) + 256));
        continue_b40:
            v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
        }
        if ((uint64_t)v20 <= (uint64_t)a2) {
            v29 = v20;
        } else {
            do {
                v30 = v12->f0x0_8;
                v29 = ((struct s_14058b8b0_0 *)(((char *)((void *)v20)) - 256));
                v31 = v29->f0x0_8;
                if (v31 != v30) {
                    if (v31 != 0) goto continue_b54;
                    if (__builtin_expect(!!(v30 != 0), 1)) {
                        v29 = v20;
                        goto L_b58;
                    }
                } else {
                    v32 = *(uint8_t *)(((char *)((void *)v20)) - 240);
                    v33 = v12->f0x10_8;
                    if (v32 != v33) {
                        if (v32 < v33) goto continue_b54;
                        v34 = v32 <= v33;
                    } else {
                        v35 = *(float_u *)(((char *)((void *)v20)) - 184);
                        v36 = v12->f0x48_f32;
                        if (v35 > v36) goto continue_b54;
                        v34 = !(v36 > v35);
                    }
                    if (!v34) {
                        v29 = v20;
                        goto L_b58;
                    }
                }
                v37 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) - 256));
                if (v20 == v12) {
                    v12 = v37;
                } else {
                    memcpy(local_148, v37, 176);
                    sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) - 80)));
                    memcpy(v37, v29, 256);
                    memcpy(v29, local_148, 256);
                    v12 = v37;
                }
            continue_b54:
                v20 = v29;
            } while ((uint64_t)v20 > (uint64_t)a2);
        }
    L_b58:
        if (v16 == a3 && (void *)v29 == a2) {
            v38 = (struct s_1431257d0_34 *)local_150;
            v38->f0x0_64 = (uint64_t)v12;
            v38->f0x8_64 = (uint64_t)v19;
            return;
        }
        if (__builtin_expect(!!((void *)v29 == a2), 1)) {
            if (__builtin_expect(!!(v19 != v16), 0)) {
                memcpy(local_148, v12, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 176)));
                memcpy(v12, v19, 256);
                memcpy(v19, local_148, 256);
            }
            v19 = ((struct s_14058b8b0_0 *)(((char *)((void *)v19)) + 256));
            memcpy(local_148, v12, 176);
            sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 176)));
            memcpy(v12, v16, 256);
            memcpy(v16, local_148, 256);
            v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
            v12 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) + 256));
            v20 = v29;
        } else {
            v20 = ((struct s_14058b8b0_0 *)(((char *)((void *)v29)) - 256));
            if (v16 == a3) {
                v39 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) - 256));
                if (v29 != v12) {
                    memcpy(local_148, v20, 176);
                    sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v29)) - 80)));
                    memcpy(v20, v39, 256);
                    memcpy(v39, local_148, 256);
                }
                v19 = ((struct s_14058b8b0_0 *)(((char *)((void *)v19)) - 256));
                memcpy(local_148, v39, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) - 80)));
                memcpy(v39, v19, 256);
                memcpy(v19, local_148, 256);
                v12 = v39;
            } else {
                memcpy(local_148, v16, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v16)) + 176)));
                memcpy(v16, v20, 256);
                memcpy(v20, local_148, 256);
                v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
            }
        }
    }
}

uint64_t sub_143125ce0(struct s_143125ce0_0 *a1, struct s_143125ce0_1 *a2, struct s_143125ce0_2 *a3)
{
    uint64_t rax;
    uint8_t v1, v3, v4, v7, v8, v9, v11, v12, v13;
    void *v2, *v6, *v10;
    bool v5, v14;
    uint8_t local_128[176];
    uint8_t local_78[88];

    v1 = a2->f0x0_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (v1 != a1->f0x0_8) {
        if (v1 == 0) goto L_b6;
    } else {
        v3 = a1->f0x10_8;
        v4 = a2->f0x10_8;
        v5 = v4 < v3;
        if (__builtin_expect(!!(v4 != v3), 0)) {
            if (!v5) goto L_b6;
        } else if (!(a2->f0x48_f32 > a1->f0x48_f32)) goto L_b6;
    }
    memcpy(local_128, a2, 176);
    sub_145419390(((struct s_1402b1050_0 *)(local_78)), ((struct s_1402b1050_0 *)(((char *)((void *)a2)) + 176)));
    memcpy(a2, a1, 256);
    v6 = (void *)memcpy(a1, local_128, 256);
    v2 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | a2->f0x0_8);
L_b6:
    v7 = a3->f0x0_8;
    if (v7 != (uint8_t)(uint64_t)v2) {
        if (v7 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v8 = a2->f0x10_8;
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v8);
        v9 = a3->f0x10_8;
        if (v9 != v8) {
            if (v9 >= v8) {
                return (uint64_t)v2;
            }
        } else if (!(a3->f0x48_f32 > a2->f0x48_f32)) {
            return (uint64_t)v2;
        }
    }
    memcpy(local_128, a3, 176);
    sub_145419390(((struct s_1402b1050_0 *)(local_78)), ((struct s_1402b1050_0 *)(((char *)((void *)a3)) + 176)));
    memcpy(a3, a2, 256);
    v10 = (void *)memcpy(a2, local_128, 256);
    v11 = a2->f0x0_8;
    v2 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
    if (v11 != a1->f0x0_8) {
        if (v11 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v12 = a1->f0x10_8;
        v2 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | v12);
        v13 = a2->f0x10_8;
        v14 = v13 < v12;
        if (__builtin_expect(!!(v13 != v12), 0)) {
            if (!v14) {
                return (uint64_t)v2;
            }
        } else if (!(a2->f0x48_f32 > a1->f0x48_f32)) {
            return (uint64_t)v2;
        }
    }
    memcpy(local_128, a2, 176);
    sub_145419390(((struct s_1402b1050_0 *)(local_78)), ((struct s_1402b1050_0 *)(((char *)((void *)a2)) + 176)));
    memcpy(a2, a1, 256);
    v2 = (void *)memcpy(a1, local_128, 256);
    return (uint64_t)v2;
}

void sub_143125e60(struct class_1463cd620 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    if ((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208))) == 2) {
        v1 = a1->f0xd0_32;
        local_4c = v1;
        v2 = a1->f0xd8_32;
        local_50 = v2;
        if ((((uint16_t)v2 == 0xffff) | ((uint16_t)v1 == 0xffff)) == 0) {
            v3 = *(ptr_u *)&g_14a9e88c0;
            v4 = sub_1406ee160(v3, v2, v1);
            if ((int16_t)v4 >= 0) {
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                v5 = sub_14000bf60(v3, v2, v1, &local_48, 1, 0);
                sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
                sub_1406ee0b0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), 0, &local_50, (uint16_t)v4, (uint8_t)v5);
                sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), 1, &local_4c);
            }
        }
    }
    return;
}

struct class_1463cd5f0 *class_1463cd5f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t class_1463cd5f0::vf1()
{
    void *v1, *v11, *v20;
    uint64_t v2, v5;
    uint32_t v3, v4, v8, v15, v17;
    struct s_143125f70_32 *v6;
    uint16_t v7;
    bool v9;
    uint8_t v10, v14, v18, v19;
    uint128_t v12, v13, v22, v23, v24;
    int32_t v16;
    float v21, v25, v26, v27;
    uint32_t local_f30;
    uint32_t local_f2c;
    uint8_t local_f28[32];
    uint8_t local_f08[3796];

    if (this->f0x438_8 == 1) {
        v1 = ((char *)((void *)this)) + 2256;
        local_f30 = 0xffffffff;
        sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
        v2 = sub_1435ee8e0(((struct class_146657060 *)(v1)), local_f28, &local_f30);
        v3 = *(uint32_u *)local_f28;
        if (((v3 != 0) & (uint8_t)v2) == 1) {
            this->f0x438_8 = 0;
            if (v3 == 2) {
                this->f0x410_32 = 11;
                sub_140587c90(this);
            } else if (v3 == 1) {
                this->f0x410_32 = 10;
                v4 = local_f30;
                v5 = (uint64_t)v4 & 0xffff;
                if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
                    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
                    if (v6 != NULL) {
                        v7 = v6->f0x8_16;
                        v8 = v4 >> 16;
                        v9 = v7 != 0;
                        v10 = v6->f0x48_16 != 0;
                        if (v8 < v7 && (v9 | v10) != 0) {
                            v11 = (void *)v6->f0x0_64;
                            if (v11 != NULL) {
                                sub_141ffc610(this, ((struct s_140d58270_41 *)(((char *)(v11)) + (uint64_t)v8 * 52)));
                                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x8_32 << 2) + 256) = 10;
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0x400_8 == 1) {
        local_f2c = 0;
        if ((uint8_t)sub_1420ce770(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1024)), &local_f30, &local_f2c, local_f28, 1) != 0) {
            if (local_f30 == 1 && (int32_t)local_f2c >= 1) {
                v12 = v_fsub32x4(*(uint128_t *)local_f28, *(uint128_u *)(((char *)((void *)this)) + 2880));
                v13 = v_fmul32x4(v12, v12);
                if (0.0625f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                    this->f0x414_32 = 10;
                    goto L_b22;
                }
            }
            this->f0x414_32 = 11;
            v14 = this->f0x9d8_8;
            if (v14 == 1) {
                this->f0x9d8_8 = 2;
            } else if (v14 == 0) {
                this->f0x9d8_8 = 1;
            }
        }
    }
L_b22:
    if (this->f0x9b0_8 == 1) {
        if ((uint8_t)sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2480)), local_f28, ((char *)((void *)this)) + 1076, ((char *)((void *)this)) + 1079, 0) != 0 && *(uint32_u *)local_f28 != 0) {
            this->f0x418_32 = (uint32_t)this->f0x434_8 ^ 0xb;
        }
    }
    if (this->f0x41c_32 != 1) {
        return 0;
    }
    *(uint64_u *)local_f28 = 0xffffffff;
    *(uint32_u *)&local_f28[8] = 0;
    *(uint128_t *)&local_f28[16] = 0;
    *(uint32_u *)&local_f08[1536] = 64;
    *(v256_u *)&local_f08[1556] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f08[1552] = 1;
    *(uint32_u *)&local_f08[1684] = 0;
    *(uint32_u *)&local_f08[3792] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2488)), ((struct s_1411dd820_1 *)(local_f28))) == 0) {
        return 0;
    }
    v15 = *(uint32_u *)&local_f28[4];
    v16 = *(uint32_u *)&local_f08[1536];
    if (((v16 > 1) & (v15 == 1)) != 1) {
        if (__builtin_expect(!!(v15 != 2), 1)) {
            return 0;
        }
        v17 = 11;
    } else {
        v18 = *(uint8_t *)&local_f08[1552];
        v19 = v18 & 1;
        this->f0x435_8 = v19;
        this->f0x436_8 = (v18 >> 4) & 1;
        v20 = ((char *)((void *)this)) + 2112;
        *(uint128_t *)v20 = *(uint128_t *)&local_f08[3776];
        memcpy(((char *)((void *)this)) + 1088, local_f08, (uint64_t)(uint32_t)v16 << 4);
        this->f0x430_32 = v16;
        if (v19 != 0) {
            v21 = 0.0f;
        } else {
            v22 = v_fsub32x4(*(uint128_t *)&local_f28[16], *(uint128_u *)v20);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32)));
            v21 = f32_min_x86(v27, 150.0f);
        }
        this->f0x42c_f32 = v21 + *(float_u *)&local_f28[8];
        v17 = 10;
    }
    this->f0x41c_32 = v17;
    return 0;
}

void sub_143126300(struct s_143126300_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143126300_32 *v2;
    void *v5;
    uint16_t v6;
    struct s_14034cca0_0 *v7;
    uint8_t local_4[4];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = *(uint16_u *)a1->f0x8_64;
        if (v6 < *(uint16_u *)&g_14a951d10) {
            v7 = ((struct s_14034cca0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v6 << 3))));
            if (v7 != NULL) {
                sub_14034cca0(v7, local_4, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0, 0);
            }
        }
    }
    return;
}

int32_t sub_143126390(uint32_t a1)
{
    return (a1 & 8) >> 3;
}

void sub_1431263a0(struct s_1431263a0_0 *a1)
{
    int32_t v1, v7, v10, v15;
    void *v2;
    uint64_t v3, v11;
    struct s_144eb5520_1 *v4;
    struct s_1431263a0_32 *v5;
    uint16_t v6, v14;
    uint8_t v8;
    bool v9, v16, v17;
    struct s_144eb5520_2 *v12;
    struct s_1431263a0_33 *v13;

    if (__builtin_expect(!!((uint8_t)sub_1431217f0(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x9e4_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v4 = NULL;
            } else if ((v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144eb5520_1 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a1->f0x9e8_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = NULL;
    } else if ((uint32_t)v11 > 4799) {
        v12 = NULL;
    } else {
        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14 || (v16 | v17) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_144eb5520_2 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_141ffc0f0(a1, v4, v12) != 0) {
        sub_145d2df30(a1, v4, v12); return;
    }
    return;
}
