#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67990.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"

int8_t sub_141f67990(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    if ((uint32_t)sub_144db6ef0(a2) < 7) {
        v1 = 0;
    } else {
        v2 = (void *)sub_1452d5b70(a1, a2);
        v3 = strncmp("HTTP/1.", v2, 7);
        v1 = (uint32_t)v3 == 0;
    }
    return v1;
}
