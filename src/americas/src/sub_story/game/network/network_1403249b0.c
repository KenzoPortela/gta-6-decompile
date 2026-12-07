#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403249b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"

int8_t sub_1403249b0(struct s_1403249b0_0 *a1)
{
    return sub_1403249c0(a1->f0x9c_32);
}

int8_t sub_1403249c0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)sub_145038590(a1) | 2;
    return v1;
}
