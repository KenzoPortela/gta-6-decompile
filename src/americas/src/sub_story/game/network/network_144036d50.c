#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144036d50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_141d0ac10.h"

void sub_144036d50(struct s_144036d50_0 *a1, struct s_144036d50_1 *a2)
{
    uint64_t v1, v5, v6, v7, v9;
    uint32_t v2, v4;
    void *v3, *v8;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 40;
    v4 = v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        v8 = v3 + a1->f0x10_32 * (uint32_t)v5;
        if (v6 == 0) {
            v9 = ((fn_t)v7)(v1, v8);
        } else {
            v9 = ((fn_t)v7)(v6, v1, v8);
        }
        if ((uint32_t)v9 == 1) break;
        if (v4 != (uint32_t)v5) {
            v5 = (uint32_t)(v5 + 1);
        } else {
            break;
        }
    }
    return;
}
