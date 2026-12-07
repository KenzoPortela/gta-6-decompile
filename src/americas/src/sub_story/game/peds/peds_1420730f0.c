#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420730f0.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/peds/peds_142073260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"

int32_t sub_1420730f0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint32_t v3, v8;
    uint64_t v4;
    int64_t v5;
    void *v6, *v10;
    struct s_1420730f0_32 *v7;
    float v9, v11;
    uint8_t local_128[4];
    uint32_t local_124;
    uint8_t local_120[32];
    uint8_t local_100[148];

    *(ptr_u *)&local_120[8] = local_100;
    *(ptr_u *)local_120 = local_128;
    *(uint64_u *)&local_120[16] = a1;
    local_124 = 0x44c80000;
    *(ptr_u *)&local_120[24] = &local_124;
    *(uint32_u *)&local_100[144] = 0;
    sub_14506f840(local_120, sub_142073260);
    v1 = *(uint32_u *)&local_100[144];
    v2 = a3 < 8 ? a3 : 8;
    if (__builtin_expect(!!(v1 > v2), 1)) {
        *(uint32_u *)&local_100[144] = v2;
        v3 = v2;
    } else {
        if (__builtin_expect(!!(v1 <= 0), 1)) {
            return v1;
        }
        v3 = v1;
    }
    v4 = (uint64_t)local_100;
    v5 = 0;
    v6 = a2 + 48;
    for (;;) {
        v7 = *(ptr_u *)v4;
        v8 = v7->f0xc4_32;
        if (!(v8 != 11 && v8 != 0)) {
            v9 = 3.0f;
        } else {
            if (v8 != 4) {
                v3 = v3;
                v9 = 0.0f;
            } else {
                v10 = (void *)sub_144de7c70(v7->f0x90_32);
                if (v10 == NULL) {
                    v3 = v3;
                    v9 = 0.0f;
                } else {
                    v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 66))(v10));
                    v7 = *(ptr_u *)v4;
                    v3 = *(uint32_u *)&local_100[144];
                }
            }
        }
        v5 = v5 + 1;
        v4 = v4 + 16;
        *(uint128_t *)(v6 - 48) = *(uint128_t *)((void *)v7 + 32);
        v11 = 5.0f + v9;
        *(float_u *)(v6 - 12) = v11;
        *(float_u *)(v6 - 8) = v11 * v11;
        *(uint64_u *)(v6 - 4) = 0x42c8000042c80000;
        v6 = v6 + 96;
        if (v5 >= (int32_t)v3) {
            return v3;
        }
    }
}
