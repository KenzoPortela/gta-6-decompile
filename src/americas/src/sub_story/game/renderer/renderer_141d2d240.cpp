#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"

uint64_t class_14654cc00::sub_141d2d240()
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v16, v18, v19, v20, v23, v24, v30, v31, v32, v36,
        v46;
    bool v5, v6;
    struct s_141d2d240_32 *v7;
    uint8_t v11, v15, v21, v25, v28, v42;
    struct s_141d2d240_33 *v12;
    struct s_141d2d240_34 *v17;
    struct s_141d2d240_35 *v22;
    void *v26, *v40;
    struct class_14654cc00 *v27;
    uint32_t v29, v34, v35, v37, v38, v39, v44, v45, v47, v48, v49;
    uint128_t v33, v43;
    struct class_14654cc00 *v41;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint8_t local_58[41];

    if (*(uint8_t *)&g_149891c28 == 2) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, 362, 0xc95574d4);
    }
    v1 = sub_14512a480(0);
    v2 = sub_14512a480(1);
    v3 = *(uint64_u *)&g_149891c40;
    v4 = *(uint64_u *)&g_149891c60;
    v5 = v3 == 0;
    v6 = v4 == 0;
    if (((v3 != 0) & (uint8_t)v1) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
        v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149891c30));
        *(ptr_u *)&local_58[8] = v7;
        *(ptr_u *)&local_58[16] = (void *)&g_149891c30;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149891c30;
        v8 = *(uint64_u *)&g_149891c48;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_149891c48 = local_58;
        *(uint64_u *)local_58 = v8;
        if (v7 != NULL) {
            for (;;) {
                v9 = v7->f0x0_64;
                v10 = v7->f0x8_64;
                if (v9 == 0) {
                    ((fn_t)v10)(this);
                } else {
                    ((fn_t)v10)(v9, this);
                }
                v11 = *(uint8_t *)&local_58[40];
                if ((v11 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v11 | 1;
                    v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v12 = ((struct s_141d2d240_33 *)(*(ptr_u *)&local_58[8]));
                    if (v12 == NULL) {
                        v13 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v13 & 1) == 0) | (v13 < 2)) != 0) {
                            v7 = NULL;
                        } else {
                            v14 = v13 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_58[16] = v14;
                            v7 = ((struct s_140007b80_0 *)(*(ptr_u *)v14));
                            *(ptr_u *)&local_58[8] = v7;
                        }
                    } else {
                        v7 = (struct s_141d2d240_32 *)v12->f0x10_64;
                        *(ptr_u *)&local_58[8] = v7;
                    }
                }
                if ((uint64_t)v7 == *(uint64_u *)&local_58[24]) break;
            }
            v8 = *(uint64_u *)*(uint64_u *)&g_149891c48;
        }
        *(uint64_u *)&g_149891c48 = v8;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00)));
        v4 = *(uint64_u *)&g_149891c60;
    }
    v15 = (v4 != 0) & (uint8_t)v2;
    if (v15 != 1) {
        v16 = (v4 & 0xffffffffffffff00) | v15;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
        v17 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149891c50));
        *(ptr_u *)&local_58[8] = v17;
        *(ptr_u *)&local_58[16] = (void *)&g_149891c50;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149891c50;
        v18 = *(uint64_u *)&g_149891c68;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_149891c68 = local_58;
        *(uint64_u *)local_58 = v18;
        if (v17 != NULL) {
            for (;;) {
                v19 = v17->f0x0_64;
                v20 = v17->f0x8_64;
                if (v19 == 0) {
                    ((fn_t)v20)(this);
                } else {
                    ((fn_t)v20)(v19, this);
                }
                v21 = *(uint8_t *)&local_58[40];
                if ((v21 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v21 | 1;
                    v17 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v22 = ((struct s_141d2d240_35 *)(*(ptr_u *)&local_58[8]));
                    if (v22 == NULL) {
                        v23 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v23 & 1) == 0) | (v23 < 2)) != 0) {
                            v17 = NULL;
                        } else {
                            v24 = v23 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_58[16] = v24;
                            v17 = ((struct s_140007b80_0 *)(*(ptr_u *)v24));
                            *(ptr_u *)&local_58[8] = v17;
                        }
                    } else {
                        v17 = (struct s_141d2d240_34 *)v22->f0x10_64;
                        *(ptr_u *)&local_58[8] = v17;
                    }
                }
                if ((uint64_t)v17 == *(uint64_u *)&local_58[24]) break;
            }
            v18 = *(uint64_u *)*(uint64_u *)&g_149891c68;
        }
        *(uint64_u *)&g_149891c68 = v18;
        v16 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00)))));
    }
    if (*(uint32_u *)&g_149891c2c == -1) {
        v16 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4828)), 1, 400, 0xeb46f5a0);
    } else {
        v25 = (uint8_t)v2 | v6;
        if (((uint8_t)v1 | v5) == 0) {
            v26 = *(ptr_u *)&g_149891c20;
            if (v26 != NULL) {
                v27 = (struct class_14654cc00 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v26, 40, 0);
                if (v27 != NULL) {
                    v28 = 1;
                    goto L_b42;
                }
            }
            v27 = (struct class_14654cc00 *)sub_144f97130(40);
            if (v27 == NULL) {
                v29 = *(uint32_u *)&g_14989153c;
                local_60 = 40;
                local_70 = 83;
                local_78 = 0xc52ca8ea;
                v30 = (uint64_t)&g_146dd5b58;
                v31 = 4;
                v32 = 406;
                goto L_b54;
            }
            v28 = 0;
        L_b42:
            v27->vt = ((struct class_14654cc00_vtbl *)((void *)&g_14654cc00));
            v33 = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)((void *)v27)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)((void *)v27)) + 20) = v33;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v34 = *(uint32_u *)&g_149891c2c;
            v35 = *(uint32_u *)&g_149a43524;
            if (v35 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v35 > 1 ? v35 >> 1 : 1) + v35);
            }
            v36 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v36 = v27;
            *(uint32_u *)(v36 + 8) = v34;
            *(uint8_t *)(v36 + 12) = v28;
            v37 = *(uint32_u *)&g_149a4352c;
            v38 = *(uint32_u *)&g_149a43520;
            v39 = v37 + 1;
            *(uint32_u *)&g_149a4352c = v37 + (uint64_t)-(v39 >= v38 ? v38 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            v16 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v39)));
        }
        if (v25 != 0) {
            return v16;
        }
        v40 = *(ptr_u *)&g_149891c20;
        if (v40 != NULL) {
            v41 = (struct class_14654cc00 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v40, 40, 0);
            if (v41 != NULL) {
                v42 = 1;
                goto L_b50;
            }
        }
        v41 = (struct class_14654cc00 *)sub_144f97130(40);
        if (v41 == NULL) {
            v29 = *(uint32_u *)&g_14989153c;
            local_60 = 40;
            local_70 = 83;
            local_78 = 0xeb968b3f;
            v30 = (uint64_t)&g_146dd5b58;
            v31 = 4;
            v32 = 421;
            goto L_b54;
        }
        v42 = 0;
    L_b50:
        v41->vt = ((struct class_14654cc00_vtbl *)((void *)&g_14654cc00));
        v43 = *(uint128_u *)(((char *)((void *)this)) + 20);
        *(uint128_u *)(((char *)((void *)v41)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)v41)) + 20) = v43;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v44 = *(uint32_u *)&g_149891c2c;
        v45 = *(uint32_u *)&g_149a4353c;
        if (v45 == *(uint32_u *)&g_149a43538) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v45 > 1 ? v45 >> 1 : 1) + v45);
        }
        v46 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
        *(ptr_u *)v46 = v41;
        *(uint32_u *)(v46 + 8) = v44;
        *(uint8_t *)(v46 + 12) = v42;
        v47 = *(uint32_u *)&g_149a43544;
        v48 = *(uint32_u *)&g_149a43538;
        v49 = v47 + 1;
        *(uint32_u *)&g_149a43544 = v47 + (uint64_t)-(v49 >= v48 ? v48 : 0) + 1;
        *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
        v16 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v49)));
    }
    return v16;
L_b54:
    v16 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v30, v31, __noarg, v32, local_78, local_70, v29);
    return v16;
}
