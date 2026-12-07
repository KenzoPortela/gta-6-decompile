#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_142913410.h"

void sub_141d95df0(void)
{
    struct s_141d95df0_33 *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        *(uint8_t *)&g_147b9965a = 1;
        *(uint16_u *)&g_147b99658 = 257;
    }
    sub_142913410(&g_147b996b0, 36, 128, 128, 1);
    sub_142913410(&g_147b996c8, 62, 2048, 128, 1);
    *(uint64_u *)&g_147b996e0 = 0x20000000000;
    sub_142913410(&g_147b99770, 16, 64, 64, 1);
    sub_142913410(&g_147b99788, 62, 4096, 64, 1);
    *(uint64_u *)&g_147b997a0 = 0x20000000000;
    sub_142913410(&g_147b997a8, 16, 64, 64, 1);
    sub_142913410(&g_147b997c0, 62, 4096, 64, 1);
    *(uint64_u *)&g_147b997d8 = 0x20000000000;
    sub_142913410(&g_147b998d8, 16, 64, 64, 1);
    sub_142913410(&g_147b998f0, 57, 4096, 64, 1);
    *(uint64_u *)&g_147b99908 = 0x20000000000;
    sub_142913410(&g_147b996f0, 36, 128, 128, 1);
    sub_142913410(&g_147b99708, 62, 2048, 128, 1);
    *(uint64_u *)&g_147b99720 = 0x20000000000;
    sub_142913410(&g_147b997e8, 16, 64, 64, 1);
    sub_142913410(&g_147b99800, 62, 4096, 64, 1);
    *(uint64_u *)&g_147b99818 = 0x20000000000;
    sub_142913410(&g_147b99820, 16, 64, 64, 1);
    sub_142913410(&g_147b99838, 62, 4096, 64, 1);
    *(uint64_u *)&g_147b99850 = 0x20000000000;
    sub_142913410(&g_147b99918, 16, 64, 64, 1);
    sub_142913410(&g_147b99930, 57, 4096, 64, 1);
    *(uint64_u *)&g_147b99948 = 0x20000000000;
    sub_142913410(&g_147b99730, 36, 128, 128, 1);
    sub_142913410(&g_147b99748, 62, 2048, 128, 1);
    *(uint64_u *)&g_147b99760 = 0x20000000000;
    sub_142913410(&g_147b99860, 16, 64, 64, 1);
    sub_142913410(&g_147b99878, 62, 4096, 64, 1);
    *(uint64_u *)&g_147b99890 = 0x20000000000;
    sub_142913410(&g_147b99898, 16, 64, 64, 1);
    sub_142913410(&g_147b998b0, 62, 4096, 64, 1);
    *(uint64_u *)&g_147b998c8 = 0x20000000000;
    sub_142913410(&g_147b99958, 16, 64, 64, 1);
    sub_142913410(&g_147b99970, 57, 4096, 64, 1);
    *(uint64_u *)&g_147b99988 = 0x20000000000;
    *(uint32_u *)&g_147b99638 = 3;
    *(uint32_u *)&g_147b99654 = 3;
    *(uint64_u *)&g_147b995e0 = 0x20000000200;
    *(uint64_u *)&g_147b995e8 = 0x33e000000;
    *(uint64_u *)&g_147b995c8 = 0x20000000200;
    *(uint64_u *)((void *)&g_147b995c8 + 8) = 0x2003e000000;
    *(uint64_u *)&g_147b995d8 = 0x3e00000000000200;
    *(uint8_t *)&g_147b9965a = 1;
    *(uint16_u *)&g_147b99658 = 257;
    *(uint32_u *)&g_147b99698 = 1;
    *(uint32_u *)&g_147b99690 = 7;
    sub_1429134b0(&g_147b99660, 41, 512, 0, 0);
    sub_1429134b0(&g_147b99670, 16, 512, 0, 0);
    sub_1429134b0(&g_147b99680, 41, 512, 0, 0);
    sub_1429134b0(&g_147b996a0, 41, (uint16_t)*(uint32_u *)&g_147b995d4, 0, 0);
    sub_1429134b0(&g_147b995b8, 42, 1, 0, 256);
    return;
}
