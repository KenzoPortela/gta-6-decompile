#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f80ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbe0.h"

uint64_t sub_142f80ef0(struct s_142f7a520_0 *a1)
{
    struct s_142f80ef0_32 *v1;
    struct s_142f80ef0_33 *v2;
    struct s_142f80ef0_34 *v3;
    int32_t v4, v5;
    uint64_t v6, v7, v10;
    int64_t v8, v9;
    uint8_t local_48[44];

    v1 = (struct s_142f80ef0_32 *)sub_142f7a520(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142f80ef0_33 *)v1->f0x68_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint64_u *)local_48 = v2->f0x40_64;
    *(uint64_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0x3f80000000000000;
    *(uint32_u *)&local_48[40] = 0xfe8e637;
    sub_144dd6e40(local_48);
    v3 = *(ptr_u *)local_48;
    v4 = *(uint32_u *)&local_48[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= *(int32_u *)&local_48[16]) & (v4 < v5)) == 0) {
        v1 = (struct s_142f80ef0_32 *)(uint64_t)(uint32_t)v4;
    } else {
        v6 = v3->f0x20_64;
        v7 = (uint64_t)&v3->f0x20_64 + v6;
        if (((v7 == 0) | (v6 == 1)) != 0) {
            v1 = (struct s_142f80ef0_32 *)(uint64_t)(uint32_t)v4;
        } else {
            v8 = (int32_t)(v4 + *(uint32_u *)&local_48[12]);
            v9 = v8 / (uint32_t)v5;
            if ((int32_t)v9 != v9) __trap("de");
            v10 = (uint64_t)(uint32_t)(v8 % (uint32_t)v5) * 80;
            if (v1->f0x48_f32 >= *(float_u *)(v7 + v10 + 72)) {
                return sub_1457dfc10(a1);
            }
            v1 = (struct s_142f80ef0_32 *)v10;
        }
    }
    return (uint64_t)v1;
}
