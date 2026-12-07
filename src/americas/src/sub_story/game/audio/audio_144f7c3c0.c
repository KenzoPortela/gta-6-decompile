#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7c3c0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_1400f00f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

void sub_144f7c3c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;

    v1 = *(uint64_u *)&g_149e1dac0;
    if (__builtin_expect(!!(v1 <= (uint64_t)a1), 0)) {
        if (v1 + *(uint64_u *)&g_149e1dac8 > (uint64_t)a1) goto L_b2;
    }
    v2 = *(uint64_u *)&g_149e1dad0;
    if (v2 <= (uint64_t)a1) {
        if (v2 + *(uint64_u *)&g_149e1dac8 > (uint64_t)a1) goto L_b2;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v3 = a1 - 16;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = (v4 << 4) + (v4 << 6);
        do {
            sub_1400f00f0(*(uint64_u *)(a1 + v5 - 32));
            v5 = v5 - 80;
        } while (v5 != 0);
    }
    sub_140108890(v3); return;
L_b2:
    if (a2 == 0) {
        return;
    }
    v6 = a2;
    v7 = (v6 << 4) + (v6 << 6);
    v8 = 0;
    for (;;) {
        sub_1400f00f0(*(uint64_u *)(a1 + v8 + 48));
        v8 = v8 + 80;
        if (v7 == v8) {
            return;
        }
    }
}
