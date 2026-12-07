#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d4300.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/script/script_1419cd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/audio/audio_141fbc360.h"
#include "americas/src/sub_story/game/network/network_1429ead30.h"
#include "americas/src/sub_story/game/script/script_143ceb150.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_145906930.h"

uint64_t sub_1444d4300(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140dd2cf0_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t local_c0;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_68[8];
    uint8_t local_60[24];
    uint8_t local_48[32];

    local_c0 = a2;
    ((struct class_146624760 *)((struct class_146624760 *)&local_a0))->ctor_2(a1);
    if ((uint8_t)sub_141fbc360(*(uint32_u *)local_68, *(uint32_u *)&local_68[4]) == 0) {
        v1 = (struct s_140dd2cf0_0 *)sub_143ceb150(a3);
    } else {
        sub_140198500(*(uint64_u *)local_68, &local_a8);
        if ((uint8_t)sub_1419cd340(local_a8) == 0) {
            v1 = (struct s_140dd2cf0_0 *)sub_143ceb150(a3);
        } else if (sub_140a54d90() != 0) {
            sub_141acdb30(((struct s_14192d3c0_0 *)(local_60)), &local_c0, a3);
            sub_144f61f00(&local_b4);
            v2 = local_b4;
            sub_140198500(*(uint64_u *)local_68, &local_b0);
            sub_145906930(((struct s_140d95680_0 *)(local_48)), local_b0, v2);
            v3 = (void *)sub_140a54d90();
            VCALL(v3, 19)(v3, &local_a0, 0);
            v1 = ((struct s_140671f60_36 *)(*(ptr_u *)&local_60[16]));
            sub_140d95680(((struct s_140d95680_0 *)(local_48)));
            if (*(uint64_u *)local_60 != 0) {
                sub_145171ef0(*(uint32_u *)&local_60[8]);
            }
        } else {
            v1 = (struct s_140dd2cf0_0 *)sub_143ceb150(a3);
        }
    }
    local_a0 = (uint64_t)&g_146624760;
    sub_1409b31b0(((struct s_140196350_32 *)(local_68)));
    return (uint64_t)v1;
}
