#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a358e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5960.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int8_t sub_141a358e0(struct s_141a35900_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141a35900(a1);
    *(uint32_u *)a2 = v1;
    return v1 > 8;
}

uint64_t sub_141a35900(struct s_141a35900_0 *a1)
{
    uint64_t v1;
    struct s_141a35900_32 *v2;
    void *v3, *v4, *v5, *v6;
    uint128_t v7, v8, v9;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    if (*(uint32_u *)&g_14a922e74 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_141a35900_32 *)a1->f0x18_64;
        if ((v2->f0x24_8 & 0x40) == 0) {
            return 2;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_141fc5960(v2, a1->f0x30_32, &local_50, &local_60, &local_58, &local_68);
        v3 = (void *)local_50;
        v4 = (void *)local_60;
        v5 = (void *)local_58;
        v6 = (void *)local_68;
        if (((uint64_t)v3 | (uint64_t)v4 | (uint64_t)v5 | (uint64_t)v6) == 0) {
            return 3;
        }
        v7 = *(uint128_t *)(a1->f0x18_64 + 48);
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3, a1)   != 1) {
                return 4;
            }
        }
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, a1)   != 1) {
                return 5;
            }
            v7 = *(uint128_t *)(v5 + 16);
        }
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4, a1)   != 1) {
                return 6;
            }
            v7 = *(uint128_t *)(v4 + 16);
        }
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, a1)   != 1) {
                return 5;
            }
            v7 = *(uint128_t *)(v6 + 64);
        }
        if ((*(uint8_t *)(a1->f0x18_64 + 38) & 2) == 0) {
            v1 = 9;
        } else {
            v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), v7);
            v9 = v_fmul32x4(v8, v8);
            if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                v1 = 10;
            } else {
                local_48 = v_shuffle32x4(v7, v7, 1, 2, 6, 7);
                v1 = ((uint64_t)(uint8_t)sub_144e3bf50(v7, &local_48, 14.0f) << 2) + 7;
            }
        }
    }
    return v1;
}
