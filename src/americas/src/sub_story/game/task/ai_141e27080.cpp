#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e27080.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_140539740.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/audio/audio_1410a2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5d4b0.h"
#include "americas/src/sub_story/game/task/ai_141b5d5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142551500.h"
#include "americas/src/sub_story/game/task/ai_142837fc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_1458621d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145866a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"

void sub_141e27080(struct s_141e27080_0 *a1)
{
    struct s_141e27080_34 *v1;
    struct s_141e27080_36 *v2;
    struct s_141e27080_32 *v3;
    struct s_141e27080_37 *v4;
    struct s_141e27080_35 *v5;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[52];

    v1 = ((struct s_14006d0b0_0 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x268_64 + 156)))) + 4224)));
    sub_145862320(v1, 32);
    if (((uint8_t)v1->f0xc4_32 & 0x20) != 0 || (v1->f0xc4_32 >> 11) & 1) {
        v2 = (struct s_141e27080_36 *)sub_140d01e10(*(uint32_u *)(a1->f0x268_64 + 156));
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 | 0x40;
        }
        sub_1410a2b50();
        sub_140539740();
        a1->f0xf6a_8 = a1->f0xf6a_8 & 0xef;
        sub_145c79e80(((struct s_1400016d0_33 *)(a1->f0x268_64)), 1, 0);
        sub_140f190c0(((void *)(a1->f0x268_64)), 0, 1, 0, 0);
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_148))->ctor_5();
        *(uint32_u *)&local_148[32] = 1;
        *(uint64_u *)&local_148[40] = 0;
        *(uint32_u *)&local_148[48] = 0;
        *(uint8_t *)&local_148[36] = 1;
        *(ptr_u *)local_148 = (void *)&g_146719470;
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[24] = 0;
        local_188 = u128(0x461c4000461c4000, 0x461c4000461c4000);
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        sub_142837fc0(local_198, ((struct s_1400016d0_33 *)(a1->f0x268_64)));
        sub_144ea6fe0(((struct class_1466d3c90 *)(local_148)), local_198, local_178, &local_188);
        sub_145866b10(local_148, 1);
        sub_141b5d5d0(local_148);
        ((struct class_146719690 *)((struct class_146719690 *)local_148))->dtor();
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_148))->ctor_5();
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        *(uint32_u *)&local_148[32] = 1;
        *(uint64_u *)&local_148[40] = 0;
        *(uint32_u *)&local_148[48] = 0;
        *(uint8_t *)&local_148[36] = 1;
        *(ptr_u *)local_148 = (void *)&g_146719470;
        local_1a8 = u128(0x457a0000457a0000, 0x457a0000457a0000);
        sub_142837fc0(local_1b8, ((struct s_1400016d0_33 *)(a1->f0x268_64)));
        sub_144ea6fe0(((struct class_1466d3c90 *)(local_148)), local_1b8, local_178, &local_1a8);
        sub_141b5d4b0(local_148);
        ((struct class_146719690 *)((struct class_146719690 *)local_148))->dtor();
        sub_142551770();
        v3 = (struct s_141e27080_32 *)a1->f0x268_64;
        v4 = (struct s_141e27080_37 *)sub_144da6540(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x10c8_64 != 0) {
            sub_1418064e0(v3, 1, 1);
        }
    } else {
        if (((uint8_t)v1->f0xc4_32 & 0x20) != 0) {
            sub_145862320(v1, 1);
            return;
        }
        if (!((v1->f0xc4_32 >> 11) & 1)) {
            v5 = (struct s_141e27080_35 *)sub_140d01e10(*(uint32_u *)(a1->f0x268_64 + 156));
            if (v5 != NULL) {
                v5->f0x10_8 = v5->f0x10_8 & 0xbf;
            }
            a1->f0xf6a_8 = a1->f0xf6a_8 | 0x10;
            a1->f0xf69_8 = a1->f0xf69_8 | 0x20;
        }
    }
    sub_145862320(v1, 1);
    return;
}
