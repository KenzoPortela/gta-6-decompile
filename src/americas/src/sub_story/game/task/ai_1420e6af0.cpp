#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e6af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_14660d910::vf4(struct s_1420e6af0_1 *a2)
{
    struct s_1420e6af0_32 *v1;
    void *v2, *v8;
    uint64_t v3;
    uint32_t v4;
    struct s_1420e6af0_33 *v5;
    struct s_1420e6af0_34 *v6;
    struct s_14151de00_0 *v7;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = (struct s_1420e6af0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 43) {
            v2 = (void *)v1->f0xb8_64;
            if (v2 == NULL) {
                return 0;
            }
            VCALL(v2, 2)(v2, local_14);
            v3 = (uint64_t)local_14;
            v4 = *(uint32_u *)v3;
            return v4 == this->f0x14_32;
        }
    }
    v5 = (struct s_1420e6af0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1420e6af0_34 *)sub_144da10f0(v5->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14151de00_0 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 442);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)sub_14151de00(v7);
    if (v8 == NULL) {
        return 0;
    }
    VCALL(v8, 2)(v8, local_18);
    v3 = (uint64_t)local_18;
    v4 = *(uint32_u *)v3;
    return v4 == this->f0x14_32;
}
