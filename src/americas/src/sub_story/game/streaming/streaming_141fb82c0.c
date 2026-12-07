#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb82c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142971d70.h"

void sub_141fb82c0(struct s_141fb82c0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if (a1->f0x8_8 != 0) {
        return;
    }
    v1 = *(uint32_u *)(VCALL(a2, 13)(a2)   + 16);
    if (v1 == 107295453) {
        return;
    }
    if (v1 < 1606471355) {
        if (v1 == 1368284188 || v1 == -1939578871 || v1 == -1131150392) {
            a1->f0x8_8 = 1;
            return;
        }
    } else if (v1 == 1606471355) {
        return;
    }
    v2 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142971d70;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_1408f7f20(a2 + 8, local_78, 0);
    v3 = *(uint64_u *)&local_69[81];
    if (v3 != 0) {
        ((fn_t)v3)(v2);
    }
    return;
}
