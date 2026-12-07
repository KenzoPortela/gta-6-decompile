#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b48810.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/network/network_14583c5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d62d0.h"
#include "americas/src/sub_story/game/scene/scene_1458d7340.h"
#include "americas/src/sub_story/game/stats/stats_145a10d50.h"
#include "americas/src/sub_story/game/peds/peds_145a75e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b294a0.h"
#include "americas/src/sub_story/game/stats/stats_145b60a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3b10.h"
#include "americas/src/sub_story/game/task/ai_145c11d70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c28590.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e120.h"

void sub_145b48810(struct class_146186300 *a1)
{
    struct class_146186300 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_141c86590_16 *v5;
    struct s_141b8e670_1 *v7;
    uint8_t local_219[1];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = ((struct class_146186300 *)(*(ptr_u *)&g_149844898));
    *(uint64_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = (void *)sub_145b60a90;
    *(uint128_u *)&local_58[16] = 0;
    sub_141c86590(local_58, 0xe7d8e924, 0);
    *(uint64_u *)local_78 = 0;
    *(ptr_u *)&local_78[8] = (void *)sub_145a10d50;
    *(uint128_u *)&local_78[16] = 0;
    sub_141c86590(local_78, 0x20a5f661, 0);
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_1458d62d0;
    *(uint128_u *)&local_98[16] = 0;
    sub_141c86590(local_98, 0x62a1824a, 0);
    *(uint64_u *)local_b8 = 0;
    *(ptr_u *)&local_b8[8] = (void *)sub_145bd3b10;
    *(uint128_u *)&local_b8[16] = 0;
    sub_141c86590(local_b8, 0x9739d766, 0);
    v2 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0xa599b5cb)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v2)), 1);
    *(uint64_u *)local_d8 = 0;
    *(ptr_u *)&local_d8[8] = (void *)sub_145b294a0;
    *(uint128_u *)&local_d8[16] = 0;
    sub_141c86590(local_d8, 0x95aa91f0, 0);
    v3 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0xa599b5cb)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v3)), 1);
    *(uint64_u *)local_f8 = 0;
    *(ptr_u *)&local_f8[8] = (void *)sub_14583c5d0;
    *(uint128_u *)&local_f8[16] = 0;
    sub_141c86590(local_f8, 0xfe865bd, 0);
    v4 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0xa599b5cb)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v4)), 1);
    *(uint64_u *)local_118 = 0;
    *(ptr_u *)&local_118[8] = (void *)sub_1458d7340;
    *(uint128_u *)&local_118[16] = 0;
    sub_141c86590(local_118, 0xabc59a60, 0);
    *(uint64_u *)local_138 = 0;
    *(ptr_u *)&local_138[8] = (void *)sub_145c11d70;
    *(uint128_u *)&local_138[16] = 0;
    sub_141c86590(local_138, 0x794b9f3a, 0);
    *(uint64_u *)local_158 = 0;
    *(ptr_u *)&local_158[8] = (void *)sub_1456e7ce0;
    *(uint128_u *)&local_158[16] = 0;
    v5 = (struct s_141c86590_16 *)sub_141c86590(local_158, 0x179f0eee, 0);
    *(uint64_u *)local_178 = 0;
    *(ptr_u *)&local_178[8] = (void *)sub_145c8e120;
    *(uint128_u *)&local_178[16] = 0;
    sub_141c86590(local_178, 0x476ef29, 0);
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), v5, 1);
    *(uint64_u *)local_198 = 0;
    *(ptr_u *)&local_198[8] = (void *)sub_145c28590;
    *(uint128_u *)&local_198[16] = 0;
    sub_141c86590(local_198, 0x9417491e, 0);
    v6 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x5fdc36d5)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v6)), 1);
    *(ptr_u *)local_1b8 = local_219;
    *(ptr_u *)&local_1b8[8] = (void *)sub_1421b8f20;
    *(ptr_u *)&local_1b8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
    v7 = (struct s_141b8e670_1 *)sub_141c86590(local_1b8, 0x3269b38, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v7);
    *(ptr_u *)local_1d8 = local_219;
    *(ptr_u *)&local_1d8[8] = (void *)sub_1421b8f30;
    *(ptr_u *)&local_1d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
    sub_141c86590(local_1d8, 0x4237c6ed, 0);
    *(uint64_u *)local_1f8 = 0;
    *(ptr_u *)&local_1f8[8] = (void *)sub_145a75e50;
    *(uint128_u *)&local_1f8[16] = 0;
    ((struct class_146186300 *)(v1))->sub_141b8e670(((struct s_1404184a0_51 *)(sub_141c86590(local_1f8, 0x9379afdd, 0))));
    *(ptr_u *)local_218 = local_219;
    *(ptr_u *)&local_218[8] = (void *)sub_1421b8f50;
    *(ptr_u *)&local_218[16] = (void *)sub_140004380;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    sub_141c86590(local_218, 0xf3d5d4f6, 0);
    return;
}
