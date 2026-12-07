#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142049ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"

int8_t class_1464f1830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142049ef0_32 *v1;
    uint32_t v2;
    struct s_142049ef0_33 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_142049ef0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_142049ef0_33 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = 0;
            return (uint8_t)(uint64_t)v3 & v4;
        }
        v3 = (struct s_142049ef0_33 *)v3->f0x2128_64;
        if (v3 != NULL) {
            if (v3->f0x28_8 == 1) {
                v3 = (struct s_142049ef0_33 *)sub_144e63d10(v2);
                if (v3 != NULL) {
                    v5 = sub_144fc6390(((struct class_14653e240 *)(v3)));
                    v3 = (struct s_142049ef0_33 *)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1));
                    v4 = 1;
                    return (uint8_t)(uint64_t)v3 & v4;
                }
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v3 & v4;
    }
    return 0;
}
