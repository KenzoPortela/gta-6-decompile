#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"

int8_t sub_1400f9dc0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140003300(a1);
        v1 = (a2 >> ((uint32_t)v2 & 0x1f)) & 1;
    }
    return v1;
}
