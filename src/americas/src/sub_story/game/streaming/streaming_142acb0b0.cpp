#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb0b0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414896f0.h"

int32_t class_14632f020::vf6(struct s_1400668b0_32 *a2)
{
    uint32_t v1, v2;

    v1 = this->f0x10_32;
    v2 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 != 0 && (v2 & v1) == 0), 1)) {
        return 0;
    }
    return (this->f0x14_32 & v2) == 0;
}
