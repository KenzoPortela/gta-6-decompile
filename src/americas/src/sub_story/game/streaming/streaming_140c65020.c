#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"

int8_t sub_140c65020(uint32_t a1)
{
    bool v1;

    v1 = *(float_u *)(sub_140c65040(a1) + 68) > 0.0f;
    return v1;
}
