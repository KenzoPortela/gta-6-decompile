#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145df3db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_145df3db0(uint32_t a1, void *a2)
{
    struct s_145df3db0_32 *v1;
    int32_t v2;
    void *v3;
    struct s_145df3db0_33 *v4;
    struct s_145df3db0_34 *v5;

    v1 = (struct s_145df3db0_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfaa0_32;
    if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) == 0) {
        return 0;
    }
    v3 = (void *)v1 + (int64_t)v2 * 1744;
    v4 = (struct s_145df3db0_33 *)sub_144de7c70(*(uint32_u *)(v3 + 0xff40));
    if (v4 == NULL) {
        return 0;
    }
    if (v4 != a2 || v4->f0x30_8 != 3) {
        return 0;
    }
    v5 = *(ptr_u *)(v3 + 0xfed8);
    if (v5 != NULL) {
        return (v5->f0xbf_8 & 4) >> 2;
    }
    return 0;
}
