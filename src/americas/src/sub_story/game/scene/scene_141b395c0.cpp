#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b395c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_141b39710.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146273850::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v6, v7;
    struct s_141b395c0_33 *v4;
    struct s_141b395c0_32 *v5;
    struct s_141b395c0_34 *v8;
    struct s_141b395c0_35 *v9;
    struct s_1406b8d70_0 *v10;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    if (((uint64_t)(sub_145245780(((struct class_14626b050 *)(this))))) == (uint64_t)a2) {
        v1 = 197;
    } else {
        v2 = this->f0xf4_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (struct s_141b395c0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
            }
        }
        if ((void *)v4 == a2) {
            v1 = 342;
        } else {
            v8 = (struct s_141b395c0_34 *)sub_1451e6790(a2->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_141b395c0_35 *)sub_140327dc0(((struct s_140327dc0_0 *)(v8->f0x10_64)));
                if (v9 != NULL) {
                    if ((uint8_t)sub_141b39710(((struct class_1462e6510 *)(v9->f0x8_64)), v9->f0x1c_32) != 0) {
                        if ((uint32_t)sub_144dc06c0(v9->f0x30_32) <= 3000) {
                            return 494;
                        }
                    }
                }
            }
            if (v4 == NULL || v4->f0x30_8 != 3) {
                return 1;
            }
            v10 = (struct s_1406b8d70_0 *)sub_144fab120(v4->f0x9c_32);
            if (v10 != NULL) {
                v11 = ((uint64_t)(sub_1406b8d70(v10)));
                if (*(uint8_t *)(v11 + 7) != 1) {
                    return 445;
                }
                if (*(uint8_t *)(v11 + 92) != 0) {
                    return 445;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}
