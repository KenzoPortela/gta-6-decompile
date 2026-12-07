#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4610.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1414dc920(struct s_1414dc950_0 *a1, struct s_1414dc950_1 *a2)
{
    sub_1414dc950(a1, a2, 1);
    sub_1414dcf50(a1, a2); return;
}

void sub_1414dc950(struct s_1414dc950_0 *a1, struct s_1414dc950_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v12, v14, v15, v19, v20, v21, v23, v25, v28, v30, v31, v32, v33, v38,
        v39, v40, v42, v44, v47, v49, v50, v51, v52, v57, v58, v59, v61, v63, v66, v68, v69, v70, v71,
        v75, v77, v78, v81, v83;
    void *v2, *v4, *v16, *v17, *v29, *v48, *v67, *v79, *v80, *v82;
    uint64_t v3, v9, v10, v22, v24, v26, v34, v35, v41, v43, v45, v53, v54, v60, v62, v64, v72, v73, v74;
    struct s_1414dc950_32 *v11;
    struct s_1414dc950_36 *v13;
    struct s_1414dc950_37 *v18;
    bool v27, v46, v65;
    struct s_1414dc950_33 *v36;
    struct s_1414dc950_34 *v37;
    struct s_1414dc950_35 *v55;
    struct s_1414dc950_38 *v56;
    struct s_1414dc950_39 *v76;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                v5 = v1 - 1;
                if (v5 != (uint32_t)v3) {
                    *(uint64_u *)v4 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v5 << 3));
                    v3 = a1->f0x4_32 - 1;
                }
                a1->f0x4_32 = v3;
                break;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = v7;
            v10 = v9 << 3;
            v11 = ((struct s_1414dc950_32 *)(*(ptr_u *)(a1->f0x38_64 + v10)));
            if (v11->f0x0_64 != (uint64_t)a2) goto continue_b4;
            v12 = v11->f0x10_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0) {
                    if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            if (v11->f0x18_8 == 1) {
                                v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
                                if ((uint8_t)a3 == 0) {
                                    local_48 = (uint64_t)v17;
                                    local_49 = a3;
                                    sub_141215fe0(((struct class_1462e68f0 *)(v17)), 2);
                                    sub_1415267d0(*(uint32_u *)(((char *)(v17)) + 156), 24, 0);
                                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)a3;
                                } else if (v11->f0x1a_8 == 0) {
                                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v17))->class_14633e180__vf79_off1();
                                    a3 = (uint32_t)a3;
                                }
                            }
                        }
                    }
                }
            }
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d0));
            v19 = ((uint64_t)v11 - v18->f0x0_64) / v18->f0x8_32;
            v20 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0x7f000000) | v19) + 0x1000000;
            v21 = (v20 & 0x7f000000) != 0 ? v20 : (v19 & 0xffffff) | 0x1000000;
            v22 = v18->f0x20_64;
            v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            v24 = v21 & 0xffffff;
            v25 = v21 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0xffffff) | v25;
                v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) + 0x100000000) | v24);
                v27 = v22 == v26;
                if (v22 != v26) {
                    v22 = v27 ? v22 : v26;
                } else {
                    break;
                }
            }
            if (v18->f0x18_64 != 0) {
                sub_140189080(v18, v11);
                a3 = (uint32_t)a3;
            }
            v28 = a1->f0x34_32 - 1;
            if (v28 != v7) {
                v29 = (void *)a1->f0x38_64;
                *(uint64_u *)(((char *)(v29)) + v10) = *(uint64_u *)(((char *)(v29)) + ((uint64_t)v28 << 3));
                v9 = a1->f0x34_32 - 1;
            }
            a1->f0x34_32 = v9;
            v7 = v7 - 1;
            v8 = v9;
        continue_b4:
            v30 = v7 + 1;
            v7 = v30;
        } while (v7 < v8);
    }
    v31 = a1->f0x24_32;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = v32;
            v35 = v34 << 3;
            v36 = ((struct s_1400535c0_34 *)(*(ptr_u *)(a1->f0x28_64 + v35)));
            if (v36->f0x0_64 != (uint64_t)a2) goto continue_b8;
            sub_1414dce60(((struct s_1400c6d90_32 *)(v36)));
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
            v38 = ((uint64_t)v36 - v37->f0x0_64) / v37->f0x8_32;
            v39 = ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0x7f000000) | v38) + 0x1000000;
            v40 = (v39 & 0x7f000000) != 0 ? v39 : (v38 & 0xffffff) | 0x1000000;
            v41 = v37->f0x20_64;
            v42 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            v43 = v40 & 0xffffff;
            v44 = v40 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v37->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0xffffff) | v44;
                v45 = atomic_cas64((uint64_t)&v37->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                v46 = v41 == v45;
                if (v41 != v45) {
                    v41 = v46 ? v41 : v45;
                } else {
                    break;
                }
            }
            if (v37->f0x18_64 != 0) {
                sub_140189080(v37, v36);
            }
            v47 = a1->f0x24_32 - 1;
            if (v47 != v32) {
                v48 = (void *)a1->f0x28_64;
                *(uint64_u *)(((char *)(v48)) + v35) = *(uint64_u *)(((char *)(v48)) + ((uint64_t)v47 << 3));
                v34 = a1->f0x24_32 - 1;
            }
            a1->f0x24_32 = v34;
            v32 = v32 - 1;
            v33 = v34;
        continue_b8:
            v49 = v32 + 1;
            v32 = v49;
        } while (v32 < v33);
    }
    v50 = a1->f0x14_32;
    if (v50 != 0) {
        v51 = 0;
        v52 = v50;
        do {
            v53 = v51;
            v54 = v53 << 3;
            v55 = ((struct s_1400535c0_34 *)(*(ptr_u *)(a1->f0x18_64 + v54)));
            if (v55->f0x0_64 != (uint64_t)a2) goto continue_b19;
            sub_1414dce60(((struct s_1400c6d90_32 *)(v55)));
            v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
            v57 = ((uint64_t)v55 - v56->f0x0_64) / v56->f0x8_32;
            v58 = ((*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) & 0x7f000000) | v57) + 0x1000000;
            v59 = (v58 & 0x7f000000) != 0 ? v58 : (v57 & 0xffffff) | 0x1000000;
            v60 = v56->f0x20_64;
            v61 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
            v62 = v59 & 0xffffff;
            v63 = v59 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v56->f0x28_64 + (v62 << 2)) = ((uint32_t)v60 & 0xffffff) | v63;
                v64 = atomic_cas64((uint64_t)&v56->f0x20_64, v60, ((v60 & 0xffffffff00000000) + 0x100000000) | v62);
                v65 = v60 == v64;
                if (v60 != v64) {
                    v60 = v65 ? v60 : v64;
                } else {
                    break;
                }
            }
            if (v56->f0x18_64 != 0) {
                sub_140189080(v56, v55);
            }
            v66 = a1->f0x14_32 - 1;
            if (v66 != v51) {
                v67 = (void *)a1->f0x18_64;
                *(uint64_u *)(((char *)(v67)) + v54) = *(uint64_u *)(((char *)(v67)) + ((uint64_t)v66 << 3));
                v53 = a1->f0x14_32 - 1;
            }
            a1->f0x14_32 = v53;
            v51 = v51 - 1;
            v52 = v53;
        continue_b19:
            v68 = v51 + 1;
            v51 = v68;
        } while (v51 < v52);
    }
    v69 = a1->f0x44_32;
    if (v69 == 0) {
        a2->f0x72_8 = a2->f0x72_8 & 0xfb;
        return;
    }
    v70 = 0;
    v71 = v69;
    for (;;) {
        v72 = v70;
        v73 = v72 << 4;
        v74 = a1->f0x48_64 + v73;
        if (__builtin_expect(!!(*(uint64_u *)v74 == (uint64_t)a2), 0)) {
            v75 = *(uint32_u *)(v74 + 8);
            if (v75 != 0x1ffff) {
                v76 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v77 = v75 & 0x1ffff;
                v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
                if (__builtin_expect(!!((~v78 & v76->f0x30_32) == 0), 0)) {
                    if ((v78 & 0x7fe0000) == (v75 & 0xfffe0000)) {
                        v79 = (void *)v76->f0x0_64;
                        if (v79 != NULL) {
                            v80 = ((char *)(v79)) + v77 * v76->f0x8_32;
                            if ((*(uint32_u *)(((char *)(v80)) + 180) & 0x3e) == 4) {
                                ((struct class_1462e6510 *)((struct class_1462e6510 *)v80))->class_14633e180__vf79_off1();
                                v71 = a1->f0x44_32;
                            }
                        }
                    }
                }
            }
            v81 = v71 - 1;
            if (v81 != v70) {
                v82 = (void *)a1->f0x48_64;
                *(uint128_u *)(((char *)(v82)) + v73) = *(uint128_u *)(((char *)(v82)) + ((uint64_t)v81 << 4));
                v72 = a1->f0x44_32 - 1;
            }
            a1->f0x44_32 = v72;
            v70 = v70 - 1;
            v71 = v72;
        }
        v83 = v70 + 1;
        if (v83 >= v71) break;
        v70 = v83;
    }
    a2->f0x72_8 = a2->f0x72_8 & 0xfb;
    return;
}

