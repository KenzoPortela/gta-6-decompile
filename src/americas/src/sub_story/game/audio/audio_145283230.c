#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145283230.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145283230(void)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4, v6;

    v1 = *(ptr_u *)&g_14a02d000;
    *(uint8_t *)&g_1498c14e7 = 0;
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)v1) != 0) {
        sub_14044f230(); return;
    }
    v2 = *(uint16_u *)&g_148012938;
    if (v2 == 0) {
        sub_14044f230(); return;
    }
    v3 = *(ptr_u *)&g_148012930;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) goto continue_b6;
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 48);
        if (v6 != (uint64_t)sub_145955790) {
            ((fn_t)v6)(v5);
            v3 = *(ptr_u *)&g_148012930;
        }
    continue_b6:
        v4 = v4 + 1;
    } while (v2 != v4);
    sub_14044f230(); return;
}
