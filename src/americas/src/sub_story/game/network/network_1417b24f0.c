#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b24f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"

int32_t sub_1417b24f0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144f56660(6, 12) != 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144f56660(12, 18) == 0) {
        v1 = (uint32_t)(uint8_t)sub_144f56660(18, 24) ^ 3;
    } else {
        v1 = 1;
    }
    return v1;
}
