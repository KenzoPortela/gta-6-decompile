#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140315790.h"
#include "americas/src/sub_story/game/network/network_140090860.h"

int8_t sub_140315790(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_140090860(a1, a2, a3) == 1;
    return v1;
}
