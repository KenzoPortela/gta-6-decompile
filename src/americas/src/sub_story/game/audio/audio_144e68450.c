#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

int32_t sub_144e68450(struct s_144e68450_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;
    uint64_t v9;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_1400497c0(a1, &local_18);
    if (local_18 == 0) {
        return 0;
    }
    sub_1400497c0(a1, &local_1c);
    if (local_1c == 0x3adb3357) {
        return 0;
    }
    v1 = a1->f0x250_32;
    if (v1 == 0x3adb3357 || v1 == 0) {
        return 0;
    }
    if (a1->f0x1dc_32 != 0) {
        return 0;
    }
    sub_1400497c0(a1, &local_14);
    sub_140311360(&local_1c, local_14);
    v2 = local_1c;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v2 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab3ce78;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v2) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4) & 0x3fffff;
    if (v8 != 0x3fffff) {
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_18, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8);
        v9 = sub_1400497f0(*(uint32_u *)&g_14abcc594, local_18);
        return v9;
    }
    return 0;
}
