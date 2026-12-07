#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444826a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"

int8_t sub_1444826a0(uint64_t a1, uint32_t a2)
{
    struct s_1444826a0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(v2 + ((uint64_t)(a2 >> 5) << 2) + 80);
        v3 = (v4 >> (a2 & 0x1f)) & 1;
    }
    return v3;
}
