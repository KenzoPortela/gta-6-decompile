#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145521e00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/scene/scene_141582160.h"
#include "americas/src/sub_story/game/scene/scene_141583170.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145521e00(void)
{
    uint64_t v1, v3, v6, v11, v13, v20, v22, v23, v24;
    uint32_t v2, v8, v10, v17, v18;
    void *v4, *v9, *v12, *v16, *v19;
    int32_t v5;
    uint8_t v7;
    struct s_145521e00_32 *v14, *v15;
    struct s_145521e00_33 *v21;
    uint32_t local_44;

    v1 = sub_141bd72c0(&g_14a9d6368);
    if (*(uint16_u *)&g_14a9d7550 != 0) {
        v2 = *(uint32_u *)&g_14a9d6370;
        v3 = 0;
        do {
            v4 = *(ptr_u *)&g_14a9d7548;
            if (v2 == 0) {
                v5 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9d6370 = v5;
                v6 = sub_144f97130(v5 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v5 << 3);
                *(uint64_u *)&g_14a9d6368 = v6;
                if (v5 != 0) {
                    v6 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9d6368 + (v6 << 3)) = 0;
                        v6 = v6 + 1;
                    } while ((uint32_t)v5 != v6);
                }
                *(uint8_t *)&g_14a9d637f = 1;
                v2 = v5;
                v7 = 1;
            } else {
                v7 = *(uint8_t *)&g_14a9d637f;
            }
            v8 = *(uint32_u *)&g_14a9d6378 + 1;
            *(uint32_u *)&g_14a9d6378 = v8;
            if (v8 != v2 || v7 == 0) {
                v9 = *(ptr_u *)&g_14a9d6368;
            } else {
                v10 = (uint32_t)sub_1400f6200(v2);
                v11 = (uint64_t)v10 << 3;
                v9 = (void *)sub_144f97130((int32_t)v10 < 0 ? 0xffffffffffffffff : v11);
                memset(v9, 0, v11);
                v12 = *(ptr_u *)&g_14a9d6368;
                if (v2 != 0) {
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(v12 + (v13 << 3));
                        while (v14 != NULL) {
                            v15 = (struct s_145521e00_32 *)v14->f0x8_64;
                            v16 = v9 + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                            v14->f0x8_64 = *(uint64_u *)v16;
                            *(ptr_u *)v16 = v14;
                            v14 = v15;
                        }
                        v13 = v13 + 1;
                    } while (v13 != v2);
                }
                *(uint32_u *)&g_14a9d6370 = v10;
                if (v12 == NULL) {
                    v17 = v10;
                } else {
                    sub_144d9c130(v12);
                    v17 = *(uint32_u *)&g_14a9d6370;
                }
                *(ptr_u *)&g_14a9d6368 = v9;
                v2 = v17;
            }
            v18 = *(uint32_u *)(v4 + v3 * 88 + 72);
            v19 = v9 + ((uint64_t)(v18 % v2) << 3);
            v20 = *(uint64_u *)v19;
            v21 = (struct s_145521e00_33 *)sub_144f97130(16);
            if (v21 != NULL) {
                v21->f0x0_32 = v18;
                v21->f0x4_32 = v3;
                v21->f0x8_64 = v20;
            }
            *(ptr_u *)v19 = v21;
            v3 = v3 + 1;
            v1 = *(uint16_u *)&g_14a9d7550;
        } while (v3 < v1);
    }
    sub_141bd72c0(&g_14a9d6380);
    if (*(uint16_u *)&g_14a9d7560 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint64_u *)&g_14a9d7558;
            local_44 = v22;
            sub_141582160(&g_14a9d6380, v24 + v23, &local_44);
            v22 = v22 + 1;
            v23 = v23 + 48;
        } while (v22 < *(uint16_u *)&g_14a9d7560);
    }
    return;
}
