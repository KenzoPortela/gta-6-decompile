#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e1f4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/peds/peds_140e1f540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_140e1f4b0(struct s_140e1f540_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140040480_0 *v3;
    struct s_140e1f4b0_32 *v4;
    struct s_140e1f4b0_33 *v5;
    uint32_t local_24;

    v1 = sub_140e1f540(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9b3e18;
    sub_140511970(&local_24);
    v4 = (struct s_140e1f4b0_32 *)sub_140040480(v3, local_24);
    if (v4 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144f9fed0(v4) == 0) {
        return v2;
    }
    if (v4->f0x78_32 != 1 || v4->f0x80_32 != 1) {
        return v2;
    }
    v5 = (struct s_140e1f4b0_33 *)sub_144dd0bd0(v4->f0x58_32);
    if (v5 != NULL && v5 == a2 && v5->f0x30_8 == 3) {
        v2 = 0;
    }
    return v2;
}
