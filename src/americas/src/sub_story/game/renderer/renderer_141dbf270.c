#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf270.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"

uint64_t sub_141dbf270(struct s_141dbf270_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_141dbf270_32 *v3;
    void *v4;

    v1 = sub_142dc4a30(a1, a2);
    if ((uint8_t)sub_141166950(a2, 1) != 0) {
        sub_145828eb0(a1, (uint32_t)v1, 0);
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (struct s_141dbf270_32 *)sub_140dc6270(*(uint32_u *)(v2 + 156), a2, 0);
    if (v3 != NULL) {
        v4 = (void *)sub_1451ad2b0(v3->f0x2a78_32);
        if ((uint64_t)v4 == v2) {
            return sub_14595d3a0(v3, (uint32_t)v1);
        }
        v3 = (struct s_141dbf270_32 *)v4;
    }
    return (uint64_t)v3;
}
