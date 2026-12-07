#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2040.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2070.h"

int8_t sub_1410f2040(uint32_t a1)
{
    struct s_1410f2040_32 *v1;
    uint8_t v2;

    v1 = (struct s_1410f2040_32 *)sub_1410f2070(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xd0_32 & 0x1fc0000) == 0x80000;
    }
    return v2;
}
