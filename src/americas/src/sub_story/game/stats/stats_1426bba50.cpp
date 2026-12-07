#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14627e0e0::vf8()
{
    struct s_1426bba50_32 *v1;
    uint32_t v2;
    struct s_1426bba50_33 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_1426bba50_34 *v6;

    v1 = (struct s_1426bba50_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1426bba50_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    if ((v3->f0x193_8 & 0x20) == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v4 = v3->f0x188_32;
    if (v4 < 1) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v5 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 290) << 16 == 0x9d0000) break;
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
    }
    v6 = (struct s_1426bba50_34 *)sub_144dd7540(v2);
    if (v6 != NULL && (v6->f0x56c_8 & 0x20) != 0) {
        return 0;
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}
