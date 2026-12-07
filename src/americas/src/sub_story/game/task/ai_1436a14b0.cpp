#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a14b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/streaming/streaming_143699af0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

uint64_t class_1464e3730::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436a14b0_32 *v1;
    struct s_1436a14b0_33 *v2;
    struct s_1436a14b0_34 *v3;
    struct s_1436a14b0_35 *v4;
    bool v5;
    uint32_t v6, v7;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436a14b0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436a14b0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1436a14b0_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1436a14b0_35 *)sub_144eb3780(v3->f0x9c_32);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), v1);
    }
    a2->f0x78_32 = 0;
    v1 = (struct s_1436a14b0_32 *)sub_1409713a0(v3, v6);
    a2->f0x78_32 = (uint8_t)(uint64_t)v1 == 0 ? (uint32_t)0 : 0xb164022e;
    if (!v5) {
        v1 = (struct s_1436a14b0_32 *)sub_140974810(v4->f0x8_64, v4->f0x40_8, v6);
        if (v1 != NULL) {
            v7 = *(uint32_u *)(((char *)((void *)v1)) + 56);
            if (v7 == 0) {
                v1 = (struct s_1436a14b0_32 *)(uint64_t)v7;
            } else {
                a2->f0x78_32 = v7;
                v1 = (struct s_1436a14b0_32 *)(uint64_t)v7;
            }
        }
    }
    a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
    return (uint64_t)v1;
}
