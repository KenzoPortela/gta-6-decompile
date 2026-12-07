#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204bef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/task/ai_141fd2fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_145324520.h"

int8_t class_146358d80::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14204bef0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_14204bef0_33 *v4;
    struct s_144f3add0_0 *v6;
    uint8_t local_12[2];

    v1 = (struct s_14204bef0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = v1->f0x9c_32;
    if (((v2 == (uint64_t)v1) | (v2 == 0)) == 0) {
        v4 = (struct s_14204bef0_33 *)sub_144fdf3e0(v3);
        if (v4 != NULL && (v4->f0x2c_8 & 2) != 0) {
            return 1;
        }
    } else {
        v5 = ((uint64_t)(sub_144f01400(v3)));
        if (v5 != 0) {
            sub_140133280(local_12, 1, 1);
            v6 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v5 + 16)));
            if (v6 != NULL) {
                if ((uint8_t)sub_144f3ad40(v6) != 0) {
                    ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_12, *(uint8_t *)&local_12[1],   &v4);
                    return 1;
                }
            }
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        }
    }
    v4 = (struct s_14204bef0_33 *)sub_145324520(v1);
    if ((uint32_t)(uint64_t)v4 != 0) {
        return 1;
    }
    return 0;
}
