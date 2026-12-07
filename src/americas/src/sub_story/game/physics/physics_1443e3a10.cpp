#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443e3a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/audio/audio_1443e3970.h"
#include "americas/src/sub_story/game/physics/physics_144895800.h"
#include "americas/src/sub_story/game/physics/physics_144895850.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1465ffbd0::vf4(struct s_140096f50_49 *a2)
{
    void *v1;
    struct s_140240750_0 *v2;
    uint8_t v3;
    struct s_1443e3a10_32 *v4, *v7, *v15, *v16;
    struct s_1443e3a10_33 *v5;
    uint128_t v6, v8;
    uint32_t v9;
    struct s_1407e7cc0_0 *v10;
    uint64_t v11, v12, v14;
    struct s_1407e7cc0_0 *v13;
    uint8_t local_20c8[72];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint128_t local_2068;
    uint8_t local_2058[16];

    __chkstk();
    v1 = (void *)a2->f0xb0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct class_1463cd830 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = 1;
    ((void (*)(FD_ANYARGS))sub_140240750)(v2, local_2058, this->f0x10_32, 1, 0,   &v4);
    v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_2058));
    if (v5 == NULL) {
        return (v5 != NULL) & v3;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144895800)(v5,   &v6);
    ((void (*)(FD_ANYARGS))sub_144895850)(v5, local_2058,   &v7);
    v8 = *(uint128_t *)local_2058;
    if (this->f0x14_8 == 1) {
        v9 = this->f0x16_8;
        v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_2068 = v8;
        local_207c = (v9 << 9) | 0x50;
        local_2080 = 16;
        v7 = (struct s_1443e3a10_32 *)sub_1453e2820(v10, &local_2068, v6, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_207c)), ((uint64_t)(&local_2080)), 0);
        if ((int32_t)(uint64_t)v7 >= 1) {
            v11 = 0;
            do {
                v4 = ((struct s_140081520_33 *)(*(ptr_u *)(local_20c8 + (v11 << 3) + 112)));
                v12 = *(uint64_u *)(((char *)((void *)v4)) - 32) & 0xfffffffffffffff0;
                if (v12 != 0) {
                    v4 = (struct s_1443e3a10_32 *)VCALL(v5, 64)(v5, v12, 0);
                    if ((uint8_t)(uint64_t)v4 != 0) {
                        return (v5 != NULL) & v3;
                    }
                }
                v11 = v11 + 1;
            } while ((uint32_t)(uint64_t)v7 != v11);
            v7 = v4;
        }
    }
    if (this->f0x15_8 != 1) {
        v4 = v7;
        v3 = 0;
        return (v5 != NULL) & v3;
    }
    v13 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_207c = 132;
    local_2080 = 4;
    local_2078 = v8;
    v7 = (struct s_1443e3a10_32 *)sub_1453e2820(v13, &local_2078, v6, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_207c)), ((uint64_t)(&local_2080)), 0);
    if ((int32_t)(uint64_t)v7 < 1) {
        v4 = v7;
        v3 = 0;
        return (v5 != NULL) & v3;
    }
    v14 = 0;
    do {
        v4 = (struct s_1443e3a10_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_20c8 + (v14 << 3) + 112) - 1780));
        if (v4 == NULL) goto continue_b18;
        if (this->f0x17_8 == 1) {
            v15 = (struct s_1443e3a10_32 *)sub_1415a8240(v4->f0x9c_32);
            if ((uint8_t)(uint64_t)v15 == 0) {
                v4 = v15;
                goto continue_b18;
            }
        }
        if (this->f0x18_8 == 1) {
            v16 = (struct s_1443e3a10_32 *)sub_14506c670(((struct s_14006bfa0_0 *)(v4->f0x20_64)), v4->f0x9c_32);
            if ((uint8_t)(uint64_t)v16 != 0) {
                v4 = v16;
                goto continue_b18;
            }
        }
        v4 = (struct s_1443e3a10_32 *)VCALL(v5, 64)(v5, v4, 0);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return (v5 != NULL) & v3;
        }
    continue_b18:
        v14 = v14 + 1;
    } while ((uint32_t)(uint64_t)v7 != v14);
    v7 = v4;
    v4 = v7;
    v3 = 0;
    return (v5 != NULL) & v3;
}
