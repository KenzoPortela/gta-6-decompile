#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c7d810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/audio/audio_14074bb40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_143c7d810(struct s_143c7d820_0 *a1, uint32_t a2)
{
    sub_143c7d820(a1, a2); return;
}

void sub_143c7d820(struct s_143c7d820_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x4_32 == a2) {
        sub_144e7ac10(a1); return;
    }
    sub_14074bb60(a1);
    if (a2 == 0) {
        sub_144e7ac10(a1); return;
    }
    a1->f0x4_32 = a2;
    sub_140311360(&local_20, a2);
    v1 = local_20;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        sub_144e7ac10(a1); return;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            sub_144e7ac10(a1); return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14ab3ce04;
            sub_1451d0a60(&local_1c, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(a1, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        }
    }
    sub_144e7ac10(a1); return;
}
