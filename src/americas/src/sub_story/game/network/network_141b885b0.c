#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b885b0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141b885b0(struct s_141b885c0_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_141b885c0(a1, a2);
    }
    return 0;
}

int8_t sub_141b885c0(struct s_141b885c0_0 *a1, void *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint32_t v5, v6;
    uint32_t local_14;

    if (a1->f0x90_64 == 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1793, 0x4234a748, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1793;
        v4 = 0x5c76a506;
    } else if ((uint8_t)sub_14122a840(a1) == 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1797, 0x9ebd9ee, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1797;
        v4 = 0xbf8df262;
    } else if ((uint32_t)WinHttpQueryHeaders(a1->f0x90_64, 22, 0, 0, &local_14, 0) != 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1807, 0x908c0241, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1807;
        v4 = 0x89ecfa79;
    } else {
        v5 = (uint32_t)GetLastError();
        if (v5 == 122) {
            v6 = local_14 >> 1;
            *(uint32_u *)a2 = v6;
            return 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1813, 0x76bd49b6, 5, v5);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1813;
        v4 = 0xfd00d9d4;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
