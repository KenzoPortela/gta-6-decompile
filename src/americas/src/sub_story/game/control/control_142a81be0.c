#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a81be0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/scene/scene_142a81cb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"

void sub_142a81be0(struct s_142a81be0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint64_t v5, v6;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    VCALL(a2, 1)(a2, &local_9c);
    sub_141b14ff0(&local_a0);
    v2 = local_9c;
    if (v2 == local_a0) {
        v3 = 1;
        a1->f0x1418_8 = a1->f0x1418_8 + v3;
    } else {
        sub_141b15000(&local_a4);
        if (v2 == local_a4) {
            v4 = 255;
            a1->f0x1418_8 = a1->f0x1418_8 + v4;
        }
    }
    v5 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = a2;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_142a81cb0;
    *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    sub_144de83e0(a1, local_98);
    v6 = *(uint64_u *)&local_89[81];
    if (v6 != 0) {
        ((fn_t)v6)(v5);
    }
    sub_144d9dab0(v1);
    return;
}
