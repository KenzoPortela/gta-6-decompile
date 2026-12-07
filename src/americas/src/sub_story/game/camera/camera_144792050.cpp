#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144792050.h"
#include "americas/src/sub_story/game/audio/audio_140110ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbadf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144792050(struct s_144792050_0 *a1, float a2)
{
    uint64_t v1, v4;
    uint8_t v2, v3, v5;
    uint8_t local_1391;
    uint8_t local_1390[35];
    uint8_t local_1368[43];
    uint8_t local_1338[9];

    __chkstk();
    v1 = a1->f0x90_64;
    if (v1 != 0) {
        v2 = a1->f0xc4_8 + 1;
        v3 = v2 > 1 ? (uint32_t)v2 : 1;
        a1->f0xc4_8 = v3;
        *(uint64_u *)local_1338 = v1;
        *(uint64_u *)&local_1390[24] = 0;
        *(uint16_u *)&local_1390[32] = 0;
        *(float_u *)local_1390 = a2;
        *(uint32_u *)&local_1390[4] = 0;
        *(ptr_u *)&local_1390[8] = local_1338;
        *(uint32_u *)&local_1390[16] = 0;
        *(uint8_t *)&local_1338[8] = 0;
        *(uint8_t *)&local_1390[34] = v3;
        ((struct class_14668b1b8 *)((struct class_14668b1b8 *)local_1368))->ctor();
        *(ptr_u *)local_1368 = (void *)&g_1466770d0;
        *(uint16_u *)&local_1368[40] = 0;
        *(uint8_t *)&local_1368[42] = 0;
        *(uint128_u *)&local_1368[16] = 0;
        local_1391 = a1->f0xd5_8 & 1;
        v4 = sub_140110ed0(((struct s_140005030_0 *)(local_1368)), ((struct s_140110ed0_1 *)(local_1390)), &local_1391);
        v5 = (a1->f0xd5_8 & 0xfe) | local_1391;
        a1->f0xd5_8 = v5;
        v1 = (v4 & 0xffffffffffffff00) | v5;
    }
    return v1;
}
