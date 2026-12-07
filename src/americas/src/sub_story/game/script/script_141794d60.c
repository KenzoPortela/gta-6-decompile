#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103660.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/scene/scene_1405311d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t sub_141794d60(struct s_141794d60_0 *a1, void *a2, struct s_141794d60_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_14114a4c0_0 *r12;
    uint32_t v1, v4, v6, v16;
    struct class_146393b60 *v2, *v12, *v15;
    uint64_t v3, v5, v10, v11, v13, v17;
    struct s_14114a4c0_0 *v7;
    struct s_1405311d0_1 *v8;
    uint8_t v9;
    void *v14;
    uint32_t local_70;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14ab3cd80;
    v2 = (struct class_146393b60 *)a1->f0x8_64;
    local_70 = v1;
    v3 = VCALL(a3, 0)(a3, 0x4dd307d3);
    if ((uint8_t)v3 == 0) {
        v4 = v1;
        *(uint32_u *)a2 = v4;
        return v3;
    }
    v5 = v2->vt->vf1__purecall(v2);
    if ((uint8_t)sub_1404e2e40(a3, (uint32_t)v5) != 0) {
        if ((uint8_t)sub_140103660(a3, v2) == 0) {
            if ((uint8_t)sub_142ec0d80(a3, v2) == 0) goto L_b8;
        }
        v6 = a3->f0x58_32;
        if (v6 != a4) {
            v7 = (struct s_14114a4c0_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, v6);
            if (v7 != NULL) {
                v8 = (struct s_1405311d0_1 *)sub_142ec0dc0(a3);
                if (v8 == NULL) {
                    r12 = v7;
                } else {
                    local_58 = *(uint128_u *)((void *)v8 + 32);
                    sub_14114a4c0(v7, local_6c, &local_58, 1, 0x518e5c1c);
                    sub_1405311d0(v7, v8);
                    r12 = v7;
                }
            }
        }
    }
L_b8:
    v3 = sub_142ec0fc0(a3->f0x40_32);
    if ((uint8_t)v3 != 0) {
        if (((uint32_t (*)(FD_ANYARGS))v2->vt->vf1__purecall)(v2)   == a4) {
            v9 = 1;
        } else {
            v10 = v2->vt->vf1__purecall(v2);
            if ((uint8_t)sub_1413f4ab0((uint32_t)v10) == 0) {
                v9 = 0;
            } else {
                v11 = v2->vt->vf1__purecall(v2);
                v9 = (uint32_t)sub_1401036c0((uint32_t)v11) == a4;
            }
        }
        v12 = (struct class_146393b60 *)a1->f0x8_64;
        v13 = v12->vt->vf1__purecall(v12);
        v3 = sub_142ec1010((uint32_t)v13);
        if (v9 == 0 && (uint32_t)v3 != a4) {
            v14 = (void *)a3 + 32;
            v3 = sub_140cb7410(a1->f0x8_64, v14);
            if ((uint8_t)v3 == 0) {
                v15 = (struct class_146393b60 *)a1->f0x8_64;
                local_68 = *(uint128_u *)v14;
                v3 = sub_14114a4c0(v15, a2, &local_68, 1, 0x518e5c1c);
                return v3;
            }
        }
    }
    if (a3->f0x58_32 == a4) {
        v4 = v1;
    } else {
        v16 = a5;
        if (((v16 ^ 0x8c646009) | a4) == 0) {
            v17 = 0x8f86de4f;
        } else {
            v17 = ((v16 ^ 0xbc9403c8) | (((uint32_t (*)(FD_ANYARGS))v2->vt->vf1__purecall)(v2, __noarg, __noarg, 0x8f86de4f)   ^ a4)) != 0 ? v16 : 0x7f13eb4a;
        }
        v3 = sub_142ec1020((void *)v2 + 400, (void *)a3 + 32, a4, v17, &local_70);
        v4 = local_70;
    }
    *(uint32_u *)a2 = v4;
    return v3;
}
