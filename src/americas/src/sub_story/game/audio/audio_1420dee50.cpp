#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dee50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466000b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dee50_32 *v1;
    uint32_t v2;
    struct s_1420dee50_33 *v3;
    struct s_1420dee50_34 *v4;
    uint64_t v5;

    v1 = (struct s_1420dee50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1420dee50_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_1420dee50_34 *)v3->f0x10d8_64;
        if (v4 != NULL) {
            v5 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x24_8);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
