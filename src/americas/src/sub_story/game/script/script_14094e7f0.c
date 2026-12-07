#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14094e7f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/scene/scene_145429d70.h"

int32_t sub_14094e7f0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_14094e7f0_32 *v2;
    uint8_t v4;
    uint64_t v5;
    uint32_t local_3c;

    sub_144dd3330(a1, &local_3c);
    v1 = local_3c;
    v2 = (struct s_14094e7f0_32 *)sub_144dd3550(sub_144ddb100(2), v1, 109);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = 1;
        if (!(v2->f0x18_f32 > 0.0f)) {
            v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v5 = (uint32_t)sub_14094e8a0(v2->f0x10_32, a2, a3);
        }
        if (v2->f0x24_f32 > 0.0f) {
            v4 = (uint8_t)sub_14094e8a0(v2->f0x1c_32, a2, a3);
        }
        v3 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v4);
    }
    return v3;
}

int32_t sub_14094e8a0(uint64_t a1, void *a2, struct s_145429d70_2 *a3)
{
    struct s_14094e8a0_32 *v1, *v3;
    struct s_144dd33e0_1 *v2;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_145171e80(sub_144ddb100(2), (uint32_t)a1, local_48) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)local_48;
    v2 = *(ptr_u *)&local_48[8];
    if ((uint8_t)sub_144dd33e0(v1, v2, 2, 2) != 0) {
        v3 = (uint8_t)sub_144dd33e0(v1, v2, 2, 2) != 0 ? v1 : NULL;
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v3->f0x8_32 == 0) {
            return v4;
        }
        v5 = 0;
        do {
            v6 = sub_145086440(*(uint32_u *)((void *)v3 + (v5 << 2) + 12), local_4c, 104);
            if (v6 != 0) {
                if ((uint8_t)sub_145429d70(v6, a2, a3)   == 0) {
                    return 0;
                }
            }
            v5 = v5 + 1;
        } while (v5 < v3->f0x8_32);
        return v4;
    }
    if ((uint8_t)sub_144dd33e0(v1, v2, 104, 2) != 0) {
        return sub_145429d70((uint8_t)sub_144dd33e0(v1, v2, 104, 2) != 0 ? (uint64_t)v1 : 0, a2, a3);
    }
    return 0;
}
