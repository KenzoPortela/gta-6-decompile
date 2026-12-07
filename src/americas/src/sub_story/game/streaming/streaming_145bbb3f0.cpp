#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbb3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145bbb3f0(void)
{
    sub_145bbb4d0();
    sub_145bbb410();
    return 1;
}

void sub_145bbb410(void)
{
    uint8_t local_48[64];

    if (*(int32_u *)&g_147f0a944 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a944);
        if (*(uint32_u *)&g_147f0a944 == -1) {
            *(uint64_u *)&g_147f0a920 = 0x7e58c0a0;
            *(uint16_u *)&g_147f0a928 = 7938;
            *(uint64_u *)&g_147f0a92c = 0x103ca38a;
            *(uint16_u *)&g_147f0a934 = 7936;
            *(uint64_u *)&g_147f0a938 = 0x37fa9cfd2deefadd;
            *(uint16_u *)&g_147f0a940 = 7940;
            sub_1455db934(&g_147f0a944);
        }
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_48))->ctor_2(3, &g_147f0a920, 1);
    sub_144db8f30(((struct class_14667a880 *)(local_48)), ((struct s_140075a70_38 *)(&g_147f0a8d0)));
    return;
}

void sub_145bbb4d0(void)
{
    uint8_t local_48[64];

    if (*(int32_u *)&g_147f0a8b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a8b0);
        if (*(uint32_u *)&g_147f0a8b0 == -1) {
            *(uint64_u *)&g_147f0a850 = 0x765c7d5f;
            *(uint16_u *)&g_147f0a858 = 7938;
            *(uint64_u *)&g_147f0a85c = 0x70977dd5;
            *(uint16_u *)&g_147f0a864 = 7938;
            *(uint64_u *)&g_147f0a868 = 0xa8219307;
            *(uint16_u *)&g_147f0a870 = 7936;
            *(uint64_u *)&g_147f0a874 = 0x70d27729;
            *(uint16_u *)&g_147f0a87c = 7936;
            *(uint64_u *)&g_147f0a880 = 0x8c7154f2;
            *(uint16_u *)&g_147f0a888 = 7938;
            *(uint64_u *)&g_147f0a88c = 0x2e9d4b33;
            *(uint16_u *)&g_147f0a894 = 7938;
            *(uint64_u *)&g_147f0a898 = 0xabe4a2d7;
            *(uint16_u *)&g_147f0a8a0 = 7938;
            *(uint64_u *)&g_147f0a8a4 = 0x4b331413;
            *(uint16_u *)&g_147f0a8ac = 7936;
            sub_1455db934(&g_147f0a8b0);
        }
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_48))->ctor_2(8, &g_147f0a850, 1);
    sub_144db8f30(((struct class_14667a880 *)(local_48)), ((struct s_140075a70_38 *)(&g_147f0a808)));
    return;
}
