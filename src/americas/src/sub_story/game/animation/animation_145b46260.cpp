#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b46260.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b46260(void)
{
    struct s_145b46260_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_141b8e670_1 *v6;
    uint8_t local_38[32];

    v1 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    v2 = v1->f0x628_32;
    v3 = (void *)v1->f0x630_64;
    v4 = ((uint64_t)(sub_141549b40(v2, v3, 0xce520be7)));
    v5 = ((uint64_t)(sub_141549b40(v2, v3, 0x198352b0)));
    *(uint64_u *)local_38 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_1421b8f70;
    *(uint128_u *)&local_38[16] = 0;
    v6 = (struct s_141b8e670_1 *)sub_141c86590(local_38, 0xb8d56eb, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v6);
    sub_1413ec8b0(((void *)(v4)), 1);
    sub_1413ec8b0(((void *)(v5)), 1);
    sub_1412ec180(17, 0, 0); return;
}
