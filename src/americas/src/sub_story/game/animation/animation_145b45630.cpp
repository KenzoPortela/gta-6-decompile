#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b45630.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_145b45630(struct class_146186300 *a1)
{
    struct class_146186300 *v1;
    struct s_141b8e670_1 *v2;
    uint64_t v3;
    uint8_t local_38[32];

    v1 = ((struct class_146186300 *)(*(ptr_u *)&g_149844898));
    *(uint64_u *)local_38 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_145a9a5e0;
    *(uint128_u *)&local_38[16] = 0;
    v2 = (struct s_141b8e670_1 *)sub_141c86590(local_38, 0x689840fe, 0);
    v3 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0xa599b5cb)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v3)), 1);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v2); return;
}
