#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145714480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e3df0.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d9b130.h"
#include "americas/src/sub_story/game/stats/stats_140d9b150.h"
#include "americas/src/sub_story/game/stats/stats_140d9b200.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae6e0.h"
#include "americas/src/sub_story/game/control/control_1417f4f30.h"
#include "americas/src/sub_story/game/network/network_141b3dce0.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/peds/peds_141c33560.h"
#include "americas/src/sub_story/game/renderer/renderer_14211d610.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145254030.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1c70.h"
#include "americas/src/sub_story/game/audio/audio_1453f2500.h"
#include "americas/src/sub_story/game/control/control_145489280.h"
#include "americas/src/sub_story/game/peds/peds_1454bd150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455a09e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dafd0.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"

void sub_145714480(void)
{
    *(v256_u *)&g_14aab7eb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aab7e90 = v256(0, 0, 0, 0);
    sub_1457145c0();
    sub_1457146d0();
    sub_145714550();
    *(v256_u *)&g_14aac16f0 = v256(0, 0, 0, 0);
    sub_144f86dc0(&g_14aac1730);
    sub_144f86dc0(&g_14aac1768);
    sub_144f86dc0(&g_14aac17a0);
    sub_144f86dc0(&g_14aac17d8);
    sub_144f86dc0(&g_14aac1810);
    sub_144f86dc0(&g_14aac1848);
    sub_144f86dc0(&g_14aac1880);
    sub_144f86dc0(&g_14aac18b8);
    sub_14007b770(&g_14aac18f0);
    sub_14007b770(&g_14aac190c);
    sub_1450c1870(&g_14aac1928); return;
}

void sub_145714550(void)
{
    sub_1457148a0();
    sub_1458b72e0(&g_14aac0720);
    sub_1403e3df0(&g_14aac0720);
    sub_1458b72e0(&g_14aac0ec0);
    sub_1403e3df0(&g_14aac0ec0);
    sub_1450c1870(&g_14aac1660);
    sub_144f86dc0(&g_14aac1670);
    sub_144f86dc0(&g_14aac16a8); return;
}

void sub_1457145c0(void)
{
    *(uint64_u *)&g_14aab84e0 = 0xfffcfffffffcffff;
    *(uint64_u *)((void *)&g_14aab84e0 + 8) = 0xfffcfffffffcffff;
    *(uint64_u *)&g_14aab84f0 = 0xfffcfffffffcffff;
    *(uint32_u *)&g_14aab8510 = 0xfffcffff;
    sub_1450c1870(&g_14aab8538);
    *(uint64_u *)&g_14aab8570 = 0xfffcffff00000000;
    *(uint64_u *)((void *)&g_14aab8570 + 8) = 0x10000000000;
    *(v256_u *)&g_14aab8550 = v256(0, 0, 0, 0);
    sub_144e3af40(&g_14aab8574);
    *(uint64_u *)&g_14aab8598 = 0xffffffffffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_145714640)(116); return;
}

uint64_t sub_145714640(void)
{
    sub_140ef86d0();
    sub_140d9b150();
    sub_140d9b130();
    *(uint16_u *)&g_14aab85a9 = 0;
    *(uint32_u *)&g_14aab85a5 = 0;
    sub_1453758b0(&g_14aab8538, 0.001f, 1);
    *(uint64_u *)&g_14aab8584 = 0;
    *(uint64_u *)((void *)&g_14aab8584 + 8) = 0x4cbebc2000000000;
    *(uint32_u *)&g_14aab85a0 = 0;
    *(uint32_u *)&g_14aab8570 = 0;
    *(uint64_u *)&g_14aab8578 = 0x10000000000;
    *(v256_u *)&g_14aab8550 = v256(0, 0, 0, 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_144e3af40)(&g_14aab8574);
}

void sub_1457146d0(void)
{
    sub_1457147f0(&g_14aab85b0);
    sub_1457147f0(&g_14aab8bf0);
    sub_1457147f0(&g_14aab9230);
    sub_1457147f0(&g_14aab9870);
    sub_1457147f0(&g_14aab9eb0);
    sub_1457147f0(&g_14aaba4f0);
    sub_1457147f0(&g_14aabab30);
    sub_1457147f0(&g_14aabb170);
    sub_1457147f0(&g_14aabb7b0);
    sub_1457147f0(&g_14aabbdf0);
    sub_1450c1870(&g_14aabc430);
    sub_1450c1870(&g_14aabc440);
    sub_1450c1870(&g_14aabc450);
    sub_1450c1870(&g_14aabc460);
    sub_1450c1870(&g_14aabc470);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14aabc4a8 = 0;
    }
    *(uint64_u *)&g_14aabc4a0 = 0;
    *(v256_u *)&g_14aabc480 = v256(0, 0, 0, 0);
    return;
}

