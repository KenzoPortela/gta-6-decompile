#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424a66b0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/audio/audio_141b9e5c0.h"
#include "americas/src/sub_story/game/system/system_141f7b6e0.h"
#include "americas/src/sub_story/game/audio/audio_145c03c20.h"

void sub_1424a66b0(struct s_1424a66b0_0 *a1)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_140aed7d0(&local_14, &g_1492db2c0, a1);
    *(uint32_u *)&g_1492db2c0 = local_14;
    sub_140aed7d0(&local_18, &g_1492db2c4, (void *)a1 + 4);
    *(uint32_u *)&g_1492db2c4 = local_18;
    if (*(uint64_u *)&g_1492db330 == 0) {
        sub_145c03c20(&g_1492db2c0, a1->f0x70_64);
    }
    if (a1->f0x40_64 == 0 && a1->f0x4c_32 == 0) {
        sub_141b9e5c0(&g_1492db2c0, 0, (void *)a1 + 72);
    }
    if (a1->f0x58_64 == 0 && a1->f0x64_32 == 0) {
        sub_141f7b6e0(&g_1492db2c0, 0, (void *)a1 + 96);
    }
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        *(uint32_u *)&g_1492db2fc = v1;
    }
    return;
}
