#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b0070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b5c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/audio/audio_141a2be10.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/physics/physics_144bbd8d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d42a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d4300.h"

int32_t class_146335b00::vf4(void *a2)
{
    uint64_t v1, v9, v14;
    void *v2, *v3, *v6, *v13, *v17, *v18;
    struct s_1418b0070_32 *v4;
    uint8_t v5, v16;
    uint32_t v7, v12, v15;
    struct s_1418b0070_33 *v8;
    struct s_1418b0070_36 *v10;
    struct s_1457d4300_0 *v11;
    uint64_t local_60;

    v1 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v2 = (void *)((uint8_t)v1 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v2)) + 128) & 0x10) == 0) {
        return v1;
    }
    v3 = ((char *)(v2)) + 552;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = sub_145049640(v4->f0x9c_32) == 0;
    }
    v6 = ((char *)(v2)) + 480;
    v7 = *(uint64_u *)v6;
    if (!((v7 >> 20) & 1) && ((uint8_t)v7 & 2) != 0 && (*(uint8_t *)(((char *)(v2)) + 560) & 0x10) != 0) {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + 72)));
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)(((char *)(v2)) + 240))));
            if (v9 != 0) {
                v10 = (struct s_1418b0070_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8->f0x9c_32) + 1616))), 139);
                v11 = (struct s_1457d4300_0 *)sub_1457d42a0(v8);
                if (v11 != NULL) {
                    v12 = *(uint64_u *)v6;
                    v13 = ((char *)(v2)) + 576;
                    if (v10 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = sub_1418b0330(((struct s_1409a15b0_0 *)(v10->f0x5f0_64)));
                    }
                    sub_1457d4300(v11, ((struct s_1403e0260_0 *)(v13)), v9, *(uint32_u *)(((char *)(v2)) + 504), ((uint64_t)(((char *)(v2)) + 400)), *(uint32_u *)(((char *)(v2)) + 376), v14, (uint8_t)((v12 >> 8) & 1));
                }
            }
        }
    }
    v15 = *(uint32_u *)(((char *)(v2)) + 504);
    v16 = *(uint8_t *)(((char *)(v2)) + 560);
    if (v5 != 0) {
        sub_141a61c00(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(*(uint64_u *)v3)));
    }
    v17 = ((char *)(a2)) + 1376;
    v18 = ((char *)(a2)) + 1536;
    if ((v16 & 0x10) == 0) {
        local_60 = 0xffffffff00000000;
    } else {
        sub_1453752a0(((struct s_1406b7ae0_0 *)(((char *)(v2)) + 576)), ((struct s_1402c5990_0 *)(&local_60)));
    }
    sub_1418b0270(((struct s_1418b0270_0 *)(v2)), v15, local_60);
    v1 = sub_1418b0290(((struct s_141091bb0_1 *)(v2)), ((struct s_14128f0b0_3 *)(v17)), ((struct s_14128f0b0_0 *)(v18)));
    return v1;
}

void sub_1418b0270(struct s_1418b0270_0 *a1, float a2, uint64_t a3)
{
    a1->f0x1f8_32 = as_u32(a2);
    a1->f0x1c8_64 = a3;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)a1;
    return;
}

int32_t sub_1418b0290(struct s_1418b0290_0 *a1, struct s_14172b5c0_1 *a2, struct s_14172b330_0 *a3)
{
    uint64_t v1;
    struct s_1418b0290_32 *v2;

    v1 = sub_141a2be10(a1, sub_1452f7180(a1->f0x194_32));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_1418b0290_32 *)a1->f0x228_64;
    if (sub_145049640(v2->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 21, 1, 1, 1, 1, 5);
    }
    return sub_144bbd8d0(a1, a2, a3);
}