void sub_1414dce60(struct s_1414dce60_0 *a1)
{
    struct s_1433d7600_1 *v1;

    v1 = (struct s_1433d7600_1 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1433d7600(a1, v1);
    }
    sub_1414dced0(((struct s_1414dced0_0 *)(a1)));
    sub_1414dcea0(a1);
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 104))); return;
}

void sub_1414dcea0(struct s_1414dcea0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x60_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_141276940(v1);
        a1->f0x60_32 = 0xffffffff;
    }
    return;
}

void sub_1414dced0(struct s_1414dced0_0 *a1)
{
    struct s_144d9c190_0 *v1;
    uint32_t v2;
    uint64_t local_18;

    if (a1->f0x68_64 != 0) {
        sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 104)));
    }
    v1 = (struct s_144d9c190_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_144d9c180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x48_64 = 0;
    }
    v2 = a1->f0x58_32;
    if (v2 != 0) {
        sub_1433d7650(v2, a1->f0x5c_32);
        sub_14525fbb0(&local_18);
        a1->f0x58_64 = local_18;
    }
    return;
}

void sub_1414dcf50(void *a1, struct s_1414dcf50_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v9, v14, v15, v16, v17, v18, v23, v29, v31, v32, v34, v35, v42, v44, v46, v47, v51,
        v52, v54, v55;
    struct s_1414dcf50_33 *v2;
    struct s_1414dcf50_34 *v3;
    uint16_t v4;
    uint32_t v6, v8, v13, v20, v22, v26, v36, v37, v40, v41, v48, v57, v60;
    struct s_1414dcf50_40 *v7;
    struct s_1414dcf50_41 *v10;
    struct s_1414dcf50_42 *v11;
    void *v12, *v28, *v43;
    float v19, v25, v27, v30, v45, v50;
    struct s_1414dcf50_36 *v21;
    uint8_t v24;
    struct s_1414dd630_0 *v33;
    struct s_1414dcf50_45 *v38;
    struct s_1414dd630_0 *v39;
    struct s_1414dcf50_43 *v49;
    struct s_1414dd630_0 *v53;
    int32_t v56;
    struct s_1414dcf50_44 *v58;
    struct s_1414dd630_0 *v59;
    uint8_t local_298[8];
    uint8_t local_290[258];
    uint8_t local_188[128];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_9c[52];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(ptr_u *)&local_9c[36] = a1;
    v1 = sub_144f1fce0(a2->f0x4c_16, 0);
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (struct s_1414dcf50_34 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v3->f0xc4_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144f618c0(a2, 1) == 0) {
        return;
    }
    if ((v3->f0x3c_8 & 2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1406df630(a2, (uint16_t)v1) == 0), 1)) {
            return;
        }
    }
    v5 = *(uint64_u *)&g_14ab56e38;
    *(uint64_u *)&local_9c[20] = v5;
    if (v5 == 0) {
        v6 = 0;
        do {
            if (*(uint64_u *)(((char *)(sub_14086e7a0(v6, a2, ((struct s_1404bed30_32 *)(v3))))) + 96) == 0) goto continue_1414dd373;
            v7 = ((struct s_140005030_32 *)(*(ptr_u *)&local_9c[36]));
            a2->f0x72_8 = a2->f0x72_8 | 4;
            v8 = v7->f0x4_32;
            if (v8 != v7->f0x0_32) {
                v9 = v8;
            } else {
                v10 = ((struct s_14065f9a0_0 *)(*(ptr_u *)&local_9c[36]));
                sub_140fdaec0(v10, (v8 > 1 ? v8 >> 1 : 1) + v8);
                v9 = v10->f0x4_32;
            }
            v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_9c[36]));
            v12 = (void *)v11->f0x8_64;
            v11->f0x4_32 = v9 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v9 << 3)) = a2;
            return;
        continue_1414dd373:
            v13 = v6 + 1;
            v6 = v13;
        } while (v4 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_9c = 32;
    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(local_e8)));
    if ((uint32_t)sub_145286820(((struct s_14001b8c0_0 *)(local_e8)), local_9c) - 3 > 0xfffffffd) {
        return;
    }
    v14 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v15 = (uint64_t)local_298 - v14;
    *(uint64_u *)&local_9c[4] = v15;
    __chkstk();
    v16 = v15 - v14;
    *(uint64_u *)&local_9c[12] = v16;
    v17 = v16 - 32;
    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_b8)));
    *(uint32_u *)&local_9c[32] = 0;
    v18 = 0;
    v19 = 0.0f;
    v20 = 0;
    do {
        v21 = (struct s_1414dcf50_36 *)sub_14086e7a0((uint32_t)v18, a2, ((struct s_1404bed30_32 *)(v3)));
        v22 = v21->f0x50_32;
        if (((uint8_t)v22 & 8) != 0) goto continue_b13;
        if (__builtin_expect(!!(v21->f0x60_64 != 0), 0)) {
            *(uint16_u *)local_290 = 0;
            *(uint8_t *)&local_290[2] = 1;
            *(v256_u *)&local_290[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_290[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_290[72] = 0;
            *(v256_u *)&local_290[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_290[112] = 0;
            *(v256_u *)&local_290[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_290[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_290[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_290[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_290[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_188))->ctor(((struct s_1453576a0_0 *)(local_290)));
            sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_290)), a2);
            if (*(uint64_u *)&local_9c[20] != 0) {
                sub_144ed0120(local_290, 0, ((void *)(*(uint64_u *)&local_9c[20])));
                *(uint32_u *)&local_188[84] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_9c[20] + 32) + 92);
            }
            *(uint8_t *)&local_9c[51] = (uint8_t)sub_14519fae0(((struct class_146600350 *)(v21->f0x60_64)), ((struct s_1400704c0_1 *)(local_290)));
            *(ptr_u *)local_188 = (void *)&g_146713e68;
            *(uint32_u *)&local_188[116] = 0;
            v23 = *(uint64_u *)&local_188[120];
            if (__builtin_expect(!!(v23 != 0), 0)) {
                sub_144d9c130(v23);
            }
            if (*(uint8_t *)&local_9c[51] == 0) goto continue_b13;
            v24 = v21->f0x50_32;
        } else {
            v24 = v22;
        }
        if ((v24 & 2) != 0) {
            v25 = v21->f0x48_f32;
            if (v25 > 0.0f) {
                v26 = *(uint32_u *)&local_9c[32];
                v27 = v25 + v19;
                v28 = *(ptr_u *)&local_9c[12];
                *(float_u *)(*(uint64_u *)&local_9c[4] + ((uint64_t)v26 << 2)) = v27;
                *(uint32_u *)&local_9c[32] = v26 + 1;
                *(uint32_u *)(((char *)(v28)) + ((uint64_t)v20 << 2)) = v18;
                v19 = v27;
                v20 = v20 + 1;
            }
        } else {
            v29 = *(uint64_u *)&g_146df5b88;
            v30 = v21->f0x44_f32;
            v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            *(uint64_u *)&g_146df5b88 = v31;
            if (!(v30 > (float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.051851e-5f)) goto continue_b13;
            local_c8 = local_b8;
            v32 = sub_1414dd5b0(v21->f0x4_32, &local_c8);
            v33 = ((struct s_1400c6d90_0 *)(*(ptr_u *)&local_9c[36]));
            v34 = v16 - 16;
            *(uint64_u *)v34 = v32;
            *(uint32_u *)v17 = v18;
            v35 = v16 - 24;
            *(uint8_t *)v35 = 1;
            sub_1414dd630(v33, a2, (uint32_t)v1, v21, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v36 = v18 + 1;
            if (v36 >= v4) goto continue_b13;
            v37 = v36;
            for (;;) {
                v38 = (struct s_1414dcf50_45 *)sub_14086e7a0((uint32_t)v18, a2, ((struct s_1404bed30_32 *)(v3)));
                if ((v38->f0x50_8 & 8) == 0) break;
                v39 = ((struct s_1400c6d90_0 *)(*(ptr_u *)&local_9c[36]));
                *(uint32_u *)v17 = v37;
                *(uint64_u *)v34 = 0;
                *(uint8_t *)v35 = 1;
                sub_1414dd630(v39, a2, (uint32_t)v1, v38, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                v40 = v37 + 1;
                if (v4 == v40) break;
                v37 = v40;
            }
        }
    continue_b13:
        v41 = (uint32_t)v18 + 1;
        v18 = v41;
    } while (v41 != v4);
    if (__builtin_expect(!!(v20 == 0), 1)) {
        return;
    }
    v42 = *(uint64_u *)&g_146df5b88;
    v43 = *(ptr_u *)&local_9c[4];
    v44 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
    *(uint64_u *)&g_146df5b88 = v44;
    v45 = v19 * 3.051851e-5f * (float)(int32_t)((uint32_t)v44 & 0x7fff);
    v46 = 0;
    for (;;) {
        v47 = v46 << 2;
        if (!(v45 > *(float_u *)(((char *)(v43)) + v47))) break;
        v46 = v46 + 1;
        if (v20 == v46) {
            return;
        }
    }
    v48 = *(uint32_u *)(*(uint64_u *)&local_9c[12] + v47);
    v49 = (struct s_1414dcf50_43 *)sub_14086e7a0(v48, a2, ((struct s_1404bed30_32 *)(v3)));
    v50 = v49->f0x44_f32;
    v51 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
    *(uint64_u *)&g_146df5b88 = v51;
    if (!(v50 > (float)(int32_t)((uint32_t)v51 & 0x7fff) * 3.051851e-5f)) {
        return;
    }
    local_d8 = local_b8;
    v52 = sub_1414dd5b0(v49->f0x4_32, &local_d8);
    v53 = ((struct s_1400c6d90_0 *)(*(ptr_u *)&local_9c[36]));
    v54 = v16 - 16;
    *(uint64_u *)v54 = v52;
    *(uint32_u *)v17 = v48;
    v55 = v16 - 24;
    *(uint8_t *)v55 = 1;
    sub_1414dd630(v53, a2, (uint32_t)v1, v49, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v56 = v48 + 1;
    if (v56 < v4) {
        v57 = v56;
        do {
            v58 = (struct s_1414dcf50_44 *)sub_14086e7a0(v48, a2, ((struct s_1404bed30_32 *)(v3)));
            if ((v58->f0x50_8 & 8) == 0) {
                return;
            }
            v59 = ((struct s_1400c6d90_0 *)(*(ptr_u *)&local_9c[36]));
            *(uint32_u *)v17 = v57;
            *(uint64_u *)v54 = 0;
            *(uint8_t *)v55 = 1;
            sub_1414dd630(v59, a2, (uint32_t)v1, v58, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v60 = v57 + 1;
            v57 = v60;
        } while (v4 != v57);
    }
    return;
}

uint64_t sub_1414dd5b0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t local_48;

    if (*(uint32_u *)&g_14875dca4 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)(*(uint64_u *)&g_14875dca8 + v2);
            local_48 = *(uint128_t *)a2;
            v1 = sub_1433e3bd0(((struct s_14004cb50_0 *)(v4)), a1, &local_48);
            if (v1 != 0) break;
            v3 = v3 + 1;
            if (v3 >= *(uint32_u *)&g_14875dca4) {
                return 0;
            }
            v2 = v2 + 64;
        }
    }
    return v1;
}
