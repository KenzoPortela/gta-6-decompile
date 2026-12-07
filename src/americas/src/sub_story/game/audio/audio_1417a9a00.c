#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a9a00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_1417a9b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_1440f70d0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_1417a9a00(struct s_1417a9a00_0 *a1)
{
    uint8_t v1, v3, v7;
    uint64_t v2, v6, v9;
    struct s_1417a9a00_32 *v4;
    struct s_1417a9b20_2 *v5;
    struct s_145560970_0 *v8;
    uint8_t local_94[4];
    uint8_t local_90[24];
    uint8_t local_78[32];
    uint8_t local_58[40];

    v1 = a1->f0x4d0_8;
    if ((v1 & 4) == 0) {
        return 0;
    }
    if (a1->f0x16a4_32 == 0) {
        v2 = 0;
        return (uint32_t)v2 != 0;
    }
    v3 = 0;
    v4 = (void *)a1 + 5808;
    v5 = (void *)a1 + 7728;
    v6 = 0;
    for (;;) {
        v7 = (v3 & 1) | v4->f0x38_8;
        v3 = v7;
        if ((a1->f0x4d0_8 & 8) != 0) {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[24] = 4;
            *(uint64_u *)&local_58[32] = 0;
            v8 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_90 = a1;
            *(ptr_u *)&local_90[8] = v4;
            *(ptr_u *)&local_90[16] = v5;
            *(ptr_u *)local_78 = local_90;
            *(ptr_u *)&local_78[8] = (void *)sub_1440f70d0;
            *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            *(uint64_u *)&local_58[8] = 4;
            *(uint64_u *)&local_58[16] = 0x400000005;
            sub_1400548c0(v8, local_94, local_78, local_58);
        } else {
            sub_1417a9b20(a1, v4, v5);
        }
        v2 = a1->f0x16a4_32;
        v9 = v6 + 1;
        if (((v9 < v2) & (v6 < 2) & v1) != 0) {
            v4 = (void *)v4 + 640;
            v5 = (void *)v5 + 128;
            v6 = v9;
        } else {
            break;
        }
    }
    if (v7 != 0) {
        return 0;
    }
    return (uint32_t)v2 != 0;
}
