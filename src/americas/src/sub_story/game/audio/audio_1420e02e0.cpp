#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e02e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419cadd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"

int8_t class_1465fdce0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e02e0_32 *v1;
    uint8_t v2, v5;
    struct s_144ef63d0_1 *v3, *v4;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_1420e02e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144ef63d0_1 *)sub_144e59150(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v6 = ((char *)((void *)this)) + 24;
            sub_144ef63d0(((struct s_144ef63d0_0 *)(local_40)), v3);
            v4 = (struct s_144ef63d0_1 *)sub_140081f60(((struct s_140081f60_0 *)(v6)), ((struct s_140081f60_1 *)(local_40)));
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
