#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142023bc0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/network/network_1411ccaf0.h"

int8_t sub_142023bc0(struct class_146404bd0 *a1)
{
    struct s_142023bc0_32 *v1;
    uint8_t v2;

    if ((uint8_t)sub_1411ccaf0(a1) != 0) {
        v1 = (struct s_142023bc0_32 *)sub_14031fd00(sub_14041e240(a1->f0x328_32));
        if (v1 != NULL) {
            v2 = 1;
            if ((v1->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
                return v2;
            }
        }
    }
    return 0;
}
