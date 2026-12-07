#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1416b88e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"

void sub_1416b88e0(struct s_1416b88e0_0 *a1)
{
    uint64_t v1, v8;
    uint32_t v2;
    void *v3, *v6;
    uint8_t v4;
    struct s_1452bc090_0 *v5;
    uint128_t v7;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 180) & 0x3e;
    if (v2 != 10) {
        return;
    }
    v3 = (void *)a1 + 120;
    if (__builtin_expect(!!(a1->f0x88_64 != 0), 0)) {
        v4 = 1;
    } else {
        v5 = (struct s_1452bc090_0 *)sub_1416b89e0(a1->f0x30_64);
        if (v5 == NULL) {
            return;
        }
        sub_1452bc090(v5, v3);
        v4 = a1->f0x88_64 != 0;
    }
    if (a1->f0x108_32 == -1) {
        if (v4 != 0) {
            v6 = (void *)a1 + 248;
            local_60 = (uint64_t)sub_145896190;
            sub_144dd57c0(local_38, a1, 0, &local_60, 8);
            *(ptr_u *)&local_38[24] = (void *)sub_145896050;
            v7 = *(uint128_u *)local_38;
            v8 = *(uint64_u *)&local_38[16];
            *(uint64_u *)&local_58[24] = *(uint64_u *)&local_38[24];
            *(uint64_u *)&local_58[16] = v8;
            *(uint128_u *)local_58 = v7;
            sub_1403dbe00(v3, v6, 0xf301e135, local_58, 1, 0);
        }
    }
    return;
}

uint64_t sub_1416b89e0(void *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_144f12550(a1, 0) != 0) {
            return sub_144f124c0(a1, 0);
        }
    }
    return 0;
}
