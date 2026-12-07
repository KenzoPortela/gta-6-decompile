#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b86a60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_141a741c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/network/network_145dc3fe0.h"

void sub_141b86a60(struct class_14655d520 *a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v16, v17, v18, v21, v22, v29, v30, v31, v34, v43;
    bool v5, v6;
    struct s_141b86a60_32 *v7;
    uint8_t v11, v19, v23, v24, v27, v40;
    struct s_141b86a60_33 *v12;
    struct s_141b86a60_34 *v15;
    struct s_141b86a60_35 *v20;
    void *v25, *v38;
    struct class_14655d520 *v26;
    uint32_t v28, v32, v33, v35, v36, v37, v41, v42, v44, v45, v46;
    struct class_14655d520 *v39;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint8_t local_58[41];

    if (*(uint8_t *)&g_1498f85a0 == 2) {
        sub_1457d1ec0(&g_146dd5b58, 5, 362, 0xc95574d4); return;
    }
    v1 = sub_14512a480(0);
    v2 = sub_14512a480(1);
    v3 = *(uint64_u *)&g_1498f85b8;
    v4 = *(uint64_u *)&g_1498f85d8;
    v5 = v3 == 0;
    v6 = v4 == 0;
    if (((v3 != 0) & (uint8_t)v1) == 1) {
        sub_140004b40(&g_1498f8578);
        v7 = *(ptr_u *)&g_1498f85a8;
        *(ptr_u *)&local_58[8] = v7;
        *(ptr_u *)&local_58[16] = (void *)&g_1498f85a8;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_1498f85a8;
        v8 = *(uint64_u *)&g_1498f85c0;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_1498f85c0 = local_58;
        *(uint64_u *)local_58 = v8;
        if (v7 != NULL) {
            do {
                v9 = v7->f0x0_64;
                v10 = v7->f0x8_64;
                if (v9 == 0) {
                    ((fn_t)v10)(a1);
                } else {
                    ((fn_t)v10)(v9, a1);
                }
                v11 = *(uint8_t *)&local_58[40];
                if ((v11 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v11 | 1;
                    v7 = *(ptr_u *)&local_58[8];
                } else {
                    v12 = *(ptr_u *)&local_58[8];
                    if (v12 == NULL) {
                        v13 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v13 & 1) == 0) | (v13 < 2)) != 0) {
                            v7 = NULL;
                            continue;
                        }
                        v14 = v13 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_58[16] = v14;
                        v7 = *(ptr_u *)v14;
                    } else {
                        v7 = (struct s_141b86a60_32 *)v12->f0x10_64;
                    }
                    *(ptr_u *)&local_58[8] = v7;
                }
            } while ((uint64_t)v7 != *(uint64_u *)&local_58[24]);
            v8 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
        }
        *(uint64_u *)&g_1498f85c0 = v8;
        sub_144d9dab0(&g_1498f8578);
        v4 = *(uint64_u *)&g_1498f85d8;
    }
    if (((v4 != 0) & (uint8_t)v2) == 1) {
        sub_140004b40(&g_1498f8578);
        v15 = *(ptr_u *)&g_1498f85c8;
        *(ptr_u *)&local_58[8] = v15;
        *(ptr_u *)&local_58[16] = (void *)&g_1498f85c8;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_1498f85c8;
        v16 = *(uint64_u *)&g_1498f85e0;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_1498f85e0 = local_58;
        *(uint64_u *)local_58 = v16;
        if (v15 != NULL) {
            do {
                v17 = v15->f0x0_64;
                v18 = v15->f0x8_64;
                if (v17 == 0) {
                    ((fn_t)v18)(a1);
                } else {
                    ((fn_t)v18)(v17, a1);
                }
                v19 = *(uint8_t *)&local_58[40];
                if ((v19 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v19 | 1;
                    v15 = *(ptr_u *)&local_58[8];
                } else {
                    v20 = *(ptr_u *)&local_58[8];
                    if (v20 == NULL) {
                        v21 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v21 & 1) == 0) | (v21 < 2)) != 0) {
                            v15 = NULL;
                            continue;
                        }
                        v22 = v21 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_58[16] = v22;
                        v15 = *(ptr_u *)v22;
                    } else {
                        v15 = (struct s_141b86a60_34 *)v20->f0x10_64;
                    }
                    *(ptr_u *)&local_58[8] = v15;
                }
            } while ((uint64_t)v15 != *(uint64_u *)&local_58[24]);
            v16 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
        }
        *(uint64_u *)&g_1498f85e0 = v16;
        sub_144d9dab0(&g_1498f8578);
    }
    if (*(uint32_u *)&g_1498f85a4 == -1) {
        return;
    }
    v23 = (uint8_t)v1 | v5;
    v24 = (uint8_t)v2 | v6;
    if (v23 == 0) {
        v25 = *(ptr_u *)&g_1498f8598;
        if (v25 != NULL) {
            v26 = (struct class_14655d520 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v25, 312, 0);
            if (v26 != NULL) {
                v27 = 1;
                goto L_b51;
            }
        }
        v26 = (struct class_14655d520 *)sub_144f97130(312);
        if (v26 == NULL) {
            v28 = *(uint32_u *)&g_1498f885c;
            local_60 = 312;
            local_70 = 83;
            local_78 = 0xc52ca8ea;
            v29 = (uint64_t)&g_146dd5b58;
            v30 = 4;
            v31 = 406;
            goto L_b46;
        }
        v27 = 0;
    L_b51:
        sub_145dc3fe0(v26, a1);
        sub_140004b40(&g_149a434f0);
        v32 = *(uint32_u *)&g_1498f85a4;
        v33 = *(uint32_u *)&g_149a43524;
        if (v33 == *(uint32_u *)&g_149a43520) {
            sub_145895b30(&g_149a43520, (v33 > 1 ? v33 >> 1 : 1) + v33);
        }
        v34 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
        *(ptr_u *)v34 = v26;
        *(uint32_u *)(v34 + 8) = v32;
        *(uint8_t *)(v34 + 12) = v27;
        v35 = *(uint32_u *)&g_149a4352c;
        v36 = *(uint32_u *)&g_149a43520;
        v37 = v35 + 1;
        *(uint32_u *)&g_149a4352c = v35 + (uint64_t)-(v37 >= v36 ? v36 : 0) + 1;
        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v37);
    } else {
        v27 = v23;
    }
    if (v24 != 0) {
        return;
    }
    v38 = *(ptr_u *)&g_1498f8598;
    if (v38 != NULL) {
        v39 = (struct class_14655d520 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v38, 312, 0);
        if (v39 != NULL) {
            v40 = 1;
            goto L_b55;
        }
    }
    v39 = (struct class_14655d520 *)sub_144f97130(312);
    if (v39 == NULL) {
        v28 = *(uint32_u *)&g_1498f885c;
        local_60 = 312;
        local_70 = 83;
        local_78 = 0xeb968b3f;
        v29 = (uint64_t)&g_146dd5b58;
        v30 = 4;
        v31 = 421;
        goto L_b46;
    }
    v40 = 0;
L_b55:
    sub_145dc3fe0(v39, a1);
    sub_140004b40(&g_149a434f0);
    v41 = *(uint32_u *)&g_1498f85a4;
    v42 = *(uint32_u *)&g_149a4353c;
    if (v42 == *(uint32_u *)&g_149a43538) {
        sub_145895b30(&g_149a43538, (v42 > 1 ? v42 >> 1 : 1) + v42);
    }
    v43 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
    *(ptr_u *)v43 = v39;
    *(uint32_u *)(v43 + 8) = v41;
    *(uint8_t *)(v43 + 12) = v40;
    v44 = *(uint32_u *)&g_149a43544;
    v45 = *(uint32_u *)&g_149a43538;
    v46 = v44 + 1;
    *(uint32_u *)&g_149a43544 = v44 + (uint64_t)-(v46 >= v45 ? v45 : 0) + 1;
    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v46);
    return;
L_b46:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v29, v30, __noarg, v31, local_78, local_70, v28);
    return;
}
