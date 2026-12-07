#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/text/text_1415443f0.h"
#include "americas/src/sub_story/game/control/control_1417f66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc400.h"

void sub_14076f860(struct s_14076f860_0 *a1, struct s_1415443f0_1 *a2, uint32_t a3, int32_t a4)
{
    int32_t v1, v10, v11, v18;
    uint32_t v2, v7, v8, v9, v12, v13, v14, v15, v16, v23, v25, v28, v29, v30, v32, v35, v36;
    uint64_t v3, v4, v6, v26, v27, v33, v34;
    uint8_t v5;
    void *v17, *v21, *v22, *v24, *v31;
    struct s_14076f860_32 *v19;
    struct s_14076f860_33 *v20;
    uint32_t local_54;
    uint8_t local_50[16];

    a1->f0x11c9_8 = a1->f0x11c9_8 & 0xfe;
    if (a4 < 1) {
        v1 = (uint32_t)sub_1415443f0(a1, a2);
        if (v1 <= 0) {
            return;
        }
        v2 = v1;
    } else {
        v2 = a4;
    }
    v3 = sub_1452da330(a1, a3);
    if ((uint8_t)sub_1450aa9b0(a1) == 0) {
        v4 = sub_1412e22d0(a1->f0x348_64);
        if ((((uint32_t)v3 == 0) & ((uint8_t)v4 ^ 1)) != 0) {
            return;
        }
        v5 = v4;
    } else {
        v5 = 1;
    }
    if ((a1->f0x11cb_8 & 2) == 0) {
        v6 = 0;
    } else {
        v7 = a1->f0x330_16;
        v8 = v7 > a3 ? a3 : a1->f0x338_32;
        v6 = *(uint32_u *)((v8 < v7 ? (uint64_t)v8 * 20 + a1->f0x328_64 : 0) + 12);
    }
    v9 = v5 != 0 ? v2 : ((uint32_t)v3 >= v2 ? v2 : (uint32_t)v3);
    sub_140dfa360(a1, (uint32_t)(v6 + v9), a3);
    if (v5 != 0) {
        v10 = a1->f0x11a0_32;
        if ((a1->f0x11cb_8 & 2) == 0) {
            v11 = -(uint32_t)v6;
            v12 = (int32_t)v6 < 1 ? (v11 >= v10 ? v10 : v11) : 0;
            v13 = (int16_t)a1->f0x31a_16;
        } else {
            v14 = a1->f0x330_16;
            v15 = a1->f0x338_32;
            v16 = v14 > a3 ? a3 : v15;
            v17 = (void *)a1->f0x328_64;
            v18 = *(uint32_u *)((v16 >= v14 ? 0 : (uint64_t)v17 + (uint64_t)v16 * 20) + 12) - (uint32_t)v6;
            v12 = v18 < 0 ? 0 : (v18 < v10 ? v18 : v10);
            v13 = *(uint32_u *)(v17 + (uint64_t)((int32_t)a3 < 0 ? v15 : v16) * 20 + 16);
        }
        sub_140dfb290(a1, v12 + v13, a3);
    }
    if ((a1->f0x11cb_8 & 2) == 0) {
        return;
    }
    v19 = (struct s_14076f860_32 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2efdde96);
    if (v19 == NULL) {
        sub_14076fbd0(a1); return;
    }
    if (v19->f0x70_32 == 0 && v19->f0x8c_32 == 1) {
        if (v19->f0x28_32 == 0) {
            if (*(uint8_t *)v19->f0x90_64 != 0) goto L_b14;
        }
        v20 = (struct s_14076f860_33 *)a1->f0x780_64;
        if (v20 != NULL) {
            if ((uint8_t)sub_1450aae20(v20->f0xc4_32) == 0) {
                v21 = NULL;
            } else {
                v21 = (void *)v20->f0x10_64;
            }
            v22 = (void *)v20->f0x28_64;
            v23 = *(uint32_u *)&g_149fefaf8;
            local_54 = 0xbbd57bed;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_149fefb00;
                v25 = v23 - 1;
                v26 = v25 & 0xbbd57bed;
                for (;;) {
                    v27 = v26 << 3;
                    v28 = *(uint32_u *)(v24 + v27);
                    if (v28 == 0xbbd57bed) {
                        sub_14013dc10(&g_149fefaf8, local_50, &local_54);
                        v29 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                        if ((int32_t)v29 < 0 || !((*(uint32_u *)(v22 + ((uint64_t)(v29 >> 5) << 2) + 24) >> (v29 & 0x1f)) & 1)) break;
                        goto L_b35;
                    }
                    if (v28 == 0) break;
                    v26 = (uint32_t)((v27 + 8) >> 3) & v25;
                }
            }
            if (v21 == NULL) goto L_b14;
            v30 = *(uint32_u *)&g_149fefaf8;
            local_54 = 0xbbd57bed;
            if (v30 == 0) goto L_b14;
            v31 = *(ptr_u *)&g_149fefb00;
            v32 = v30 - 1;
            v33 = v32 & 0xbbd57bed;
            for (;;) {
                v34 = v33 << 3;
                v35 = *(uint32_u *)(v31 + v34);
                if (v35 == 0xbbd57bed) {
                    sub_14013dc10(&g_149fefaf8, local_50, &local_54);
                    v36 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                    if ((int32_t)v36 < 0 || !((*(uint32_u *)(v21 + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1)) goto L_b14;
                    break;
                }
                if (v35 == 0) goto L_b14;
                v33 = (uint32_t)((v34 + 8) >> 3) & v32;
            }
        L_b35:
            if ((uint8_t)sub_140bcd000(a1->f0x340_64, 0xb9c0051, local_50) != 0) {
                a1->f0x11c9_8 = a1->f0x11c9_8 | 2;
                a1->f0x1064_32 = 0x3f800000;
            }
        }
    }
L_b14:
    if ((a1->f0x11c9_8 & 2) == 0) {
        sub_1411d3b70(v19, v9);
    }
    sub_14076fbd0(a1); return;
}

void sub_14076fbd0(struct s_14076fbd0_0 *a1)
{
    struct s_14076fbd0_32 *rbp;
    struct s_14076fbd0_33 *v1, *v12;
    struct s_14076fbd0_34 *v2;
    struct s_14076fbd0_35 *v3;
    struct s_14076fbd0_36 *v4;
    uint64_t v5, v9, v10, v13;
    uint8_t v6, v14;
    uint128_t v7;
    struct s_14076fbd0_37 *v8;
    struct s_14076fbd0_39 *v11;
    struct s_14076fbd0_40 *v15;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14076fbd0_33 *)a1->f0x340_64;
    v2 = (struct s_14076fbd0_34 *)sub_1453bc3d0(v1);
    if (v2 == NULL || v1 == NULL) {
        return;
    }
    v3 = (struct s_14076fbd0_35 *)sub_144f39fd0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14076fbd0_36 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2efdde96);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x8c_32 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        rbp = (struct s_14076fbd0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        v6 = *(uint8_t *)(v4->f0x90_64 + v5);
        if (v6 != 2) {
            if (v6 != 0) {
                v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                rbp = NULL;
                v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        } else {
            v8 = (struct s_14076fbd0_37 *)a1->f0x18_64;
            if (v8 == NULL || *(uint8_t *)(v8->f0x10_64 + 173) == 0) {
                v7 = 0;
            } else {
                v7 = u128(0x4000000040000000, 0x4000000040000000);
            }
        }
        v9 = (uint32_t)v5;
        v10 = sub_1453bc400(v4, (uint32_t)v5);
        sub_144f39f60(v3->f0x1fe8_64, (uint32_t)v10, (uint8_t)(uint64_t)rbp);
        local_88 = v7;
        sub_14076fe00(v4->f0x80_32, v4->f0x8c_32, &local_9c, v9);
        v11 = (struct s_14076fbd0_39 *)v2->f0x8_64;
        sub_14013e470(v2->f0x0_64, v11->f0x0_64, v11->f0x30_32, 0x7aaa9f60, local_9c, &local_88);
        v12 = (struct s_14076fbd0_33 *)a1->f0x340_64;
        v13 = VCALL(v12, 36)(v12);
        v14 = *(uint8_t *)(v13 + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v14 != 255) {
            rbp = *(ptr_u *)(v13 + ((uint64_t)v14 << 3) + 16);
            if (rbp != NULL) {
                local_98 = v7;
                sub_14076fe00(v4->f0x80_32, v4->f0x8c_32, &local_a0, v9);
                v15 = (struct s_14076fbd0_40 *)rbp->f0xb0_64;
                sub_14013e470(rbp->f0xa8_64, v15->f0x0_64, v15->f0x30_32, 0x7aaa9f60, local_a0, &local_98);
            }
        }
        v5 = v5 + 1;
        if (v5 >= v4->f0x8c_32) break;
    }
    return;
}

void sub_14076fe00(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    if (a2 <= a4) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_1417f6820(a3, a1, a4); return;
}
