#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145b61c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b61d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b61d90.h"

void sub_141d79350(struct s_141d79350_0 *a1, struct s_141d79350_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8, v10, v18, v19, v21, v22;
    uint8_t v2;
    struct class_1462b03e0 *v5;
    uint32_t v7, v16, v17;
    void *v9, *v11;
    struct s_141d79350_34 *v12;
    struct s_141d79350_35 *v13;
    struct s_140577ab0_1 *v14;
    uint128_t v15;
    struct s_142ee6f30_1 *v20;
    struct s_141d79350_37 *v23;
    uint32_t local_328;
    uint32_t local_324;
    uint64_t local_320;
    uint64_t local_318;
    uint8_t local_310[48];
    uint8_t local_2e0[48];
    uint8_t local_2b0[288];
    uint8_t local_190[48];
    uint8_t local_160[288];

    v1 = a2->f0x0_64;
    if (((uint32_t)v1 & 0x30000000) != 0) {
        v2 = (uint8_t)sub_145b61c20(a1->f0x9c_32);
        v1 = a2->f0x0_64;
    } else {
        v2 = 0;
    }
    v3 = v1 & 0x4000000001000000;
    if (v3 != 0) {
        v4 = sub_145b61d90(a1, v3 == 0x4000000000000000);
    } else {
        v4 = 0;
    }
    if ((v2 | (uint8_t)v4) == 1) {
        ((struct class_146243830 *)((struct class_146243830 *)local_2e0))->ctor(v2, (uint8_t)v4);
        v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v5->vt->vf1(v5, local_2e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_2e0))->dtor();
    }
    v6 = a2->f0x0_64;
    if ((v6 >> 59) & 1) {
        v7 = a1->f0x9c_32;
        local_324 = v7;
        v8 = ((uint64_t)(sub_1450e1520(v7)));
        if (v8 != 0) {
            local_318 = (uint64_t)a1;
            local_320 = v8;
            local_328 = 0;
            v9 = (void *)(v8 + 136);
            *(uint64_u *)local_310 = 0x300000002;
            *(uint32_u *)&local_310[8] = 0;
            *(uint8_t *)&local_310[12] = 0;
            *(uint16_u *)&local_310[13] = 257;
            *(uint32_u *)&local_310[16] = 0;
            *(uint8_t *)&local_310[20] = 0;
            *(uint128_u *)&local_310[24] = 0;
            *(uint64_u *)&local_310[40] = 0;
            *(uint8_t *)&local_310[15] = 1;
            v10 = 0;
            v11 = (void *)&g_14670ec90;
            do {
                if (((uint64_t)1551 >> (v10 & 0x3f)) & 1) {
                    v12 = ((struct s_141d79350_34 *)(((char *)(v9)) + (int64_t)*(int32_u *)v11 * 40));
                } else {
                    v12 = (struct s_141d79350_34 *)&g_14ab6c948;
                }
                v13 = (struct s_141d79350_35 *)v12->f0x8_64;
                if (v13 == NULL) goto continue_b19;
                v14 = (struct s_140577ab0_1 *)v13->f0x20_64;
                if (v14 != NULL) {
                    if ((uint8_t)sub_1405777f0(local_324, v14) == 0) {
                        v15 = *(uint128_u *)v13;
                        v16 = local_328;
                        local_328 = v16 + 1;
                        *(uint128_u *)(local_2b0 + ((uint64_t)v16 << 4)) = v15;
                        goto continue_b19;
                    }
                }
            continue_b19:
                v10 = v10 + 1;
                v11 = ((char *)(v11)) + 4;
            } while (v10 != 18);
            v17 = local_328;
            a1 = (struct s_141d79350_0 *)local_318;
            v18 = local_320;
            *(uint64_u *)local_190 = 2;
            *(uint64_u *)&local_190[40] = 18;
            if (v17 != 0) {
                v19 = (uint64_t)v17 << 4;
                if (v17 > 18) {
                    *(uint32_u *)&local_190[40] = v17;
                }
                memcpy(local_160, local_2b0, v19);
                *(uint32_u *)&local_190[44] = v17;
            }
            sub_1411375d0(((void *)(v18)), ((struct s_1411375d0_1 *)(local_190)), ((struct s_141138980_2 *)(local_310)));
            v6 = a2->f0x0_64;
        }
    }
    if ((v6 >> 30) & 1) {
        sub_142ee6d30(local_2e0, a1->f0x9c_32, 3);
    }
    if ((a2->f0xa_8 & 0x10) != 0) {
        v20 = (struct s_142ee6f30_1 *)sub_1404dd470(a1->f0x9c_32);
        if (v20 != NULL) {
            sub_142ee6f30(local_2e0, v20);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = a2->f0x0_64 | *(uint64_u *)a3;
    if ((v21 >> 27) & 1) {
        v22 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
        if (v22 != 0) {
            sub_14143aaf0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952))), ((void *)(v22)));
        }
    }
    if ((v21 >> 33) & 1) {
        v23 = (struct s_141d79350_37 *)sub_144e63d10(a1->f0x9c_32);
        if (v23 != NULL) {
            v23->f0x238_8 = v23->f0x238_8 | 0x20;
        }
    }
    return;
}
