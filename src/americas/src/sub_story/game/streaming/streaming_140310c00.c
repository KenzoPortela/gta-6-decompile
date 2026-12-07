#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e30.h"
#include "americas/src/sub_story/game/peds/peds_142d98410.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_140310c00(struct s_140310c00_0 *a1, struct s_140310c00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v20, v22, v24, v26;
    void *v2, *v12;
    uint64_t v4, v5, v6, v8, v11, v21;
    struct s_140310c00_32 *v7;
    struct s_140310c00_33 *v9;
    int32_t v10;
    uint16_t v13, v14;
    int16_t v15;
    uint8_t v16;
    bool v17, v18;
    struct s_142d98410_0 *v19;
    struct s_140310c00_34 *v23;
    struct s_140310c00_35 *v25;
    uint8_t local_46[2];
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144fdf400(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a3 - 1;
    if (v3 <= 4) {
        switch ((uint64_t)v3) {
        case 0:
            v4 = 4;
            break;
        case 1:
            v4 = 3;
            break;
        case 2:
            goto L_b9;
        case 3:
            v4 = 1;
            break;
        case 4:
            v4 = 2;
            break;
        default:
            __unreachable();
        }
        if ((uint8_t)sub_141121c80(v2, v4) != 0) {
            return 0;
        }
    }
L_b9:
    if (a4 > 3) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a3 != 0);
    }
    switch ((uint64_t)a4) {
    case 0:
        v5 = 2;
        v6 = sub_141121c80(v2, v5);
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    case 1:
        v5 = 6;
        v6 = sub_141121c80(v2, v5);
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    case 2:
        v7 = (struct s_140310c00_32 *)sub_144ef6380(v1);
        if (v7 != NULL) {
            if ((uint8_t)sub_141112250(v7->f0x8_64, v7->f0x40_64, a2, 0) != 0) {
                return 0;
            }
        }
        v5 = 7;
        v6 = sub_141121c80(v2, v5);
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    case 3:
        if ((uint8_t)sub_141121c80(v2, 354) != 0) {
            return 0;
        }
        v8 = ((void * (*)(FD_ANYARGS))sub_144f01400)(v1, 98);
        if (v8 != 0) {
            sub_140133280(local_46, 1, 1);
            v9 = (struct s_140310c00_33 *)sub_144f01450(v8 + 16);
            if (v9 == NULL) {
                sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
            } else {
                v10 = v9->f0x1328_32;
                v11 = sub_144f200a0(v9->f0x68_32);
                sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
                if (v10 >= 0) {
                    v12 = v2 + 0x6860;
                    sub_144e089a0(local_44);
                    sub_144e089a0(local_3c);
                    sub_140301580(v12, a1->f0x9c_32, 354, local_3c, local_44);
                    v13 = *(uint16_u *)&local_44[2];
                    if (((*(uint16_u *)local_44 != 0xffff) & (v13 != 0xffff)) == 0) {
                        v14 = (uint32_t)(uint8_t)sub_144e52860(a2->f0x9c_32) + 221;
                        sub_1426a1e30(local_44, v14);
                        v15 = *(uint16_u *)&local_44[2];
                        v16 = *(uint16_u *)local_44 != 0xffff;
                    } else {
                        v15 = v13;
                        v16 = 1;
                    }
                    sub_140dbdb00(local_40, (uint16_t)v10);
                    v17 = v15 != -1;
                    v18 = *(int16_u *)&local_40[2] < v15;
                    if (v11 == (uint64_t)a2 && (v16 & v17 & v18) == 0) break;
                }
            }
        }
        v19 = (struct s_142d98410_0 *)sub_144ef6110(a1->f0x9c_32);
        if (v19 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_142d98410(v19, a2) == 0) {
            return 0;
        }
        v20 = a2->f0x9c_32;
        v21 = sub_144e238f0(v20);
        v22 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v21 != 0) {
            return v22;
        }
        v23 = (struct s_140310c00_34 *)sub_145226dc0(v20);
        if (v23 == NULL) {
            return v22;
        }
        v24 = v23->f0x664_32;
        if (v24 == 0x1ffff) {
            return v22;
        }
        v25 = *(ptr_u *)&g_14abb6918;
        v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
        if ((~v26 & v25->f0x30_32) != 0) {
            return v22;
        }
        if ((v26 & 0x7fe0000) != (v24 & 0xfffe0000) || v25->f0x0_64 == 0) {
            return v22;
        }
        if (sub_140bf3140(a2) != 0) {
            return v22;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}
