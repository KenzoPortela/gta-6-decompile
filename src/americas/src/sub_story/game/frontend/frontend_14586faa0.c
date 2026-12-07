#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14586faa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_14586faa0(struct class_1463c9130 *a1)
{
    uint32_t v1, v2, v4, v7, v8, v10, v11, v13, v15, v16, v17, v18, v19;
    void *v3, *v12, *v14;
    struct s_144059210_0 *v5;
    struct s_14586faa0_32 *v6;
    uint64_t v9;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x40c_32;
    v2 = a1->f0x408_32;
    if ((uint8_t)sub_141354a50(v2, v1) == 0) {
        if ((uint8_t)sub_141aec190(v2, v1) == 0) {
            return;
        }
    }
    v3 = (void *)a1 + 968;
    sub_144f16940(v3, &local_20);
    if ((~local_20 & 0xfffffff) != 0) {
        return;
    }
    v4 = a1->f0x378_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144059210_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = sub_144059210(v5);
    if (v9 == 0) {
        return;
    }
    v10 = *(uint32_u *)v9;
    v11 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v10 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v11 == -1) {
        a1->f0x3c4_32 = 0x3fffff;
        return;
    }
    v12 = *(ptr_u *)&g_147bbaa18;
    v13 = v11;
    for (;;) {
        v14 = v12 + (uint64_t)v13 * 12;
        if (*(uint32_u *)v14 == v10) break;
        v15 = *(uint32_u *)(v14 + 8);
        if (v15 == -1) {
            a1->f0x3c4_32 = 0x3fffff;
            return;
        }
        v13 = v15;
    }
    v16 = *(uint32_u *)(v14 + 4);
    if (v16 != -1) {
        v17 = *(uint32_u *)&g_147bba9a4;
        v18 = v16 & 0x3fffff;
        v19 = ((v17 & 0x3f) << 22) | v18;
        a1->f0x3c4_32 = v19;
        if (v18 == 0x3fffff) {
            return;
        }
        sub_1451d0a60(&local_1c, v19, v17);
        sub_144fefc40(v3, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        return;
    }
    a1->f0x3c4_32 = 0x3fffff;
    return;
}
