#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e6f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/network/network_142f5aaa0.h"

int32_t sub_144c0e6f0(uint32_t a1, uint32_t a2)
{
    void *v1;
    struct s_144c0e6f0_32 *v2;

    v1 = (void *)sub_142f5aaa0(*(uint64_u *)&g_14aae3b18, a1);
    if (v1 != NULL) {
        v2 = (struct s_144c0e6f0_32 *)VCALL(v1, 10)(v1, a2);
        if (v2 != NULL) {
            return ((uint8_t)v2->f0x4_32 & 7) == 0 ? v2->f0x8_32 : 0;
        }
    }
    return 0;
}
