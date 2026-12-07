#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_141961000(void *a1)
{
    uint128_t local_28;
    uint8_t local_18[16];

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, local_18);
    return sub_141961030(local_18);
}

int32_t sub_141961030(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_141961060(&local_18);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_14266e0a0(v1);
    }
    return 0;
}

uint64_t sub_141961060(void *a1)
{
    struct s_141961060_32 *v1;
    int32_t v2;
    uint32_t v3, v6, v7, v11;
    uint64_t v4, v8;
    float v5, v10;
    void *v9;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_1476d54e8;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = 0;
        v4 = 0;
        v5 = 3.4028235e38f;
        for (;;) {
            v6 = v3 & 0x1ffff;
            v7 = ~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32;
            if (v7 != 0) goto continue_b3;
            v8 = v6 * v1->f0x8_32;
            v9 = *(ptr_u *)(v1->f0x0_64 + v8 + 8);
            if (__builtin_expect(!!(v9 != NULL), 1)) {
                v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 26))(v9, v8, v7));
                if (v5 > v10) {
                    local_68 = *(uint128_t *)a1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 22))(v9, &local_68)   == 0) goto continue_b3;
                    v4 = (uint64_t)v9;
                    v5 = v10;
                    goto continue_b3;
                }
            }
        continue_b3:
            v11 = v3 + 1;
            if ((uint32_t)v2 == v11) {
                return v4;
            }
            v3 = v11;
        }
    }
    return 0;
}
