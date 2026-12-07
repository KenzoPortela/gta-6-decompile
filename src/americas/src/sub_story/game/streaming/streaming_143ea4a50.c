#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4b70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143ea4a50(uint32_t a1, void *a2)
{
    struct s_143ea4a50_33 *v1;
    struct s_143ea4a50_34 *v2;
    struct s_143ea4a50_36 *v3;
    void *v4;
    uint32_t local_54;
    uint8_t local_50[21];
    uint8_t local_38[28];

    v1 = (struct s_143ea4a50_33 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(v2->f0x0_64 + 16) != 0x5c1d1191fbc36cf7) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(ptr_u *)local_50 = (void *)&g_1466e4b30;
    sub_1450e1440(local_38, 0);
    *(uint32_u *)&local_50[16] = v2->f0x8_32;
    *(uint8_t *)&local_50[20] = 1;
    *(uint64_u *)&local_50[8] = v2->f0xc_64;
    *(uint32_u *)&local_38[24] = v2->f0x14_32;
    sub_1410ff7b0((void *)v2 + 24, local_38);
    *(uint64_u *)&local_38[16] = v2->f0x28_64;
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_50[16]) == 0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v3 = (struct s_143ea4a50_36 *)sub_145416470(v1->f0x10_64, local_38);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x38_64;
        *(uint32_u *)&local_38[24] = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14114a590(v1, &local_54, local_50, 0);
    return local_54;
}
