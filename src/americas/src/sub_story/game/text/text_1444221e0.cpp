#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444221e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/text/text_144422150.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t class_146605f90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444221e0_32 *v1;
    struct s_1444221e0_33 *v2, *v3;
    uint64_t v4, v5;
    uint8_t v6;

    v1 = (struct s_1444221e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444221e0_33 *)sub_144f20050(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1444221e0_33 *)sub_144e6ea20(a2, this->f0x14_32);
            if (v3 == NULL) {
                v2 = v3;
            } else {
                v2 = (struct s_1444221e0_33 *)sub_144ffa120(((struct s_144ffa120_0 *)(v2)), v3);
                if (v2 != NULL) {
                    v4 = sub_144fd53c0();
                    v5 = sub_144dc06d0(v2->f0xb4_32, (uint32_t)v4);
                    v2 = (struct s_1444221e0_33 *)((v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 < 0x240c8400));
                    v6 = 1;
                    return (uint8_t)(uint64_t)v2 & v6;
                }
            }
        }
        v6 = 0;
        return (uint8_t)(uint64_t)v2 & v6;
    }
    return 0;
}
