#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c843c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144c84300.h"
#include "americas/src/sub_story/game/frontend/frontend_144c84950.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t class_14670e330::vf31()
{
    void *v1;
    uint64_t v2;
    struct s_144c843c0_32 *v3;
    struct s_144c843c0_33 *v4;
    struct s_144c843c0_34 *v5;
    uint8_t v6;
    struct s_144c843c0_35 *v7;
    uint32_t v8, v9;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_145101ec0(((struct s_1403805c0_0 *)(v1)));
    if ((uint32_t)v2 != 3) {
        return v2;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_40);
    v3 = (struct s_144c843c0_32 *)local_40;
    if (v3 == NULL) {
        return 4;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
        return 4;
    }
    v4 = (struct s_144c843c0_33 *)sub_144dd0bd0(v3->f0x110_32);
    if (v4 == NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 66))(v3, 0)   == 0) {
            if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v3->f0x8_64 + 64)))) == 0) {
                return 3;
            }
        }
        if ((v3->f0x6c_32 & 0x40200) == 512) {
            v2 = 3;
        } else {
            v2 = (uint32_t)(uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v3->f0x8_64 + 64)))) + 1;
        }
    } else {
        if (v4->f0x30_8 != 4) {
            return 0;
        }
        v5 = (struct s_144c843c0_34 *)v4->f0x28_64;
        if (v5 == NULL || v5->f0x8_64 == 0) {
            v6 = 4;
        } else {
            if (VCALL(v4, 21)(v4, v5)   != 0) {
                return 0;
            }
            v6 = v4->f0x30_8;
        }
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        *(ptr_u *)local_38 = &local_4c;
        *(ptr_u *)&local_38[8] = (void *)sub_144c84950;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        local_4c = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((v9 << 5) & 0xffc00000);
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_48);
        sub_140242550(local_38);
        v2 = 2;
    }
    return v2;
}
