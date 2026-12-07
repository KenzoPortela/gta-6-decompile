#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fc100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce000.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/camera/camera_142f8e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1458fc220.h"

void sub_1458fc100(struct class_1463b0070 *a1)
{
    uint64_t v1;
    struct s_1458fc100_32 *v2;
    struct s_1458fc100_33 *v3;
    struct s_1458fc100_34 *v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x158_64;
    a1->f0x158_64 = v1 | 0x1000;
    v2 = (struct s_1458fc100_32 *)a1->f0x10_64;
    v3 = (struct s_1458fc100_33 *)sub_141778ed0((uint8_t)v1, a1->f0x3a4_32);
    if (v3 == NULL) {
        v3 = (struct s_1458fc100_33 *)sub_1419ce000(a1->f0x3b8_32);
        if (v3 == NULL) goto L_b3;
        v4 = *(ptr_u *)&g_1499a9fe0;
        v5 = (uint32_t)(((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0x3a4_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        sub_142f8e7e0(a1, v3);
    }
    sub_1458fc220(v3, a1);
    if ((a1->f0x138_8 & 8) != 0) {
        if (v3->f0x28_64 == 0) {
            sub_14546b690((void *)v3 + 40, v2);
        }
    }
L_b3:
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        v6 = a1->f0x138_32;
        if (!((v6 >> 13) & 1)) {
            a1->f0x138_32 = v6 | 0x2000;
        }
    }
    if ((uint8_t)sub_141baa340(v2) != 0) {
        v7 = a1->f0x138_32;
        if ((int16_t)v7 >= 0) {
            a1->f0x138_32 = v7 | 0x8000;
        }
    }
    return;
}
