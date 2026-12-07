#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcbe30.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/network/network_145b62590.h"

int8_t sub_143dcbe30(uint8_t a1)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint32_t local_c;

    local_c = 0xffffffff;
    if ((uint8_t)sub_145b62590(a1, &local_c) != 0) {
        v1 = (void *)sub_1419110e0();
        v2 = local_c;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, v2, 12)   != 0) {
            v3 = (void *)sub_1419110e0();
            v4 = VCALL(v3, 15)(v3, v2, 12);
            return (uint8_t)v4 ^ 1;
        }
    }
    return 0;
}
