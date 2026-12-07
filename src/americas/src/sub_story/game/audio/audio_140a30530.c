#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int8_t sub_140a30530(void)
{
    sub_140a30540();
    return 1;
}

void sub_140a30540(void)
{
    uint32_t v1, v4, v5, v8, v9;
    void *v2, *v10, *v11, *v12;
    uint64_t v3, v6;
    struct s_140a30540_32 *v7;
    struct s_140a30540_33 *v13;

    sub_140004b40(&g_14999b0d8);
    v1 = *(uint32_u *)&g_14999b0cc;
    if (v1 == 0) {
        *(uint32_u *)&g_14999b0cc = 0;
        sub_144d9dab0(&g_14999b0d8); return;
    }
    v2 = *(ptr_u *)&g_14999b0d0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v2 + (v3 << 2));
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b10;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        v12 = v11 + 179;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
        v13 = *(ptr_u *)(v11 + 40);
        if (v13 != NULL && (int16_t)v13->f0x14_16 <= -1) {
            sub_140a30630(v11);
            v4 = *(uint32_u *)&g_14999b0cc;
            v2 = *(ptr_u *)&g_14999b0d0;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v4);
    *(uint32_u *)&g_14999b0cc = 0;
    sub_144d9dab0(&g_14999b0d8); return;
}

uint64_t sub_140a30630(struct s_140a30630_0 *a1)
{
    struct s_140a30630_32 *v1, *v6, *v7;
    struct s_140a30630_33 *v2;
    struct s_140a30630_34 *v3;
    struct s_1400b7600_2 *v4;
    uint64_t v5;

    sub_142616990(a1);
    v1 = (struct s_140a30630_32 *)a1->f0x28_64;
    VCALL(v1, 5)(v1, a1);
    a1->f0x28_64 = 0;
    v2 = (struct s_140a30630_33 *)a1->f0x20_64;
    v3 = (struct s_140a30630_34 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (v3 == NULL) {
        v4 = (struct s_1400b7600_2 *)sub_144e91330(v2);
    } else {
        v4 = (struct s_1400b7600_2 *)v3->f0x18_64;
    }
    v5 = sub_144f407b0(a1, v4);
    a1->f0x28_64 = v5;
    if (v5 == 0) {
        return v5;
    }
    sub_1400b5480(a1);
    v6 = (struct s_140a30630_32 *)a1->f0x28_64;
    VCALL(v6, 0)(v6, a1);
    sub_144f40510(a1->f0x28_64, v2, a1);
    v7 = (struct s_140a30630_32 *)a1->f0x28_64;
    return VCALL(v7, 1)(v7, a1);
}
