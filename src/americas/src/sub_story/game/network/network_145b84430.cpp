#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/peds/peds_14282e530.h"
#include "americas/src/sub_story/game/peds/peds_1439a94d0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145b84430(void *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a1;
    sub_145b84460(&local_18, a2, a3, a4, 1, v1);
    return;
}

uint64_t sub_145b84460(void *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    struct s_1400f70b0_0 *v1;
    uint64_t v2, v5, v6;
    uint8_t v3, v4;
    struct s_145b84460_32 *v7;
    void *v8;
    uint32_t v9, v10;
    struct s_145b84460_33 *v11;
    struct s_1440d3300_0 *v12;
    uint8_t local_4098[48];
    uint128_t local_4068;
    uint128_t local_4058;
    uint8_t local_4048[16384];

    __chkstk();
    if (a3 != 0) {
        local_4058 = *(uint128_t *)a1;
        sub_1426543e0(&local_4058, a2, a4);
    }
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4068 = *(uint128_t *)a1;
    v2 = sub_144f8d270(v1, &local_4068, a2, local_4048, 1024, 1);
    if ((int32_t)v2 <= 0) {
        return v2;
    }
    v3 = a6;
    v4 = a5;
    v5 = (uint64_t)(uint32_t)v2 << 4;
    v6 = 0;
    for (;;) {
        v7 = (struct s_145b84460_32 *)(*(uint64_u *)(*(uint64_u *)(local_4098 + v6 + 80) - 32) & 0xfffffffffffffff0);
        v2 = sub_144e23920(v7->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            v8 = (void *)v7->f0xe0_64;
            if (v8 != NULL) {
                v2 = VCALL(v8, 2)(v8);
                if ((uint8_t)v2 == 0) goto L_b5;
            }
            if ((v7->f0xe8_32 & 0x3c0000) == 0x40000) {
                v9 = v7->f0xb4_32 & 0x3e;
                if (v9 == 8 && (a4 != 0 || (v7->f0xed_8 & 1) == 0)) {
                    v2 = v9;
                    goto L_b5;
                }
            }
            v10 = v7->f0x9c_32;
            v2 = sub_144e52850(v10);
            if ((uint8_t)v2 == 0) {
                v2 = sub_144ef6280(v10);
                if (v2 != 0) {
                    if ((*(uint8_t *)(v2 + 37) & 0x20) != 0 || (*(uint8_t *)(v2 + 177) & 0x20) != 0) goto L_b5;
                }
                v2 = sub_14003d050(v7, 7);
                if ((uint8_t)v2 == 0 && (a4 != 0 || (v7->f0xed_8 & 1) == 0)) {
                    if (v3 == 0) {
                        v11 = (struct s_145b84460_33 *)sub_144de6230(v7->f0x9c_32);
                        if (v11 != NULL) {
                            v12 = (struct s_1440d3300_0 *)sub_140548400(v11->f0x9c_32);
                            if (v12 != NULL) {
                                v2 = sub_1440d3300(v12, v7);
                                if (v2 != 0) goto L_b5;
                            }
                        }
                    }
                    if (v4 == 0) {
                        v2 = ((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf79();
                    } else {
                        sub_145253d10(v7, 1);
                        v2 = sub_1439a94d0(((struct s_140405da0_33 *)(sub_144e59150(v7->f0x9c_32))));
                    }
                }
            }
        }
    L_b5:
        v6 = v6 + 16;
        if (v5 == v6) break;
    }
    return v2;
}
