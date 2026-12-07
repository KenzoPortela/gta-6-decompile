#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142068120.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"

int8_t sub_142068120(struct s_142068120_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144eadaa0(a1) == 0) {
        if ((uint8_t)sub_144fb8930(a1) == 0) {
            v1 = sub_140688e20(a1->f0xec_32);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
