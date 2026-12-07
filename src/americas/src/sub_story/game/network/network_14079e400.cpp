#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079e400.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/network/network_1406ca1b0.h"
#include "americas/src/sub_story/game/audio/audio_14079e620.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/scene/scene_141025070.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/peds/peds_1439a95b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"

void sub_14079e400(struct s_14079e400_0 *a1)
{
    uint32_t v1, v3, v5, v6, v10, v11, v13, v14, v15, v20;
    struct s_14079e400_32 *v2;
    struct s_14079e6b0_0 *v4;
    struct s_14079e400_33 *v7;
    uint64_t v8, v16, v18, v21;
    struct s_14124ce80_0 *v9;
    void *v12;
    struct s_14079e400_34 *v17;
    struct s_14079e400_35 *v19;

    if (a1->f0xfc_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = (struct s_14079e400_32 *)sub_1406ca1b0(a1, v1);
            if (v2 != NULL) {
                if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf62() != 0) {
                    v3 = v2->f0x9c_32;
                    v4 = (struct s_14079e6b0_0 *)sub_144e591d0(v3);
                    if (v4 == NULL) {
                        v5 = v3;
                        v6 = 1000;
                    } else {
                        v6 = (uint32_t)sub_14079e6b0(v4, 0);
                        v5 = v2->f0x9c_32;
                    }
                    v7 = (struct s_14079e400_33 *)sub_144edc640(v5);
                    v8 = sub_144edc6b0(v7->f0x1c_32, v7->f0x20_32);
                    v9 = (struct s_14124ce80_0 *)sub_144e59150(v5);
                    if ((uint32_t)v8 <= v6) {
                        sub_1439a95b0(v9);
                    } else {
                        sub_14124ce80(v9, 1);
                    }
                }
            }
            v10 = v1 + 1;
            if (v10 >= a1->f0xfc_32) break;
            v1 = v10;
        }
    }
    sub_14079e620(a1);
    a1->f0xf8_64 = 64;
    v11 = a1->f0x500_32;
    v12 = (void *)a1->f0x508_64;
    v13 = v11 << 4;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
    if (v16 != (uint64_t)(v11 & 0xfffffff) * 400) {
        v17 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v18 = v16 + 16;
        for (;;) {
            v19 = (struct s_14079e400_35 *)sub_1453b77f0(v17->f0x0_32, ((void *)(v17->f0x8_64)), *(uint64_u *)(((char *)(v12)) + v18 + 16));
            if (v19 != NULL) {
                v19->f0x72_8 = v19->f0x72_8 & 0xbf;
            }
            if (v14 == v13) {
                v20 = v13;
            } else {
                v20 = v14 + 1;
                for (;;) {
                    if (v20 >= v13) {
                        if (v20 == v13) {
                            v20 = v13;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) break;
                    v20 = v20 + 1;
                }
            }
            v21 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24;
            v18 = v21 + 16;
            if (v21 == (uint64_t)(a1->f0x500_32 & 0xfffffff) * 400) break;
            v14 = v20;
        }
    }
    sub_141025070(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1280)));
    a1->f0x528_8 = 1;
    return;
}
