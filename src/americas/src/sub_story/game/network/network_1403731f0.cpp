#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/system/system_140b17130.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/peds/peds_142008bf0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/vfx/vfx_145220410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/control/control_1453559b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d30.h"

void sub_1403731f0(struct s_140373280_0 *a1)
{
    sub_140373230(a1);
    sub_145220410(a1);
    sub_140373280(a1);
    sub_140373ca0(((struct s_140373ca0_0 *)(a1)));
    sub_1403735d0(((struct s_1403735d0_0 *)(a1))); return;
}

void sub_140373230(void *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 != 0) {
        v2 = ((char *)(a1)) + 72;
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1453559b0(((struct s_141992b00_0 *)(v2)), local_28);
    }
    return;
}

void sub_140373280(struct s_140373280_0 *a1)
{
    struct s_140373280_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v12;
    uint64_t v6;
    void *v7;
    struct s_144e68240_0 *v11;
    uint32_t local_64;
    uint8_t local_60[40];

    v1 = (struct s_140373280_32 *)sub_142008bf0();
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1->f0x20_64 + 92);
    v3 = v2 & 0x3fffff;
    if (v3 == 0x3fffff) {
        return;
    }
    v4 = a1->f0x30_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v4 - 1;
        v6 = a1->f0x38_64;
        v7 = (void *)(v6 + ((v5 & v3) << 4));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        v9 = v8;
        while (v9 != 0x3fffff) {
            if (v3 == v9) {
                sub_143233770(((struct s_1400016d0_33 *)(v1)), ((struct s_140005a50_0 *)(((char *)(v7)) + 4))); return;
            }
            v7 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 16) >> 4) & v5) << 4));
            v10 = *(uint32_u *)v7 & 0x3fffff;
            v9 = v10;
        }
    }
    v11 = (struct s_144e68240_0 *)sub_144e68150(v1->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_72();
    do {
        if ((uint8_t)sub_144e68240(v11, ((struct s_144e68240_1 *)(local_60))) == 0) {
            return;
        }
        sub_1432eb1f0(((void *)(*(uint64_u *)&local_60[32])), &local_64);
        v12 = local_64;
    } while (v12 == 0);
    sub_143233860(a1, v2, v12);
    return;
}

uint64_t sub_140373390(struct s_140373390_0 *a1, struct s_140373390_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = VCALL(&a1->f0x410_64, 1)(((char *)((void *)a1)) + 1040);
    v1 = VCALL(&a1->f0x410_64, 2)(((char *)((void *)a1)) + 1040);
    a2->f0x10_64 = v1;
    return v1;
}

void sub_1403733e0(struct s_1403733e0_0 *a1, struct s_1403733e0_1 *a2)
{
    struct s_1403733e0_32 *v1;
    struct s_1403733e0_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v13, v17, v20, v22, v27;
    uint64_t v5, v28;
    void *v6;
    struct s_1403733e0_34 *v11;
    int32_t v12, v23;
    struct s_1403733e0_35 *v14;
    struct s_1403733e0_36 *v15;
    struct s_1403733e0_37 *v16;
    uint16_t v18, v19;
    struct s_1403733e0_38 *v21;
    struct s_1403733e0_39 *v24;
    struct s_1403733e0_40 *v25;
    struct s_1403733e0_41 *v26;
    uint8_t local_48[16];

    v1 = (struct s_1403733e0_32 *)a2->f0x20_64;
    v2 = (struct s_1403733e0_33 *)sub_144eb3780(a2->f0x9c_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (sub_14546c4e0(v2->f0x8_64) == 0) {
        return;
    }
    v3 = a1->f0x20_32;
    if (v3 != 0) {
        v4 = v1->f0x5c_32 & 0x3fffff;
        if (v4 != 0x3fffff) {
            v5 = a1->f0x28_64;
            v6 = (void *)(v5 + (((v3 + 0x3fffff) & v4) << 5));
            v7 = *(uint32_u *)v6 & 0x3fffff;
            v8 = v3 - 1;
            v9 = v7;
            while (v9 != 0x3fffff) {
                if (v4 == v9) {
                    sub_140374520(((struct s_1401808c0_33 *)(((char *)(v6)) + 8))); return;
                }
                v6 = (void *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 32) >> 5) & v8) << 5));
                v10 = *(uint32_u *)v6 & 0x3fffff;
                v9 = v10;
            }
        }
    }
    *(uint128_t *)local_48 = 0;
    v11 = ((struct s_1402da0c0_55 *)(*(ptr_u *)sub_140562160(((struct class_1463e5de0 *)(v1)), a2->f0x30_8)));
    v12 = v11->f0x2c_32;
    if (v12 >= 1) {
        v13 = 0;
        do {
            v14 = (struct s_1403733e0_35 *)sub_1451ede60(v11->f0x2c_32, v11->f0x30_64, v13);
            if (v14 == NULL) goto continue_b14;
            v15 = (struct s_1403733e0_36 *)v14->f0x28_64;
            if (v15 == NULL) goto continue_b14;
            v16 = (struct s_1403733e0_37 *)v15->f0x40_64;
            if (v16 != NULL) {
                sub_143233cd0(((struct s_143233cd0_0 *)(v16->f0x10_64)), ((struct s_140003fc0_0 *)(local_48)));
            }
        continue_b14:
            v17 = v13 + 1;
            v13 = v17;
        } while ((uint32_t)v12 != v13);
    }
    v18 = v1->f0x168_16;
    if (v18 != 0) {
        v19 = v18;
        v20 = 0;
        do {
            v21 = (struct s_1403733e0_38 *)sub_143775250(((void *)(v1->f0x160_64)), v19, v20);
            if (v21 == NULL) goto continue_b26;
            v22 = 0;
            for (;;) {
                v23 = v21->f0x2c_32;
                if ((int32_t)v22 >= v23) break;
                v24 = (struct s_1403733e0_39 *)sub_1451ede60((uint32_t)v23, v21->f0x30_64, v22);
                if (v24 == NULL) goto continue_b24;
                v25 = (struct s_1403733e0_40 *)v24->f0x28_64;
                if (v25 == NULL) goto continue_b24;
                v26 = (struct s_1403733e0_41 *)v25->f0x40_64;
                if (v26 != NULL) {
                    sub_143233cd0(((struct s_143233cd0_0 *)(v26->f0x10_64)), ((struct s_140003fc0_0 *)(local_48)));
                }
            continue_b24:
                v22 = v22 + 1;
            }
            v19 = v1->f0x168_16;
        continue_b26:
            v27 = v20 + 1;
            v20 = v27;
        } while (v20 < v19);
    }
    sub_143233d40(a2->f0x9c_32, ((struct s_140003fc0_0 *)(local_48)));
    sub_143233e50(a1, *(uint32_u *)(a2->f0x20_64 + 92), ((struct s_1400095e0_32 *)(local_48)));
    v28 = *(uint64_u *)&local_48[8];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    return;
}