struct s_1457147f0_0 *sub_1457147f0(struct s_1457147f0_0 *a1)
{
    sub_1450c1870((void *)a1 + 784);
    sub_1450c1870((void *)a1 + 800);
    sub_1450c1870((void *)a1 + 816);
    sub_1450c1870((void *)a1 + 832);
    sub_1450c1870((void *)a1 + 848);
    sub_1450c1870((void *)a1 + 864);
    sub_1450c1870((void *)a1 + 880);
    sub_1450c1870((void *)a1 + 896);
    *(v256_u *)((void *)a1 + 912) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 944) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 976) = v256(0, 0, 0, 0);
    a1->f0x634_32 = 0xffffffff;
    sub_141c33560(a1);
    return a1;
}

void sub_1457148a0(void)
{
    *(ptr_u *)&g_14aabc4b0 = (void *)&g_146681a60;
    *(uint64_u *)&g_14aabc4c0 = 128;
    sub_145714b10();
    *(uint64_u *)&g_14aabed70 = 128;
    sub_140d9b200(&g_14aabf180);
    sub_140d9b200(&g_14aabf200);
    sub_140d9b200(&g_14aabf280);
    sub_140d9b200(&g_14aabf300);
    sub_140d9b200(&g_14aabf380);
    sub_140d9b200(&g_14aabf400);
    sub_140d9b200(&g_14aabf480);
    sub_140d9b200(&g_14aabf500);
    sub_140d9b200(&g_14aabf580);
    sub_140d9b200(&g_14aabf600);
    sub_140d9b200(&g_14aabf680);
    sub_140d9b200(&g_14aabf700);
    sub_140d9b200(&g_14aabf780);
    sub_140d9b200(&g_14aabf800);
    sub_140d9b200(&g_14aabf880);
    sub_140d9b200(&g_14aabf900);
    sub_140d9b200(&g_14aabf980);
    sub_140d9b200(&g_14aabfa00);
    sub_140d9b200(&g_14aabfa80);
    sub_140d9b200(&g_14aabfb00);
    sub_140d9b200(&g_14aabfb80);
    sub_140d9b200(&g_14aabfc00);
    sub_140d9b200(&g_14aabfc80);
    sub_140d9b200(&g_14aabfd00);
    *(uint64_u *)&g_14aabfd80 = 16;
    *(uint8_t *)&g_14aac05a7 = 0;
    *(uint128_t *)&g_14aac0590 = 0;
    *(uint32_u *)&g_14aac05a0 = 0;
    sub_1450c1870(&g_14aac05a8);
    *(uint64_u *)&g_14aac05b8 = 0xffffffff00000000;
    sub_1450c1870(&g_14aac05c0);
    *(uint64_u *)&g_14aac05d0 = 0xffffffff00000000;
    *(uint128_u *)&g_14aac05d8 = 0;
    *(uint32_u *)&g_14aac05e8 = 0;
    *(v256_u *)&g_14aac05ef = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac0604 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac0627 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14aac0647 = 0;
    *(uint64_u *)&g_14aac0648 = 0xffffffffffffffff;
    *(uint64_u *)&g_14aac0658 = 0xfffffffffffcffff;
    *(uint32_u *)&g_14aac0660 = 0xffffffff;
    *(uint64_u *)&g_14aac0670 = 0xffffffffffffffff;
    *(uint32_u *)&g_14aac0678 = 0xffffffff;
    sub_144ecf6c0(&g_14aac0650);
    *(uint8_t *)&g_14aac0690 = 0;
    *(v256_u *)&g_14aac0698 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac06b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac06d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aac06f8 = v256(0, 0, 0, 0);
    sub_141bc0a00(&g_14aac06e8);
    sub_141bc0910(&g_14aac0698); return;
}

void sub_145714b10(void)
{
    *(uint32_u *)&g_14aabed00 = 0xfffcffff;
    sub_1451159a0(&g_14aabece0);
    sub_145115970(&g_14aabecd0);
    *(uint32_u *)&g_14aabed50 = 0xfffcffff;
    sub_1451159a0(&g_14aabed30);
    sub_145115970(&g_14aabed20); return;
}
