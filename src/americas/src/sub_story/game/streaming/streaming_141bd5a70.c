#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1454e1a70.h"

void sub_141bd5a70(struct s_141bd5a70_0 *a1, struct s_1407d1970_1 *a2)
{
    struct s_141bd5a70_32 *v1;
    uint32_t v2, v4, v8, v10, v11;
    struct s_141bd5a70_33 *v3;
    struct s_141bd5a70_34 *v5;
    struct s_144ffa120_0 *v6;
    struct s_141bd5a70_35 *v7;
    struct s_141bd5a70_36 *v9;
    void *v12;

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f84) == 0) {
        return;
    }
    if ((uint8_t)sub_1407d1880(a1->f0x9c_32, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_141bd5c10() == 0) {
        return;
    }
    v1 = (struct s_141bd5a70_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x664_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1407d1970(a1, a2) == 0) {
        return;
    }
    v5 = (struct s_141bd5a70_34 *)sub_1454e1a70(a2, __noarg, __noarg, __noarg);
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)v5->f0x1c98_32 < 2) {
        return;
    }
    v6 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141bd5a70_35 *)sub_144ffa120(v6, a2);
    if (v7 == NULL || (v7->f0x215_8 & 2) == 0 || (int32_t)v7->f0x208_32 > 2) {
        return;
    }
    v8 = v1->f0x664_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_142d49600(a1, v12 + v10 * v9->f0x8_32, 0x25dd43ff, a2) != 0) {
                sub_141774140(&g_147c31f84, *(uint32_u *)&g_14a94b2e0, *(uint32_u *)&g_14a94afe0); return;
            }
        }
    }
    return;
}
