#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14506cbf0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

int8_t sub_14506cbf0(int16_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14506cc20)((uint16_t)a1, 0xd4af336b,   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}
