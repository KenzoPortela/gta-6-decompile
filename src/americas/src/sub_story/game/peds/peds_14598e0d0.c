#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e0d0.h"

int8_t sub_14598e0d0(float a1)
{
    return (as_u32(a1) & 0x7fffffff) > 0x7f800000;
}
