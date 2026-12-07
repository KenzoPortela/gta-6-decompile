#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142261000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd110.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ec40.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/animation/animation_142a53430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int32_t sub_142261000(struct s_142261000_0 *a1, struct s_142261000_1 *a2, struct s_142261000_2 *a3)
{
    uint64_t v1, v7, v8, v9, v14, v16, v20, v23, v24, v26;
    uint16_t v2;
    uint8_t v3, v13, v17, v19, v21;
    uint32_t v4, v5, v6, v12, v22, v28;
    bool v10, v11, v18;
    void *v15;
    int32_t v25;
    struct s_140b1e6d0_0 *v27;
    uint8_t local_118[64];
    uint8_t local_d8[49];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[52];

    sub_144ec8b40();
    v1 = sub_1406faeb0();
    if (a3 == NULL) {
        return 0;
    }
    v2 = a3->f0xd0_16;
    v3 = a3->f0xd2_8;
    v4 = a3->f0xd4_32;
    v5 = a3->f0xc_32;
    v6 = a2->f0x4_32;
    if (v6 != 0) {
        v7 = a2->f0x8_64;
        v8 = v7;
        v9 = (uint64_t)v6 << 2;
        while (*(uint32_u *)v8 != v5) {
            if (v9 == 4) goto L_b7;
            v8 = v8 + 4;
            v9 = v9 - 4;
        }
        if ((uint32_t)(~(v8 - v7) >> 2) != 0) {
            return 0;
        }
    }
L_b7:
    v10 = v4 == 0;
    if ((((v2 == 0) | (v3 == 0)) & v10) != 0) {
        return 0;
    }
    *(uint64_u *)&local_118[56] = v1;
    *(uint8_t *)&local_118[55] = v3;
    v11 = v4 != 0;
    if (v11) {
        v12 = 0;
    } else {
        sub_140bb77e0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_d8, v2, v3);
        v12 = *(uint32_u *)local_d8;
    }
    if (a3->f0xdc_8 != 1 || a3->f0x1a_8 == 0) {
        v13 = 0;
    } else {
        if (v6 != a2->f0x0_32) {
            v14 = v6;
        } else {
            sub_1422612f0(a2, (v6 > 1 ? v6 >> 1 : 1) + v6);
            v14 = a2->f0x4_32;
        }
        v15 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v14 + 1;
        if (v15 != NULL) {
            *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = v5;
        }
        v13 = 1;
        if (a3->f0xd8_32 == 0x7fffffff) {
            if (v10) {
                v16 = sub_14047ec40(v12, 0);
            } else {
                v16 = sub_142233c90(v4);
            }
            a3->f0xd8_32 = v16;
        }
    }
    sub_1401bd110(local_d8);
    *(uint32_u *)&local_d8[8] = a1->f0x98_32;
    v17 = a3->f0xc0_8;
    v18 = v17 == 0;
    v19 = v18;
    if (v18) {
        v20 = ((uint64_t)local_d8 & 0xffffffffffffff00) | a3->f0x10_8;
        v21 = *(uint8_t *)&local_118[55];
        if (v10) {
            *(uint64_u *)local_d8 = v12;
            v19 = 1;
            v22 = 0;
            goto L_b30;
        }
    } else {
        *(uint8_t *)&local_d8[12] = v17;
        *(uint32_u *)&local_d8[16] = 0;
        v20 = ((uint64_t)local_d8 & 0xffffffffffffff00) | a3->f0x10_8;
        if (!v11) {
            v23 = a3->f0xc8_64;
            if (v23 == 0) {
                v20 = 0;
                v19 = 1;
                v22 = 0;
            } else {
                sub_144ec8b40();
                v24 = sub_142a53430(sub_140b1e740(), v23);
                *(uint64_u *)local_d8 = (uint8_t)v24 == 0 ? 0 : v23;
                v19 = 0;
                v22 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
            }
            v21 = *(uint8_t *)&local_118[55];
            goto L_b30;
        }
    }
    *(uint32_u *)&local_80[16] = v4;
    v22 = 0;
    goto L_b31;
L_b30:
    v25 = *(uint32_u *)&local_80[44];
    *(uint32_u *)&local_80[44] = v25 + 1;
    v26 = (uint64_t)local_118 + ((int64_t)v25 << 2);
    *(uint8_t *)(v26 + 174) = v21;
    *(uint16_u *)(v26 + 172) = v2;
    *(uint8_t *)(v26 + 175) = 0;
L_b31:
    sub_14079e350(local_a0, (void *)a3 + 26);
    if (a3->f0x18_8 != 0 || a3->f0x19_8 != 0) {
        *(uint16_u *)&local_d8[28] = a3->f0x18_16;
    } else {
        *(uint16_u *)&local_d8[28] = 0;
    }
    v27 = *(ptr_u *)&local_118[56];
    *(uint32_u *)&local_80[48] = a3->f0xd8_32;
    *(uint8_t *)&local_d8[48] = (*(uint8_t *)&local_d8[48] & 0xfd) | (uint8_t)(v20 << 1);
    if ((uint8_t)v20 == 0) {
        v28 = 0;
    } else {
        v28 = -(uint32_t)a3->f0xdd_8;
    }
    *(uint32_u *)&local_d8[32] = v28;
    sub_140b1e6d0(v27, v13, local_d8, v19);
    sub_1403c9020(local_80);
    sub_1403c9020(local_90);
    sub_1403c9020(local_a0);
    return v22;
}

void sub_1422612f0(struct s_1422612f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8;
    uint32_t v3;
    void *v4, *v7;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 2;
    sub_144fc9930(&local_28, 0);
    v2 = sub_144d9c140(4, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                *(uint32_u *)v7 = *(uint32_u *)(v4 + v6);
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v8 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_142261390(struct s_142261390_0 *a1, struct s_142261000_2 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_142261000(a1->f0x0_64, a1->f0x8_64, a2);
    v2 = (void *)a1->f0x10_64;
    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
    return v1;
}
