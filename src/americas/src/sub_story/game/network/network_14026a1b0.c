#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/audio/audio_141d2e500.h"
#include "americas/src/sub_story/game/system/system_14221f1a0.h"
#include "americas/src/sub_story/game/network/network_143dd5800.h"
#include "americas/src/sub_story/game/network/network_143dd5860.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "americas/src/sub_story/game/network/network_143ebf7b0.h"
#include "americas/src/sub_story/game/network/network_143ebf8b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/audio/audio_14581ff70.h"
#include "americas/src/sub_story/game/animation/animation_14581ff90.h"
#include "americas/src/sub_story/game/weapons/PLAYER.h"
#include "americas/src/sub_story/game/animation/animation_145bae390.h"
#include "americas/src/sub_story/game/animation/animation_145bae930.h"

uint64_t sub_14026a1b0(void *a1)
{
    uint64_t v1, v6, v7, v8, v20, v23, v25, v26, v27;
    void *v2, *v3, *v18;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    struct class_14633d7c0 *v9;
    uint32_t v10, v11, v13, v14, v16, v17, v19, v21, v22, v24, v29, v30;
    struct class_14633d7c0 *v12;
    struct s_14026a1b0_32 *v15;
    struct class_14633d7c0 *v28;
    uint8_t local_1358[48];
    uint8_t local_1328[32];
    uint8_t local_1308[16];
    uint8_t local_12b8[32];
    uint8_t local_1298[80];
    uint8_t local_1248[64];
    uint8_t local_1208[384];
    uint8_t local_1088[16];

    __chkstk();
    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 != 14) {
        return v1;
    }
    v2 = a1 + 256;
    if ((uint8_t)sub_145bae390(v2) == 0) {
        v1 = sub_145bae930(v2);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v3 = a1 + 264;
        if ((uint8_t)sub_145b233d0(a1 + 4360, 1, v3) == 0) {
            v4 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v5 = 1;
            v6 = 2263;
            v7 = 0xf1df4955;
            v1 = sub_1457d1ec0(v4, v5, v6, v7);
            return v1;
        }
        sub_14581feb0(local_1088, v3, (uint32_t)strlen(v3));
        sub_140467f00(local_1308);
        if ((uint8_t)sub_14581ff70(local_1088) == 0) {
            sub_140468000(local_1088, local_1088);
        }
        v8 = sub_143dd5860(local_1208, local_1088);
        v9 = *(ptr_u *)&local_1308[8];
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 == 1) {
                v9->vt->vf1(v9);
                v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v11 == 1) {
                    v9->vt->vf2(v9);
                }
            }
        }
        v12 = *(ptr_u *)&local_1088[8];
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                v12->vt->vf1(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    v12->vt->vf2(v12);
                }
            }
        }
        if ((uint8_t)v8 == 0) {
            v4 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v5 = 1;
            v6 = 2263;
            v7 = 0xf1df4955;
            v1 = sub_1457d1ec0(v4, v5, v6, v7);
            return v1;
        }
        sub_140004b40(&g_1498f8610);
        sub_14068df40(local_12b8);
        v15 = *(ptr_u *)&g_1498f8558;
        if (v15 == NULL) {
            v1 = sub_144d9dab0(&g_1498f8610);
            return v1;
        }
        v16 = 0xffffffff;
        v17 = 0xffffffff;
        do {
            if ((uint8_t)sub_144fb0ea0(v15->f0x10_32, __noarg, __noarg)   == 0) goto continue_b38;
            v18 = (void *)v15 + 24;
            if ((uint8_t)sub_14221f3b0(local_1208, v18) == 0) goto continue_b38;
            v19 = v15->f0x14_32;
            if (v19 == 1) {
                v20 = (uint64_t)"sc";
            } else {
                v20 = (uint64_t)"xbl";
            }
            v21 = v15->f0x10_32;
            if (v21 != v16 || v19 != v17) {
                if ((uint8_t)sub_143ebdd00(v21, v19, local_12b8) == 0) goto continue_b38;
                v16 = v15->f0x10_32;
                v17 = v15->f0x14_32;
            }
            sub_145534890(local_1298, "/members/%s/%s", v20, sub_143ebe610(local_12b8));
            sub_143ebf7b0(local_1088, __noarg, local_1298, v18);
            if ((uint8_t)sub_14221f3b0(local_1208, local_1088) == 0) goto continue_b38;
            if ((uint8_t)sub_14512a480(v15->f0x129_8) == 0) {
                *(uint32_u *)&local_1358[44] = v15->f0x12c_32;
                v22 = (uint32_t)strlen(local_1298);
                v23 = v22 > 62 ? 63 : (int64_t)(int32_t)v22;
                memcpy(local_1248, local_1298, v23);
                v24 = *(uint32_u *)&local_1358[44];
                *(ptr_u *)local_1308 = v15;
                v25 = (uint64_t)local_1358 + v23;
                *(uint8_t *)(v25 + 272) = 0;
                *(uint16_u *)&local_1298[78] = v23;
                *(uint32_u *)&local_1308[8] = v24;
                memcpy(&local_1308[14], local_1248, v23);
                *(uint8_t *)(v25 + 94) = 0;
                *(uint16_u *)&local_1308[12] = v23;
                *(ptr_u *)local_1328 = local_1308;
                *(ptr_u *)&local_1328[8] = (void *)sub_143ebf7f0;
                *(ptr_u *)&local_1328[16] = (void *)sub_143ebf8b0;
                *(ptr_u *)&local_1328[24] = (void *)sub_140004380;
                sub_141d2e500(v15->f0x129_8, local_1328);
                v16 = v16;
                v17 = v17;
            } else {
                v26 = v15->f0x0_64;
                v27 = v15->f0x8_64;
                if (v26 == 0) {
                    ((fn_t)v27)(v18, local_1088);
                } else {
                    ((fn_t)v27)(v26, v18, local_1088);
                }
            }
        continue_b38:
            v15 = (struct s_14026a1b0_32 *)v15->f0x118_64;
        } while (v15 != NULL);
        v1 = sub_144d9dab0(&g_1498f8610);
        return v1;
    }
    sub_143dd5800(local_1088);
    if ((uint8_t)sub_14323a5e0(local_1088, a1 + 264, a1 + 4360) != 0) {
        *(uint128_t *)local_1308 = 0;
        sub_141a93200(local_1308, local_1088, 4095);
        v1 = sub_140468000(local_1308, local_1308);
        if ((uint8_t)v1 != 0) {
            v1 = sub_14581ff90(local_1308, "ros.cloud.file.changed");
            if ((uint8_t)v1 != 0) {
                v1 = sub_143dd5860(local_1208, local_1308);
                if ((uint8_t)v1 == 0) {
                    v1 = sub_1457d1ec0(&g_146c699c8, 1, 2243, 0xbe410bcc);
                }
            }
        }
        v28 = *(ptr_u *)&local_1308[8];
        if (v28 == NULL) {
            return v1;
        }
        v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
        if (v29 != 1) {
            return v1;
        }
        v1 = v28->vt->vf1(v28);
        v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
        if (v30 != 1) {
            return v1;
        }
        v1 = v28->vt->vf2(v28);
        return v1;
    }
    v4 = (struct s_1457d1ec0_0 *)&g_146c699c8;
    v5 = 1;
    v6 = 2234;
    v7 = 0x17080d07;
    v1 = sub_1457d1ec0(v4, v5, v6, v7);
    return v1;
}