void sub_1403735d0(struct s_1403735d0_0 *a1)
{
    uint32_t v1, v2, v7, v10, v13, v19, v24, v25, v26, v30, v33, v35, v37, v43, v44, v47, v52, v55, v58,
        v64, v66, v69, v70, v73, v74, v75, v77, v78, v80, v81, v85, v86, v87;
    void *v3, *v5, *v8, *v12, *v14, *v21, *v22, *v31, *v42, *v48, *v50, *v53, *v57, *v59, *v67, *v68;
    uint64_t v4, v9, v11, v15, v16, v18, v23, v27, v28, v29, v32, v34, v36, v38, v39, v40, v41, v45, v46,
        v49, v54, v56, v60, v61, v63, v71, v79, v82, v83, v84, v88;
    struct s_1403735d0_32 *v6;
    struct s_1403735d0_33 *v17;
    bool v20, v65;
    struct s_1403735d0_34 *v51;
    struct s_1403735d0_35 *v62;
    struct s_1403735d0_36 *v72, *v76;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x10_32;
    v3 = (void *)a1->f0x18_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b55;
            v5 = ((char *)(v5)) + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = ((struct s_1403735d0_32 *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 5)));
        v7 = 0;
        v8 = NULL;
        v9 = 0;
        do {
            if (v1 - v6->f0x8_32 > a1->f0x40_32) {
                v10 = v6->f0x0_32;
                v11 = v7;
                if (__builtin_expect(!!(v7 == (uint32_t)v9), 1)) {
                    v9 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                    v12 = (void *)sub_144d9c140(4, v9 << 2);
                    if (v7 != 0) {
                        memcpy(v12, v8, v11 << 2);
                    }
                    if (v8 != NULL) {
                        sub_144d9c130(((uint64_t)(v8)));
                    }
                    v8 = v12;
                    v7 = v11;
                }
                *(uint32_u *)(((char *)(v8)) + (v11 << 2)) = v10;
                v7 = v7 + 1;
                v13 = v6->f0x14_32;
                if (v13 != 0) {
                    v14 = (void *)v6->f0x18_64;
                    v15 = (uint64_t)v13 << 2;
                    v16 = 0;
                    do {
                        v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                        sub_140739230(v17->f0x4_32, ((void *)(v17->f0x8_64)), *(uint32_u *)(((char *)(v14)) + v16));
                        v16 = v16 + 4;
                    } while (v15 != v16);
                }
            }
            if ((uint32_t)v4 == v2) {
                v18 = v2;
                v19 = v2;
                goto continue_b27;
            }
            v19 = (uint32_t)v4 + 1;
            for (;;) {
                v20 = v19 == v2;
                if (v19 >= v2) {
                    if (v20) break;
                } else {
                    v18 = v19;
                    if (*(uint32_u *)(((char *)(v3)) + (v18 << 5)) != 0) goto continue_b27;
                }
                v19 = v19 + 1;
            }
            v18 = v2;
            v19 = v2;
        continue_b27:
            v6 = ((struct s_1403735d0_32 *)(((char *)(v3)) + (v18 << 5)));
            v4 = v19;
        } while ((uint64_t)v6 != ((uint64_t)a1->f0x10_32 << 5) + a1->f0x18_64);
        if (v7 != 0) {
            v21 = ((char *)(v8)) + ((uint64_t)v7 << 2);
            v22 = v8;
            v23 = v2;
            do {
                v24 = a1->f0x10_32;
                if (v24 == 0) goto continue_b52;
                v25 = *(uint32_u *)v22;
                if (v25 == 0) goto continue_b52;
                v26 = v24 - 1;
                v27 = a1->f0x18_64;
                v28 = v26 & v25;
                v29 = v27 + (v28 << 5);
                v30 = *(uint32_u *)v29;
                v23 = (v23 & 0xffffffffffffff00) | (uint8_t)(v30 != 0);
                if (__builtin_expect(!!(v30 != 0 && v30 != v25), 0)) {
                    v31 = (void *)(v27 + 32);
                    do {
                        v28 = (uint32_t)(((v28 << 5) + (uint64_t)v31 - v27) >> 5) & v26;
                        v32 = v28 << 5;
                        v29 = v27 + v32;
                        v33 = *(uint32_u *)v29;
                        v23 = (v32 & 0xffffffffffffff00) | (uint8_t)(v33 != 0);
                    } while (v33 != 0 && v33 != v25);
                }
                if ((uint8_t)v23 == 0) goto continue_b52;
                v34 = (uint64_t)((uint32_t)((v29 - v27 + 32) >> 5) & v26) << 5;
                v23 = v27 + v34;
                v35 = *(uint32_u *)v23;
                if (v35 == 0) {
                    v23 = v34;
                } else {
                    v36 = v24;
                    v37 = v35;
                    do {
                        v38 = (uint32_t)v36;
                        v39 = ((uint64_t)((uint32_t)(v36 - 1) & v37) << 5) + v27;
                        if ((uint32_t)((((v29 < v39 ? v38 : 0) << 5) + v29 - v39) >> 5) < (uint32_t)((((v23 >= v39 ? 0 : v38) << 5) + v23 - v39) >> 5)) {
                            *(uint32_u *)v29 = v37;
                            *(uint32_u *)(v29 + 8) = *(uint32_u *)(v23 + 8);
                            if (v23 == v29) {
                                v29 = v23;
                                goto continue_b46;
                            }
                            *(uint32_u *)(v29 + 20) = 0;
                            v40 = v29 + 24;
                            v41 = *(uint64_u *)v40;
                            if (v41 != 0) {
                                sub_144d9c130(v41);
                            }
                            v42 = (void *)(v29 + 16);
                            *(uint64_u *)v40 = 0;
                            *(uint32_u *)v42 = 0;
                            sub_140c4eb90(((struct s_1409cd730_32 *)(v42)), ((struct s_1409cd730_32 *)(v23 + 16)));
                            v29 = v23;
                        }
                    continue_b46:
                        v27 = a1->f0x18_64;
                        v43 = a1->f0x10_32;
                        v23 = v27 + ((uint64_t)((uint32_t)((v23 - v27 + 32) >> 5) & (v43 - 1)) << 5);
                        v44 = *(uint32_u *)v23;
                        v36 = v43;
                        v37 = v44;
                    } while (v37 != 0);
                }
                *(uint32_u *)v29 = 0;
                *(uint32_u *)(v29 + 20) = 0;
                v45 = v29 + 24;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v29 + 16) = 0;
                *(uint64_u *)v45 = 0;
                a1->f0x14_32 = a1->f0x14_32 - 1;
            continue_b52:
                v22 = ((char *)(v22)) + 4;
            } while (v22 != v21);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
