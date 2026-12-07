#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/network/network_1419e6720.h"
#include "americas/src/sub_story/game/network/network_1419e6790.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1457c3bc0.h"

void sub_1419e6300(struct s_141b852c0_0 *a1, void *a2, struct s_1419e6300_2 *a3, struct class_1463fa7c0 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v3, v16, v20;
    uint32_t v2, v4, v7, v8, v12, v17;
    uint64_t v5, v10, v11, v13, v14, v15, v18, v19;
    struct s_1419e6300_32 *v6;
    struct s_1406b8d70_0 *v9;
    struct class_14641c458 *v21;
    uint16_t v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint32_t local_540;
    uint32_t local_53c;
    uint8_t local_538[4];
    uint32_t local_534;
    uint8_t local_530[4];
    uint32_t local_52c;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_500[12];
    uint8_t local_4d8[928];
    uint64_t local_128;
    uint8_t local_120[36];

    v1 = a5;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) != 0) {
        if ((uint8_t)sub_144eb1320(a3->f0x9c_32) != 0) {
            return;
        }
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a3, 0, 0)))) == 4) {
            local_518 = *(uint128_t *)a2;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_4d8)), &local_518);
            sub_1457c3d40(a1, ((struct class_1462e6510 *)(a3)), v1);
        } else {
            v2 = (uint8_t)sub_141371910(a3->f0x9c_32) != 0 ? (uint32_t)0x5353c18a : 0x623aad01;
            sub_1419f2110(a1, v2, 0.9f, 0xffffffff);
        }
    }
    v3 = a6;
    sub_1419e67e0(((struct s_1419e67e0_0 *)(local_500)), a3->f0x9c_32);
    v4 = *(uint32_u *)&local_500[8];
    if (v4 != 0) {
        v5 = v4;
        sub_1419f2110(a1, v5, 1.0f, 0xffffffff);
    } else {
        v6 = (struct s_1419e6300_32 *)a3->f0x20_64;
        v7 = v6->f0x264_32;
        if ((uint8_t)sub_144ead9e0(v7) == 0) {
            v8 = a3->f0x9c_32;
            local_540 = v8;
            v9 = (struct s_1406b8d70_0 *)sub_144fab120(v8);
            if (v9 != NULL) {
                if (*(uint32_u *)(((char *)(sub_1406b8d70(v9))) + 628) != 0) {
                    if (v1 == 0) {
                        v10 = (uint64_t)local_538;
                        v11 = local_540;
                        v12 = v6->f0x130_32;
                        goto L_b8;
                    }
                    sub_1419e6720(&local_534, v7, local_540);
                    v13 = local_534;
                    sub_1419f2110(a1, v13, 1.0f, 0xffffffff);
                    goto L_1419e6419;
                }
            }
            v14 = v6->f0x130_32;
            sub_1419f2110(a1, v14, 1.0f, 0xffffffff);
            goto L_1419e6419;
        }
        if (v1 != 0) {
            sub_1419e6720(&local_52c, v7, a3->f0x9c_32);
            v15 = local_52c;
            sub_1419f2110(a1, v15, 1.0f, 0xffffffff);
            goto L_1419e6419;
        }
        v10 = (uint64_t)local_530;
        v11 = a3->f0x9c_32;
        v12 = v6->f0x130_32;
    L_b8:
        sub_1419e6720(((void *)(v10)), v7, v11);
        sub_1419e6790(a1, *(uint32_u *)v10, v12, 1.0f);
    }
L_1419e6419:
    if (((v3 ^ 1) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0)) != 0) {
        return;
    }
    local_528 = *(uint128_t *)a2;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4d8))->ctor(((struct s_140007b80_0 *)(&g_14a94ff78)), &local_528);
    if (a4 == NULL || (a4->f0xd0_32 & 0x7ff) != 207) {
        v16 = 0;
        a4 = NULL;
    } else {
        sub_140401cf0(((struct class_1463ca1c0 *)(a4)), &local_53c);
        v17 = local_53c;
        if (v17 != 0) {
            sub_140401e00(((struct s_140401e00_0 *)(local_4d8)), v17);
        }
        *(uint64_u *)&local_120[24] = (((uint32_t)a4->f0xb72_8 >> 1) & 0x10) | (*(uint64_u *)&local_120[24] & 0xffffffffffffffef);
        v18 = sub_1410edbd0(((struct class_1463ca1c0 *)(a4)));
        *(uint32_u *)&local_120[32] = ((uint32_t)(uint8_t)v18 << 18) | (*(uint32_u *)&local_120[32] & 0xfffbffff);
        v16 = 1;
    }
    *(ptr_u *)&local_4d8[920] = (void *)sub_1411edf10;
    *(uint8_t *)&local_4d8[765] = 0;
    *(uint8_t *)&local_120[26] = *(uint8_t *)&local_120[26] | 2;
    *(uint32_u *)&local_4d8[868] = 0x47c34f80;
    v19 = sub_1403e5c80(a3);
    if ((v16 & (uint8_t)v19) != 1) {
        v20 = (uint8_t)v19 ^ 1;
    } else {
        v20 = (a4->f0x7b9_8 & 0x10) >> 4;
    }
    *(uint32_u *)&local_120[32] = ((uint32_t)v20 << 5) | (*(uint32_u *)&local_120[32] & 0xffffffdf);
    *(uint8_t *)&local_4d8[912] = 1;
    if (v16 != 0) {
        if ((uint8_t)sub_140401ea0(((struct class_1463ca1c0 *)(a4)), a3, __noarg) != 0) {
            sub_140402500(((struct s_140401680_1 *)(local_4d8)), 0);
        }
    }
    v21 = (struct class_14641c458 *)sub_144f97130(864);
    if (v21 != NULL) {
        ((struct class_14641c458 *)(v21))->ctor(((struct s_1403f7a80_1 *)(local_4d8)));
    }
    sub_141bb17e0(((struct s_140096f50_46 *)(a1)), v21);
    *(ptr_u *)local_4d8 = (void *)&g_1466e1680;
    v22 = *(uint16_u *)&local_120[18];
    if (v22 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_120[8])), v22);
    }
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_120));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, local_120);
    }
    *(uint64_u *)local_120 = 0;
    v24 = (struct s_1450cb0e0_0 *)local_128;
    if (v24 == NULL) {
        return;
    }
    sub_1450cb0e0(v24, &local_128);
    return;
}
