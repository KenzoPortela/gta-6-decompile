#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7db40.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"

uint64_t class_1463cc000::vf10(float a2)
{
    uint64_t v1;
    uint128_t v2;

    this->f0x38c_32 = as_u32(a2);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140463870)(this,   &v2);
    this->f0x394_32 = v2;
    return v1;
}
