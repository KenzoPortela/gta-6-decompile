#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145317070.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"

int8_t sub_145317070(void *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2;
    uint64_t v6, v7, v10, v11;
    uint128_t v8, v9;
    struct s_145317070_32 *v12;

    v1 = *(uint32_u *)&g_14ab5d198;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14ab5d1a0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return 0;
    }
    v9 = *(uint128_t *)a2;
    v8 = *(uint128_t *)a1;
    v10 = v6 + 16;
    v11 = v7 + 16;
    for (;;) {
        v12 = *(ptr_u *)(v2 + v11 + 8);
        if (v12->f0x14_8 == 1 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v12 + 336), v9) & v_fcmp_ole32x4(v8, *(uint128_u *)((void *)v12 + 352))) & 7) == 0) break;
        if (__builtin_expect(!!(v4 == v3), 1)) {
            v13 = v3;
            goto continue_b8;
        }
        v13 = v4 + 1;
        for (;;) {
            if (__builtin_expect(!!(v13 >= v3), 0)) {
                if (v13 == v3) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b8:
        v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
        if (v11 == v10) {
            return 0;
        }
        v4 = v13;
    }
    return 1;
}
