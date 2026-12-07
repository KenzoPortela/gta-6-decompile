#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/audio/audio_142ced4e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t class_146355de0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8c040_32 *v1;
    struct s_145d8c040_33 *v2, *v4, *v5;
    uint64_t v3;
    void *v6, *v7;
    uint32_t local_24;

    v1 = (struct s_145d8c040_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d8c040_33 *)sub_144dd0bd0(v1->f0x68_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = v2;
    } else {
        v4 = (struct s_145d8c040_33 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_145d8c040_33 *)sub_144ef6110(v4->f0x9c_32);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                if (this->f0x38_8 != 1) {
                    v4 = (struct s_145d8c040_33 *)sub_1410a95e0(v2, ((struct s_140040120_33 *)(((char *)((void *)this)) + 24)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 40)));
                } else {
                    v5 = (struct s_145d8c040_33 *)sub_144f81f90(v4->f0x128_32);
                    if (v5 == NULL) {
                        v3 = 0;
                        v4 = v5;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v4);
                    }
                    v6 = ((char *)((void *)this)) + 40;
                    v7 = ((char *)((void *)this)) + 24;
                    sub_1400f1800(v4->f0x128_32, &local_24);
                    v4 = (struct s_145d8c040_33 *)sub_141186f10(v2, local_24, ((struct s_140040120_33 *)(v7)), ((struct s_140040120_33 *)(v6)));
                }
                v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v4);
}
