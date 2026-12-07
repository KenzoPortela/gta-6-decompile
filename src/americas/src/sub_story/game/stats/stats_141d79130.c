#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d79130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/stats/stats_145b61340.h"

int32_t sub_141d79130(struct class_1463ba0c0 *a1)
{
    struct s_141d79130_32 *v1;
    struct s_141d79130_33 *v2;
    uint32_t v3;
    struct s_141d79130_34 *v4;
    uint128_t v5;
    uint8_t local_60[60];

    v1 = (struct s_141d79130_32 *)a1->f0x318_64;
    v2 = (struct s_141d79130_33 *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    L_b2:
        return v3;
    }
    if (sub_1411c4f30(v2) != (uint64_t)v1) {
        return 0;
    }
    if (sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8) == 0) {
        return 0;
    }
    v4 = (struct s_141d79130_34 *)sub_1417b2360(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145b61340(v4, v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((v4->f0x4f2_8 & 2) != 0) {
        return v3;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_140754e70(a1->f0x150_64) != 0 && (v4->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        sub_145541130();
        v5 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_60[32] = v5;
        *(ptr_u *)local_60 = local_60;
        *(uint32_u *)&local_60[8] = 8;
        *(uint32_u *)&local_60[24] = 0;
        *(uint8_t *)&local_60[28] = 0;
        *(uint64_u *)&local_60[16] = 0xffffffff00000000;
        *(uint32_u *)&local_60[56] = 0;
        sub_1451eda70(local_60);
        *(uint8_t *)&local_60[56] = *(uint8_t *)&local_60[56] | 2;
        if ((uint8_t)sub_140332520(v2, local_60) != 0) goto L_b2;
    }
    return 0;
}
