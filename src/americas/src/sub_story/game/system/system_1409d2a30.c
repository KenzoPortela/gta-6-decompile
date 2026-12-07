#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_145047bf0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

uint64_t sub_1409d2a30(struct s_1409d2a30_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ecebe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    return sub_1409d2a70(a1);
}

uint64_t sub_1409d2a70(struct s_1409d2a70_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = sub_145449c70(*(uint32_u *)v2);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = a1->f0x10_32;
    v5 = v4 | 0xfffffff7;
    a1->f0x10_32 = v5;
    if (v4 != v5) {
        sub_1409d2b10(a1, v4, v5);
    }
    a1->f0x14_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x63_8 = a1->f0x63_8 | 0x40;
    a1->f0x4c_64 = 0x4cbebc2000000000;
    v3 = sub_145047bf0(*(uint32_u *)v2);
    if ((uint8_t)v3 == 0) {
        v3 = sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x20018, 2, 1, 5);
    }
    return v3;
}
