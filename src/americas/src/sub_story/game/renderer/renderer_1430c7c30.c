#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ad0.h"
#include "americas/src/sub_story/game/animation/animation_1431aa8d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_1430c7c30(struct s_1430c7c30_0 *a1)
{
    struct s_1430c7c30_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v5;
    int64_t v6, v7;
    uint8_t local_38[44];

    *(uint64_u *)local_38 = a1->f0x40_64;
    *(uint64_u *)&local_38[8] = 0xffffffff;
    *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[32] = 0x3f80000000000000;
    *(uint32_u *)&local_38[40] = 0xbbff4f2d;
    sub_144dd6e40(local_38);
    v1 = *(ptr_u *)local_38;
    v2 = *(uint32_u *)&local_38[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v2 >= *(int32_u *)&local_38[16]) & (v2 < v3)) != 0), 1)) {
        v4 = v1->f0x20_64;
        v5 = (uint64_t)&v1->f0x20_64 + v4;
        if (__builtin_expect(!!(((v5 == 0) | (v4 == 1)) == 0), 0)) {
            v6 = (int32_t)(v2 + *(uint32_u *)&local_38[12]);
            v7 = v6 / (uint32_t)v3;
            if ((int32_t)v7 != v7) __trap("de");
            sub_1431aa8d0(v5 + (uint64_t)(uint32_t)(v6 % (uint32_t)v3) * 80); return;
        }
    }
    return;
}
