#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aabee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/task/ai_140fe4680.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d40.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/script/script_1416a9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145822cc0.h"
#include "americas/src/sub_story/game/audio/audio_145822d70.h"

void sub_141aabee0(void)
{
    uint64_t rsi;
    uint64_t v1, v4, v10, v11, v12, v15, v20, v24, v26, v30, v31, v33, v34, v35, v36, v37, v38, v42, v43,
        v45, v47, v52, v53, v59, v60, v64, v65, v66, v68, v69, v70, v71;
    uint32_t v2, v13, v18, v23, v29, v32, v44, v63, v67, v72, v73, v74;
    struct s_141aabee0_33 *v3;
    uint16_t v5, v7, v16, v28, v40, v55;
    struct class_1463cd7b0 *v6;
    struct s_141aabee0_38 *v8;
    uint8_t v9;
    void *v14, *v17, *v19, *v21, *v22, *v25, *v27, *v39, *v46, *v48, *v49, *v50, *v51, *v54, *v56, *v57,
        *v58, *v61, *v62;
    struct s_1416a9eb0_0 *v41;
    uint64_t local_2300;
    uint32_t local_22f4;
    uint64_t local_22f0;
    uint64_t local_22e8;
    uint64_t local_22e0;
    uint64_t local_22d8;
    uint64_t local_22d0;
    uint64_t local_22c8;
    uint8_t local_22c0[88];
    uint8_t local_2268[16];
    uint8_t local_2258[8704];

    __chkstk();
    if (*(uint32_u *)&g_148001b94 == 0) {
        *(uint32_u *)&g_148001b94 = 0;
        return;
    }
    local_22f0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v1 = 0;
    for (;;) {
        local_22c8 = v1;
        v2 = *(uint32_u *)(g_148001b98 + (v1 << 2));
        local_22f4 = v2;
        v3 = (struct s_141aabee0_33 *)sub_1413975d0(v2);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = ((uint64_t)(sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 160)));
            local_22e0 = v4;
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v5 = *(uint16_u *)(local_22e0 + 16);
                if (__builtin_expect(!!(v5 != 0), 1)) {
                    v6 = (struct class_1463cd7b0 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 142);
                    local_22e8 = v5;
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        v7 = v6->f0x10_16;
                        *(ptr_u *)&local_2268[8] = local_2258;
                        *(uint64_u *)local_2268 = 32;
                        if (__builtin_expect(!!(v7 > 32), 0)) {
                            sub_143112680(((struct s_143112680_0 *)(local_2268)), v7);
                        } else if (v7 == 0) {
                            v8 = ((struct s_141aabee0_38 *)(((char *)((void *)v6)) + 8));
                            v9 = 1;
                            v10 = v7;
                            v11 = v5;
                            goto L_b43;
                        }
                        local_2300 = (uint64_t)v6;
                        local_22d0 = (uint64_t)&v6->f0x8_64;
                        local_22d8 = v7;
                        v8 = ((struct s_141aabee0_38 *)(((char *)((void *)v6)) + 8));
                        v12 = 0;
                        do {
                            v14 = *(ptr_u *)&local_2268[8];
                            v13 = *(uint32_u *)&local_2268[4];
                            v15 = v8->f0x0_64 + v12 * 72;
                            v16 = *(uint16_u *)(v15 + 16);
                            *(uint32_u *)&local_2268[4] = v13 + 1;
                            v17 = ((char *)(v14)) + (uint64_t)v13 * 272;
                            if (v14 == NULL) {
                                v18 = *(uint32_u *)v17;
                            } else {
                                *(ptr_u *)(((char *)(v17)) + 8) = ((char *)(v17)) + 16;
                                *(uint64_u *)v17 = 32;
                                v18 = 32;
                            }
                            if (v18 < v16) {
                                sub_143112880(((struct s_140003fc0_0 *)(v17)), v16);
                            }
                            if (v16 == 0) goto continue_b41;
                            v19 = (void *)(v15 + 8);
                            v20 = 0;
                            do {
                                v21 = *(ptr_u *)v19;
                                v22 = ((char *)(v17)) + 4;
                                v23 = *(uint32_u *)v22;
                                if (__builtin_expect(!!(v23 == *(uint32_u *)v17), 0)) {
                                    sub_143112880(((struct s_140003fc0_0 *)(v17)), (v23 > 1 ? v23 >> 1 : 1) + v23);
                                    v24 = *(uint32_u *)v22;
                                } else {
                                    v24 = v23;
                                }
                                v25 = *(ptr_u *)(((char *)(v17)) + 8);
                                *(uint32_u *)v22 = v24 + 1;
                                v26 = v20 << 3;
                                *(uint64_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 3)) = *(uint64_u *)(((char *)(v21)) + v26);
                                *(uint64_u *)(*(uint64_u *)v19 + v26) = 0;
                                v20 = v20 + 1;
                            } while (v16 != v20);
                        continue_b41:
                            v10 = local_22d8;
                            v8 = (struct s_141aabee0_38 *)local_22d0;
                            v12 = v12 + 1;
                        } while (v12 != v10);
                        v6 = (struct class_1463cd7b0 *)local_2300;
                        v9 = 0;
                        v11 = local_22e8;
                    L_b43:
                        v27 = (void *)v3->f0xc8_64;
                        sub_140324570(((struct s_140324570_0 *)(local_22c0)), v27, v27 != NULL);
                        v28 = v6->f0x10_16;
                        v29 = v5 + (uint32_t)v28;
                        if (v29 > v6->f0x12_16) {
                            sub_145822d70(v8, v29, v28);
                        }
                        if (__builtin_expect(!!(v9 == 0), 1)) {
                            v30 = 0;
                            do {
                                v31 = *(uint64_u *)&local_2268[8] + v30 * 272;
                                v32 = *(uint32_u *)(v31 + 4);
                                if (v32 == 0) goto continue_b50;
                                v33 = v8->f0x0_64 + v30 * 72 + 8;
                                v34 = 0;
                                do {
                                    v35 = v34 << 3;
                                    *(uint64_u *)(*(uint64_u *)v33 + v35) = *(uint64_u *)(*(uint64_u *)(v31 + 8) + v35);
                                    v34 = v34 + 1;
                                } while (v32 != v34);
                            continue_b50:
                                v30 = v30 + 1;
                            } while (v30 != v10);
                        }
                        sub_140324490(((struct s_140324490_0 *)(local_22c0)));
                        sub_145822cc0(((struct s_140003fc0_0 *)(local_2268)));
                    } else {
                        v6 = (struct class_1463cd7b0 *)sub_144f97130(24);
                        v36 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
                        v6->vt = ((struct class_1463cd7b0_vtbl *)((void *)&g_1463cd7b0));
                        *(uint128_u *)&v6->f0x8_64 = 0;
                        v37 = sub_144d9c140(8, v36);
                        v38 = 0;
                        do {
                            v39 = (void *)(v37 + v38);
                            if (v39 != NULL) {
                                sub_14063f740(((struct s_14063f740_0 *)(v39)));
                            }
                            v38 = v38 + 72;
                        } while (v36 != v38);
                        v40 = v6->f0x12_16;
                        if (v40 != 0) {
                            v41 = NULL;
                            v42 = (uint64_t)((uint32_t)v40 << 3) * 9;
                            for (;;) {
                                sub_1416a9eb0(v41);
                                v41 = ((struct s_1416a9eb0_0 *)(((char *)((void *)v41)) + 72));
                                v43 = v42 - 72;
                                if (v42 == 72) break;
                                v42 = v43;
                            }
                        }
                        v6->f0x12_16 = v5;
                        v6->f0x8_64 = v37;
                        sub_1417aabd0(v3, v6);
                        sub_140f139d0(v3);
                        v11 = v5;
                    }
                    rsi = *(uint32_u *)&g_147f56e64;
                    v44 = *(uint32_u *)&g_147f56e60;
                    local_2300 = (uint64_t)v6;
                    v45 = 0;
                    while ((uint32_t)rsi != v44) {
                        v46 = (void *)((v45 << 5) + *(uint64_u *)(local_22e0 + 8));
                        if ((uint8_t)sub_141aac590(((struct s_140005030_32 *)(v46))) == 0) goto continue_b28;
                        v47 = v6->f0x10_16;
                        v48 = (void *)v6->f0x8_64;
                        v6->f0x10_16 = v47 + 1;
                        v49 = ((char *)(v48)) + v47 * 72;
                        v50 = ((char *)(v49)) + 24;
                        *(uint8_t *)v50 = *(uint8_t *)v50 | 4;
                        v51 = ((char *)(v46)) + 16;
                        if (*(uint16_u *)v51 != 0) {
                            v52 = 0;
                            do {
                                v53 = sub_141aac530(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v46)) + 8) + (v52 << 3)))));
                                v54 = ((char *)(v49)) + 16;
                                v55 = *(uint16_u *)v54;
                                v56 = ((char *)(v49)) + 8;
                                v57 = *(ptr_u *)v56;
                                v58 = ((char *)(v49)) + 18;
                                if (__builtin_expect(!!(v55 != *(uint16_u *)v58), 1)) {
                                    v59 = v55;
                                    goto continue_b20;
                                }
                                v60 = (uint64_t)v55 << 3;
                                v61 = (void *)sub_144d9c140(8, v60 + 128);
                                memcpy(v61, v57, v60);
                                if (v57 != NULL) {
                                    sub_144d9c130(((uint64_t)(v57)));
                                }
                                *(uint16_u *)v58 = v55 + 16;
                                *(ptr_u *)v56 = v61;
                                v59 = *(uint16_u *)v54;
                                v57 = v61;
                                v11 = local_22e8;
                            continue_b20:
                                v52 = v52 + 1;
                                *(uint16_u *)v54 = v59 + 1;
                                *(uint64_u *)(((char *)(v57)) + ((uint64_t)(uint16_t)v59 << 3)) = v53;
                            } while (v52 < *(uint16_u *)v51);
                        }
                        v62 = ((char *)(v46)) + 4;
                        *(uint32_u *)(((char *)(v49)) + 28) = *(uint32_u *)v62;
                        *(uint32_u *)(((char *)(v49)) + 4) = *(uint32_u *)v46;
                        v63 = *(uint32_u *)&g_147f56e64;
                        *(uint32_u *)&g_147f56e64 = v63 + 1;
                        v64 = (uint64_t)v63 * 0x38f0;
                        *(uint32_u *)(g_147f56ea0 + v64) = 0x3fffff;
                        *(ptr_u *)(g_147f56ec0 + v64) = ((char *)((void *)&g_147f56ed0)) + v64;
                        *(uint64_u *)(g_147f56eb0 + v64) = 300;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v65 = v64 + (uint64_t)g_147f56e70;
                        v66 = *(uint64_u *)local_22f0;
                        if (__builtin_expect(!!(v66 == 0), 1)) {
                            *(uint32_u *)(g_147f5a710 + v64) = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v66 = *(uint64_u *)local_22f0;
                        }
                        if (v66 == 0) {
                            *(uint32_u *)(g_147f5a714 + v64) = 0;
                        }
                        *(uint64_u *)(g_147f5a718 + v64) = 0;
                        *(uint32_u *)(g_147f5a720 + v64) = 0x3fffff;
                        *(uint64_u *)(g_147f5a724 + v64) = 0;
                        v67 = local_22f4;
                        *(uint8_t *)(g_147f5a72c + v64) = 0;
                        *(v256_u *)(g_147f5a730 + v64) = v256(0, 0, 0, 0);
                        *(uint64_u *)(g_147f5a750 + v64) = 0xffffffffffffffff;
                        *(uint8_t *)(g_147f5a758 + v64) = 255;
                        *(uint128_t *)(g_147f56e90 + v64) = 0;
                        v68 = v64 + (uint64_t)g_147f5a710;
                        *(uint32_u *)v68 = 0;
                        *(uint128_t *)v65 = 0;
                        v69 = v64 + (uint64_t)g_147f56ea4;
                        *(uint32_u *)v69 = 0xbf800000;
                        v70 = v64 + (uint64_t)g_147f56ea8;
                        *(uint16_u *)v70 = 0;
                        *(uint32_u *)(g_147f56e80 + v64) = 0xffffffff;
                        *(uint32_u *)(g_147f56e74 + v64) = v67;
                        *(uint32_u *)v68 = *(uint32_u *)v62;
                        v71 = v64 + (uint64_t)g_147f5a714;
                        *(uint32_u *)v71 = *(uint32_u *)(((char *)(v46)) + 24);
                        v72 = *(uint32_u *)&g_146ab6734;
                        v73 = *(uint32_u *)(((char *)(v46)) + 28);
                        v74 = v72 + 1;
                        *(uint32_u *)v69 = v73;
                        *(uint32_u *)&g_146ab6734 = v74;
                        *(uint32_u *)v65 = v72;
                        *(uint32_u *)v49 = v72;
                        *(uint8_t *)v70 = *(uint32_u *)v71 != 0;
                        ((void (*)(FD_ANYARGS))sub_141aac540)((uint8_t)v74);
                        rsi = *(uint32_u *)&g_147f56e64;
                        v44 = *(uint32_u *)&g_147f56e60;
                        v6 = (struct class_1463cd7b0 *)local_2300;
                    continue_b28:
                        v45 = v45 + 1;
                        if (v45 == v11) break;
                    }
                }
            }
        }
        v1 = local_22c8 + 1;
        if (v1 >= *(uint32_u *)&g_148001b94) break;
    }
    *(uint32_u *)&g_148001b94 = 0;
    return;
}

uint64_t sub_141aac530(void *a1)
{
    return sub_141aac550(a1);
}

void sub_141aac540(void)
{
    *(uint8_t *)&g_14a1efc8c = 1;
    return;
}

uint64_t sub_141aac550(void *a1)
{
    uint8_t local_448[56];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    *(uint64_u *)&local_448[40] = 0;
    sub_140fe4680(((struct class_146307100 *)(local_448)), a1);
    return *(uint64_u *)&local_448[48];
}

int8_t sub_141aac590(struct s_141aac590_0 *a1)
{
    struct s_141aac590_32 *v1;
    uint32_t v2;
    struct s_141aac590_33 *v3;

    v1 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 2, a1->f0x0_32);
    if (v2 != -1) {
        v3 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)v2 << 3))));
        if (v3 != NULL && v3->f0x18_16 != 0) {
            return a1->f0x4_32 != 0;
        }
    }
    return 0;
}
