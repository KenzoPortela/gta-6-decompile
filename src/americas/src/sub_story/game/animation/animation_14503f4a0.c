#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

int8_t sub_14503f4a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_14[4];

    sub_144d9edb0(a1, local_14, a2);
    if ((uint32_t)sub_14503f4f0(a1, a2) == 0) {
        if ((uint16_t)sub_14503f5a0(local_14) == 0) {
            v1 = sub_14503f530(local_14, 241);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