L_b55:
    v47 = a1->f0x20_32;
    v48 = (void *)a1->f0x28_64;
    if (v47 == 0) {
        v49 = 0;
    } else {
        v50 = v48;
        v49 = 0;
        while ((~*(uint32_u *)v50 & 0x3fffff) == 0) {
            v49 = v49 + 1;
            if (v47 == v49) {
                sub_143233490(a1, v1); return;
            }
            v50 = ((char *)(v50)) + 32;
        }
    }
    if ((uint32_t)v49 == v47) {
        sub_143233490(a1, v1); return;
    }
    v51 = ((struct s_1403735d0_32 *)(((char *)(v48)) + ((uint64_t)(uint32_t)v49 << 5)));
    v52 = 0;
    v53 = NULL;
    v54 = 0;
    do {
        if (v1 - v51->f0x8_32 > a1->f0x40_32) {
            v55 = v51->f0x0_32;
            v56 = v52;
            if (v52 == (uint32_t)v54) {
                v54 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                v57 = (void *)sub_144d9c140(4, v54 << 2);
                if (__builtin_expect(!!(v52 != 0), 0)) {
                    memcpy(v57, v53, v56 << 2);
                }
                if (v53 != NULL) {
                    sub_144d9c130(((uint64_t)(v53)));
                }
                v53 = v57;
                v52 = v56;
            }
            *(uint32_u *)(((char *)(v53)) + (v56 << 2)) = v55;
            v52 = v52 + 1;
            v58 = v51->f0x14_32;
            if (v58 != 0) {
                v59 = (void *)v51->f0x18_64;
                v60 = (uint64_t)v58 << 2;
                v61 = 0;
                do {
                    v62 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    sub_140739230(v62->f0x4_32, ((void *)(v62->f0x8_64)), *(uint32_u *)(((char *)(v59)) + v61));
                    v61 = v61 + 4;
                } while (v60 != v61);
            }
        }
        if ((uint32_t)v49 == v47) {
            v63 = v47;
            v64 = v47;
            goto continue_b81;
        }
        v64 = (uint32_t)v49 + 1;
        for (;;) {
            v65 = v64 == v47;
            if (v64 >= v47) {
                if (v65) break;
            } else {
                v63 = v64;
                if ((~*(uint32_u *)(((char *)(v48)) + (v63 << 5)) & 0x3fffff) != 0) goto continue_b81;
            }
            v64 = v64 + 1;
        }
        v63 = v47;
        v64 = v47;
    continue_b81:
        v66 = a1->f0x20_32;
        v51 = ((struct s_1403735d0_32 *)(((char *)(v48)) + (v63 << 5)));
        v49 = v64;
    } while ((uint64_t)v51 != ((uint64_t)v66 << 5) + a1->f0x28_64);
    if (__builtin_expect(!!(((v66 == 0) | (v52 == 0)) == 0), 1)) {
        v67 = ((char *)(v53)) + ((uint64_t)v52 << 2);
        v68 = v53;
        do {
            v69 = a1->f0x20_32;
            if (v69 == 0) goto continue_b102;
            v70 = *(uint32_u *)v68 & 0x3fffff;
            if (v70 == 0x3fffff) goto continue_b102;
            v71 = a1->f0x28_64;
            v72 = (struct s_1403735d0_36 *)(v71 + (((v69 + 0x3fffff) & v70) << 5));
            v73 = v72->f0x0_32 & 0x3fffff;
            if (v73 == 0x3fffff) goto continue_b102;
            v74 = v69 - 1;
            v75 = v73;
            for (;;) {
                v76 = (struct s_1403735d0_36 *)(v71 + ((uint64_t)((uint32_t)(((uint64_t)v72 - v71 + 32) >> 5) & v74) << 5));
                v77 = v76->f0x0_32;
                v78 = v77 & 0x3fffff;
                if (v70 == v75) break;
                if (v78 == 0x3fffff) goto continue_b102;
                v72 = v76;
                v75 = v78;
            }
            v79 = v69;
            v80 = v78;
            v81 = v77;
            while (v80 != 0x3fffff) {
                v82 = (uint32_t)v79;
                v83 = ((uint64_t)((uint32_t)(v79 + 0x3fffff) & v80) << 5) + v71;
                if ((uint32_t)(((((uint64_t)v72 < v83 ? v82 : 0) << 5) + (uint64_t)v72 - v83) >> 5) < (uint32_t)(((((uint64_t)v76 >= v83 ? 0 : v82) << 5) + (uint64_t)v76 - v83) >> 5)) {
                    v72->f0x0_32 = v81;
                    v72->f0x8_32 = v76->f0x8_32;
                    if (v76 == v72) {
                        v72 = v76;
                        goto continue_b98;
                    }
                    v72->f0x14_32 = 0;
                    v84 = v72->f0x18_64;
                    if (v84 != 0) {
                        sub_144d9c130(v84);
                    }
                    v72->f0x10_32 = 0;
                    v72->f0x18_64 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)((void *)v72)) + 16)), ((struct s_1409cd730_32 *)(((char *)((void *)v76)) + 16)));
                    v72 = v76;
                }
            continue_b98:
                v71 = a1->f0x28_64;
                v85 = a1->f0x20_32;
                v76 = (struct s_1403735d0_36 *)(v71 + ((uint64_t)((uint32_t)(((uint64_t)v76 - v71 + 32) >> 5) & (v85 - 1)) << 5));
                v86 = v76->f0x0_32;
                v87 = v86 & 0x3fffff;
                v79 = v85;
                v80 = v87;
                v81 = v86;
            }
            v72->f0x0_32 = 0x3fffff;
            v72->f0x14_32 = 0;
            v88 = v72->f0x18_64;
            if (v88 != 0) {
                sub_144d9c130(v88);
            }
            v72->f0x10_32 = 0;
            v72->f0x18_64 = 0;
            a1->f0x24_32 = a1->f0x24_32 - 1;
        continue_b102:
            v68 = ((char *)(v68)) + 4;
        } while (v68 != v67);
    }
    if (v53 == NULL) {
        sub_143233490(a1, v1); return;
    }
    sub_144d9c130(((uint64_t)(v53)));
    sub_143233490(a1, v1); return;
}

