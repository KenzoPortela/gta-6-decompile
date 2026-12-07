#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432824b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"

void sub_1432824b0(void)
{
    uint64_t v1;
    int32_t v2;
    void *v3;
    int64_t v4;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)&g_1484cea50;
    *(uint32_u *)(g_1484ce0c4 + (v1 << 4)) = 0;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = (void *)&g_1484ce878;
        v4 = 0;
        for (;;) {
            *(uint32_u *)(v3 + (v1 << 2) - 8) = 0;
            *(uint64_u *)v3 = 0;
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (v4 >= *(int32_u *)&g_1484cea50) break;
        }
    }
    return;
}
