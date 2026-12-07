#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aea7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9540.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"
#include "americas/src/sub_story/game/audio/audio_145588330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146528920::vf5()
{
    void *v1, *v2;
    uint32_t v3, v7;
    struct s_145588330_0 *v4;
    uint8_t v5, v12;
    struct s_143aea7d0_33 *v6;
    uint64_t v8, v9, v13;
    struct s_1406d9570_0 *v10, *v11;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_145588330_0 *)sub_144fbbe70(v3);
    if (v4 == NULL) {
        v5 = 1;
        if ((this->f0x305_8 & 0x10) == 0) {
            return v5;
        }
        v6 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v6 == NULL) {
            v7 = v3;
        } else {
            if (v6->f0x156_8 == 1) {
                return v5;
            }
            v8 = sub_144e24ee0(this, ((struct s_14002cd70_0 *)(v6)));
            if ((uint8_t)v8 != 0) {
                return 1;
            }
            v7 = *(uint32_u *)v2;
        }
        if ((uint8_t)sub_14518ceb0(v7) != 0) {
            v8 = ((uint64_t)(sub_145312be0(((struct s_1405c78d0_32 *)(sub_14522c450(v7))))));
            if (v8 != 0) {
                return 1;
            }
        }
        v8 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1492dfb50)));
        if ((uint8_t)v8 == 0) {
            v9 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_149e714b0)));
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            v10 = (struct s_1406d9570_0 *)sub_144eda390(*(uint32_u *)v2);
            if (v10 == NULL) {
                v11 = v10;
                v12 = 1;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = (struct s_1406d9570_0 *)sub_1406d9570(v10);
                v12 = (uint8_t)(uint64_t)v11;
            }
            v5 = (v10 != NULL) & v12;
        } else {
            v5 = 1;
        }
    } else {
        v13 = sub_145588330(v4);
        v5 = 1;
        if ((uint8_t)v13 == 0 && ((uint32_t)*(uint16_u *)(((char *)(v1)) + 237) & 0x804) == 0) {
            return sub_144efcdd0(v3);
        }
    }
    return v5;
}
