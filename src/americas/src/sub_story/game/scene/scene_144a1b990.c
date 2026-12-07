#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1b990.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/scene/scene_1416a51d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_144a1b990(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_18;
    uint32_t local_14;

    sub_140311360(&local_18, a2);
    v1 = local_18;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14ab3ce04;
            v10 = a1 + 20;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(v10, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        }
    }
    return;
}

uint64_t sub_144a1ba30(struct s_144a1ba30_0 *a1, struct s_144a1ba30_1 *a2)
{
    uint64_t v1;

    sub_1416a51d0(a1);
    sub_144a1b990(a1, a2->f0x0_32);
    a1->f0x10_32 = a2->f0x8_32;
    v1 = a2->f0x0_64;
    a1->f0x8_64 = v1;
    return v1;
}