void sub_140373ca0(struct s_140373ca0_0 *a1)
{
    struct s_140373ca0_33 *v1;
    struct s_140373ca0_34 *v2;
    struct s_140373ca0_44 *v3;
    uint64_t v4, v5, v13, v14, v20, v21, v22, v24, v26, v27, v30, v31, v37, v38, v40, v46, v48, v49, v53,
        v54, v60, v61, v63, v69, v70, v74, v76, v78, v79, v80;
    struct s_140373ca0_36 *v6;
    struct s_140373ca0_37 *v7;
    struct s_140373ca0_38 *v8;
    uint32_t v9, v10, v12, v16, v19, v23, v25, v28, v33, v34, v36, v39, v41, v45, v47, v50, v52, v56,
        v57, v59, v62, v64, v68, v71, v72, v73, v77;
    void *v11, *v15, *v29, *v35, *v51, *v58, *v75;
    bool v17;
    struct s_140373ca0_39 *v18;
    struct s_140373ca0_40 *v32;
    uint8_t v42, v43, v65, v66;
    struct s_140373ca0_43 *v44;
    struct s_140373ca0_41 *v55;
    struct s_140373ca0_42 *v67;
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint8_t local_2b0[8];
    uint8_t local_2a8[8];
    uint32_t local_29c;
    uint8_t local_298[32];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_248[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_140373ca0_33 *)sub_14520d610();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140373ca0_34 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_278 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_278[4] = 0xffffffff;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_278[4] = 0xffffffff;
    }
    *(uint64_u *)&local_278[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_220)), v2->f0x198_64, ((struct s_141322e40_0 *)(local_278)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_220)), ((struct s_1400fb230_1 *)(local_180)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_180)), ((struct s_1400fb230_1 *)(local_e0)));
    v4 = *(uint64_u *)&local_161[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_201[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_220)));
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_220))) == 0) break;
        v6 = (struct s_140373ca0_36 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
        v7 = (struct s_140373ca0_37 *)v6->f0x78_64;
        if (v7 == NULL) goto continue_b21;
        v8 = (struct s_140373ca0_38 *)v7->f0x28_64;
        if (v8 == NULL) goto continue_b21;
        v9 = v8->f0x20_32;
        v10 = a1->f0x10_32;
        if (__builtin_expect(!!(v10 != 0 && v9 != 0), 0)) {
            v11 = (void *)a1->f0x18_64;
            v12 = v10 - 1;
            v13 = v12 & v9;
            for (;;) {
                v14 = v13 << 5;
                v15 = ((char *)(v11)) + v14;
                v16 = *(uint32_u *)v15;
                v17 = v16 != 0;
                if (v16 == 0 || v16 == v9) break;
                v13 = (uint32_t)((v14 + 32) >> 5) & v12;
            }
            if (__builtin_expect(!!(v17), 0)) {
                sub_140374520(((struct s_1401808c0_33 *)(((char *)(v15)) + 8)));
                goto L_b19;
            }
        }
        v18 = (struct s_140373ca0_39 *)v8->f0x10_64;
        v19 = v18->f0x214_32;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = (uint64_t)v19 << 3;
            local_2d8 = 0;
            *(uint128_t *)local_248 = 0;
            *(uint64_u *)&local_298[24] = v18->f0x218_64;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(uint64_u *)&local_298[24];
                *(uint64_u *)local_2a8 = v21;
                *(uint64_u *)local_2c8 = v22;
                v25 = *(uint32_u *)(v24 + v21);
                *(uint32_u *)local_2b8 = v25;
                if (v25 == 0) goto continue_b58;
                *(uint32_u *)local_2b0 = v23;
                local_2c0 = v23;
                if (__builtin_expect(!!(v23 != (uint32_t)v22), 0)) {
                    *(uint64_u *)local_2d0 = local_2d8;
                } else {
                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                    *(uint64_u *)local_2c8 = v26;
                    v27 = sub_144d9c140(4, v26 << 2);
                    v28 = *(uint32_u *)local_2b0;
                    *(uint64_u *)local_2d0 = v27;
                    if (v28 != 0) {
                        memcpy(((void *)(*(uint64_u *)local_2d0)), ((void *)(local_2d8)), local_2c0 << 2);
                    }
                    if (local_2d8 != 0) {
                        sub_144d9c130(local_2d8);
                    }
                }
                v29 = *(ptr_u *)local_2d0;
                v23 = *(uint32_u *)local_2b0 + 1;
                *(uint32_u *)(((char *)(v29)) + (local_2c0 << 2)) = *(uint32_u *)local_2b8;
                local_2d8 = (uint64_t)v29;
            continue_b58:
                v22 = *(uint64_u *)local_2c8;
                v21 = *(uint64_u *)local_2a8 + 8;
            } while (v20 != v21);
            v30 = local_2d8;
            *(uint32_u *)&local_248[4] = v23;
            *(uint32_u *)local_248 = v22;
            *(uint64_u *)&local_248[8] = v30;
            sub_1403745c0(a1, v9, ((struct s_1400095e0_32 *)(local_248)));
            *(uint32_u *)&local_248[4] = 0;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        }
    L_b19:
        ((struct class_146300e48 *)((struct class_146300e48 *)local_248))->ctor();
        v31 = sub_1452206a0(v6, ((struct s_140050480_35 *)(local_248)));
        v32 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_248[8]));
        if (__builtin_expect(!!(((v32 != NULL) & (uint8_t)v31) == 1), 1)) {
            sub_140019da0(v32->f0x8_32, local_298);
            v33 = a1->f0x10_32;
            if (v33 != 0) {
                v34 = *(uint32_u *)local_298;
                if (v34 != 0) {
                    v35 = (void *)a1->f0x18_64;
                    v36 = v33 - 1;
                    v37 = v34 & v36;
                    v38 = v37 << 5;
                    v39 = *(uint32_u *)(((char *)(v35)) + v38);
                    if (((v39 == v34) | (v39 == 0)) == 0) {
                        for (;;) {
                            v37 = (uint32_t)(((v37 << 5) + 32) >> 5) & v36;
                            v40 = v37 << 5;
                            v41 = *(uint32_u *)(((char *)(v35)) + v40);
                            v42 = v41 != 0;
                            if ((v42 & (v41 != v34)) == 0) {
                                v43 = v42;
                                break;
                            }
                        }
                    } else {
                        v43 = v39 != 0;
                    }
                    if (v43 != 0) {
                        sub_140374520(((struct s_1401808c0_33 *)(((char *)(v35)) + (v37 << 5) + 8)));
                        goto L_b20;
                    }
                }
            }
            v44 = (struct s_140373ca0_43 *)sub_145807d30(v32);
            v45 = v44->f0x4_32;
            *(uint64_u *)local_2b0 = v45;
            if (__builtin_expect(!!(v45 != 0), 0)) {
                *(uint64_u *)local_2b0 = *(uint64_u *)local_2b0 << 3;
                local_2d8 = 0;
                *(uint128_t *)local_268 = 0;
                *(uint64_u *)local_2d0 = v44->f0x8_64;
                v46 = 0;
                v47 = 0;
                v48 = 0;
                do {
                    v49 = *(uint64_u *)local_2d0;
                    *(uint64_u *)local_2c8 = v46;
                    v50 = *(uint32_u *)(v49 + v46);
                    *(uint32_u *)local_2a8 = v50;
                    if (v50 == 0) goto continue_b68;
                    *(uint64_u *)local_2b8 = v47;
                    if (v47 != (uint32_t)v48) {
                        local_2c0 = local_2d8;
                    } else {
                        v48 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                        local_2c0 = sub_144d9c140(4, v48 << 2);
                        if (v47 != 0) {
                            memcpy(((void *)(local_2c0)), ((void *)(local_2d8)), *(uint64_u *)local_2b8 << 2);
                        }
                        if (local_2d8 != 0) {
                            sub_144d9c130(local_2d8);
                        }
                    }
                    v51 = (void *)local_2c0;
                    *(uint32_u *)(((char *)(v51)) + (*(uint64_u *)local_2b8 << 2)) = *(uint32_u *)local_2a8;
                    local_2d8 = (uint64_t)v51;
                    v47 = v47 + 1;
                continue_b68:
                    v46 = *(uint64_u *)local_2c8 + 8;
                } while (*(uint64_u *)local_2b0 != v46);
                v52 = *(uint32_u *)local_298;
                *(uint32_u *)&local_268[4] = v47;
                *(uint32_u *)local_268 = v48;
                v53 = local_2d8;
                *(uint64_u *)&local_268[8] = v53;
                sub_1403745c0(a1, v52, ((struct s_1400095e0_32 *)(local_268)));
                *(uint32_u *)&local_268[4] = 0;
                if (v53 != 0) {
                    sub_144d9c130(local_2d8);
                }
            }
        }
    L_b20:
        ((struct class_146300e48 *)((struct class_146300e48 *)local_268))->ctor_30();
        v54 = sub_1452206a0(v6, ((struct s_140050480_35 *)(local_268)));
        v55 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_268[8]));
        if (((v55 != NULL) & (uint8_t)v54) != 1) goto continue_b21;
        sub_140019da0(v55->f0x8_32, &local_29c);
        v56 = a1->f0x10_32;
        if (__builtin_expect(!!(v56 != 0), 0)) {
            v57 = local_29c;
            if (v57 != 0) {
                v58 = (void *)a1->f0x18_64;
                v59 = v56 - 1;
                v60 = v57 & v59;
                v61 = v60 << 5;
                v62 = *(uint32_u *)(((char *)(v58)) + v61);
                if (__builtin_expect(!!(((v62 == v57) | (v62 == 0)) == 0), 1)) {
                    for (;;) {
                        v60 = (uint32_t)(((v60 << 5) + 32) >> 5) & v59;
                        v63 = v60 << 5;
                        v64 = *(uint32_u *)(((char *)(v58)) + v63);
                        v65 = v64 != 0;
                        if (__builtin_expect(!!((v65 & (v64 != v57)) == 0), 1)) {
                            v66 = v65;
                            break;
                        }
                    }
                } else {
                    v66 = v62 != 0;
                }
                if (__builtin_expect(!!(v66 != 0), 0)) {
                    sub_140374520(((struct s_1401808c0_33 *)(((char *)(v58)) + (v60 << 5) + 8)));
                    goto continue_b21;
                }
            }
        }
        v67 = (struct s_140373ca0_42 *)sub_1403744e0(v55);
        v68 = v67->f0x4_32;
        if (v68 == 0) goto continue_b21;
        v69 = (uint64_t)v68 << 3;
        *(uint32_u *)local_2c8 = 0;
        *(uint64_u *)local_2d0 = 0;
        local_2d8 = 0;
        *(uint128_t *)local_298 = 0;
        local_2c0 = v67->f0x8_64;
        v70 = 0;
        do {
            v71 = *(uint32_u *)(local_2c0 + v70);
            *(uint32_u *)local_2b0 = v71;
            if (v71 == 0) goto continue_b42;
            v72 = *(uint32_u *)local_2c8;
            *(uint64_u *)local_2a8 = v72;
            if (v72 != *(uint32_u *)local_2d0) {
                *(uint64_u *)local_2b8 = local_2d8;
            } else {
                v73 = *(uint32_u *)local_2c8;
                v74 = (v73 < 2 ? 1 : v73 >> 1) + v73;
                *(uint64_u *)local_2d0 = v74;
                *(uint64_u *)local_2b8 = sub_144d9c140(4, v74 << 2);
                if (v73 != 0) {
                    memcpy(((void *)(*(uint64_u *)local_2b8)), ((void *)(local_2d8)), *(uint64_u *)local_2a8 << 2);
                }
                if (local_2d8 != 0) {
                    sub_144d9c130(local_2d8);
                }
            }
            *(uint32_u *)local_2c8 = *(uint32_u *)local_2c8 + 1;
            v75 = *(ptr_u *)local_2b8;
            *(uint32_u *)(((char *)(v75)) + (*(uint64_u *)local_2a8 << 2)) = *(uint32_u *)local_2b0;
            local_2d8 = (uint64_t)v75;
        continue_b42:
            v70 = v70 + 8;
        } while (v69 != v70);
        v76 = local_2d8;
        v77 = local_29c;
        *(uint32_u *)&local_298[4] = *(uint32_u *)local_2c8;
        *(uint32_u *)local_298 = *(uint64_u *)local_2d0;
        *(uint64_u *)&local_298[8] = v76;
        sub_1403745c0(a1, v77, ((struct s_1400095e0_32 *)(local_298)));
        *(uint32_u *)&local_298[4] = 0;
        if (v76 != 0) {
            sub_144d9c130(local_2d8);
        }
    continue_b21:
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
    }
    v78 = *(uint64_u *)&local_201[81];
    if (v78 != 0) {
        ((fn_t)v78)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v79 = *(uint64_u *)&local_161[81];
    if (v79 != 0) {
        ((fn_t)v79)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v80 = *(uint64_u *)&local_c1[81];
    if (v80 != 0) {
        ((fn_t)v80)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    return;
}

void *sub_1403744e0(void *a1)
{
    return ((char *)(a1)) + 32;
}

struct class_146300e48 *class_146300e48::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 2;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_140374520(struct s_140374520_0 *a1)
{
    uint32_t v1, v5, v10;
    struct s_140374520_32 *v2;
    void *v3, *v6;
    uint64_t v4, v7;
    uint8_t v8, v9, v11, v12;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 << 2;
        v5 = v2->f0x4_32;
        v6 = (void *)v2->f0x8_64;
        v7 = 0;
        v8 = 1;
        v9 = 1;
        do {
            v10 = *(uint32_u *)(((char *)(v3)) + v7);
            v11 = v8 & (uint8_t)sub_140b17100(v5, v6, v10);
            v8 = v11;
            v12 = v9 & (uint8_t)sub_140b17130(v5, v6, v10);
            v7 = v7 + 4;
            v9 = v12;
        } while (v4 != v7);
        if (((v11 | v12) & 1) == 0) {
            return;
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1403745c0(struct s_1403745c0_0 *a1, uint32_t a2, struct s_1403745c0_2 *a3)
{
    uint128_t xmm7;
    int32_t v1, v5, v10, v12, v14, v15, v18, v19, v20, v22, v24, v25, v30, v31, v54, v56;
    void *v2, *v7, *v8, *v17, *v26, *v27, *v29, *v39, *v59, *v60;
    int64_t v3, v4, v9, v16, v23, v28, v33, v38, v42, v43, v46, v48, v49, v52, v57, v61;
    bool v6;
    uint128_t v11, v36, v44;
    struct s_1403745c0_32 *v13, *v21, *v32, *v53, *v55;
    v256_t v34, v35, v37, v40, v41, v45, v47, v50, v51;
    struct s_1403745c0_33 *v58;
    uint32_t local_cc;
    uint8_t local_c8[32];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3->f0x8_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), *(uint32_u *)(((char *)(v2)) + v4));
        v4 = v4 + 4;
    } while (v3 != v4);
    v5 = a3->f0x4_32;
    v6 = v5 == 0;
    if (v6) {
        v7 = NULL;
    } else {
        v9 = (uint64_t)v5 << 2;
        v8 = (void *)a3->f0x8_64;
        v7 = (void *)sub_144d9c140(4, v9);
        if (v7 == NULL) {
            __trap("bp");
        }
        memcpy(v7, v8, v9);
    }
    v10 = *(uint32_u *)&g_14abbef40;
    v11 = v_eq32x4(xmm7, xmm7);
    local_cc = v10;
    *(v256_u *)local_c8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v12 = a1->f0x10_32;
        v13 = (struct s_1403745c0_32 *)a1->f0x18_64;
        if (v12 == 0) {
            v14 = 0;
        } else {
            v15 = v12 - 1;
            v16 = v15 & a2;
            v17 = ((char *)((void *)v13)) + (v16 << 5);
            v18 = *(uint32_u *)v17;
            if (__builtin_expect(!!(v18 != a2), 1)) {
                v19 = v18;
                while (v19 != 0) {
                    v16 = (uint32_t)(((uint64_t)v17 - (uint64_t)v13 + 32) >> 5) & v15;
                    v17 = ((char *)((void *)v13)) + (v16 << 5);
                    v20 = *(uint32_u *)v17;
                    if (v20 == a2) goto L_b49;
                    v19 = v20;
                }
                if (a1->f0x14_32 == v12 * 75 / 100) {
                    v14 = v12;
                    goto L_b17;
                }
                *(uint32_u *)v17 = a2;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v21 = (struct s_1403745c0_32 *)a1->f0x18_64;
                v22 = a1->f0x10_32;
                v23 = (uint64_t)v17 - (uint64_t)v21;
                v24 = v23 >> 5;
                if (v22 != (uint32_t)(v23 >> 5)) {
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)v24 << 5)) != 0) break;
                        v25 = v24 + 1;
                        if (v22 == v25) {
                            v24 = v22;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = ((char *)((void *)v21)) + ((uint64_t)v24 << 5);
                *(uint32_u *)(((char *)(v26)) + 8) = v10;
                v27 = ((char *)(v26)) + 16;
                *(uint128_u *)v27 = 0;
                if (v6) break;
                v28 = (uint64_t)v5 << 2;
                v29 = (void *)sub_144d9c140(4, v28);
                *(ptr_u *)(((char *)(v26)) + 24) = v29;
                if (v29 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v5;
                memcpy(v29, v7, v28);
                *(uint32_u *)(((char *)(v26)) + 20) = v5;
                break;
            }
        L_b49:
            if (v12 == (uint32_t)v16) break;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v16 << 5)) == 0) goto continue_1403749f2;
                if (v7 == NULL) {
                    return;
                }
                sub_144d9c130(((uint64_t)(v7))); return;
            continue_1403749f2:
                if (__builtin_expect(!!(v15 == (uint32_t)v16), 1)) {
                    if (v7 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v7))); return;
                }
                v16 = (uint32_t)(v16 + 1);
            }
        }
    L_b17:
        v30 = v12 << 1;
        v31 = v30 < 33 ? 32 : v30;
        v32 = (struct s_1403745c0_32 *)sub_144d9c140(8, (uint64_t)v31 << 5);
        a1->f0x18_64 = (uint64_t)v32;
        v33 = ((uint64_t)v31 + 7) & 0xfffffffffffffff8;
        a1->f0x10_32 = v31;
        v34 = zext256_64((uint64_t)v31 - 1);
        v35 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
        v36 = trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000);
        v37 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v38 = 0;
        v39 = ((char *)((void *)v32)) + 224;
        do {
            v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
            v41 = or256(v40, v256(0x3, 0x2, 0x1, 0x0));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v36));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v11);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 224) = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 192) = 0;
            }
            v44 = v_truncsats32to16x8(zext256_128(v36));
            v45 = concat256_128(v44, v_truncsats32to16x8(v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v11);
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 160) = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 128) = 0;
            }
            v47 = or256(v40, v256(0x7, 0x6, 0x5, 0x4));
            v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v36));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v11);
            if (((uint8_t)(v49 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 96) = 0;
            }
            if (((uint8_t)(v49 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 64) = 0;
            }
            v50 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
            v51 = concat256_128(v_truncsats32to16x8(v50), v44);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v39)) - 32) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                *(uint32_u *)v39 = 0;
            }
            v38 = v38 + 8;
            v39 = ((char *)(v39)) + 256;
        } while (v33 != v38);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v52 = ((uint64_t)v14 << 5) + (uint64_t)v13;
            v53 = v13;
            do {
                v54 = v53->f0x0_32;
                if (v54 == 0) goto continue_b46;
                v55 = (struct s_1403745c0_32 *)a1->f0x18_64;
                v56 = a1->f0x10_32 - 1;
                v57 = v56 & v54;
                v58 = ((struct s_140026270_2 *)(((char *)((void *)v55)) + (v57 << 5)));
                if (__builtin_expect(!!(v58->f0x0_32 != 0), 0)) {
                    v59 = ((char *)((void *)v55)) + 32;
                    do {
                        v57 = (uint32_t)(((v57 << 5) + (uint64_t)v59 - (uint64_t)v55) >> 5) & v56;
                        v58 = ((struct s_140026270_2 *)(((char *)((void *)v55)) + (v57 << 5)));
                    } while (v58->f0x0_32 != 0);
                }
                v58->f0x0_32 = v54;
                v58->f0x8_32 = v53->f0x8_32;
                v60 = ((char *)((void *)v58)) + 16;
                *(uint128_u *)v60 = 0;
                sub_140c4eb90(((struct s_1409cd730_32 *)(v60)), ((struct s_1409cd730_32 *)(((char *)((void *)v53)) + 16)));
                v53->f0x14_32 = 0;
                v61 = v53->f0x18_64;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                v53->f0x10_32 = 0;
                v53->f0x18_64 = 0;
                v53->f0x0_32 = 0;
            continue_b46:
                v53 = ((struct s_1403735d0_36 *)(((char *)((void *)v53)) + 32));
            } while ((uint64_t)v53 != v52);
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}
