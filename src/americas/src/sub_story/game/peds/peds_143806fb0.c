#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b00.h"

float sub_143806fb0(uint128_t a1)
{
    return sub_1425e0af0(sub_1425e0af0(a1));
}

float sub_143806fd0(uint128_t a1)
{
    return sub_1425e0b00(sub_1425e0b00(a1));
}

float sub_143806ff0(uint128_t a1)
{
    return sub_143806fb0(sub_1425e0b00(a1));
}

float sub_143807010(uint128_t a1)
{
    return sub_1425e0af0(sub_143806fd0(a1));
}

float sub_143807030(uint128_t a1)
{
    return sub_143806fb0(sub_143806fd0(a1));
}
