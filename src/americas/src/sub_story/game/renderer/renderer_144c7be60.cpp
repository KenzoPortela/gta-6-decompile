#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7be60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bda0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_14670ff60::vf41()
{
    struct s_144c7be60_33 *v1;
    struct s_144c7be60_32 *v2;
    uint64_t v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_10;

    v1 = (struct s_144c7be60_33 *)sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
    v2 = (struct s_144c7be60_32 *)local_10;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c7be60_33 *)VCALL(v2, 17)(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c7be60_33 *)sub_144dd0bd0(v2->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c7be60_33 *)sub_144d9fa40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = ((char *)((void *)v1)) + v3;
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return (uint64_t)v1;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v6 << 3) + 160)));
    if (v1 != NULL) {
        *(uint8_t *)(((char *)((void *)v1)) + 154) = 0;
        *(uint32_u *)(((char *)((void *)v1)) + 160) = 0;
        *(uint8_t *)(((char *)((void *)v1)) + 166) = 0;
        *(uint8_t *)(((char *)((void *)v1)) + 226) = *(uint8_t *)(((char *)((void *)v1)) + 226) | 0xb;
    }
    return (uint64_t)v1;
}
