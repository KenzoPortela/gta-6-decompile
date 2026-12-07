#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1446be9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"

void sub_145815c70(struct class_14666aed0 *a1)
{
    float v1;
    void *v2;
    uint32_t v3, v5, v7, v8;
    uint64_t v4;
    struct s_145815c70_33 *v6;

    v1 = a1->f0xd4_f32;
    if (v1 > 8.0f) {
        sub_1446bed60(a1); return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x158_32;
    if (a1->f0x168_8 == 1) {
        if ((uint8_t)sub_14385a920(v3) == 0 || v1 > 2.0f) {
            v4 = 10;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
        }
    }
    v5 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
    v6 = (struct s_145815c70_33 *)sub_1410eabc0(v5, v3, v2, 0);
    if (v6 == NULL) {
        sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 304)), v6);
        v4 = 2;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
    }
    if ((uint8_t)sub_144e2e0f0(v6->f0x9c_32, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144e2df50(v6->f0x9c_32) != 0) {
        v7 = a1->f0x158_32;
        v8 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
        sub_14158a850(v8, v7); return;
    }
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 304)), v6);
    v4 = 2;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
}
