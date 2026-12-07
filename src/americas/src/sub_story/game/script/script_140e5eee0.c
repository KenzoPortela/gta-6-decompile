#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

uint64_t sub_140e5eee0(struct s_140e5eee0_0 *a1, void *a2)
{
    uint32_t v1, v12;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v13, v14;
    struct s_140e5eee0_32 *v8;
    uint16_t v9;
    void *v11;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 + 1;
    if (__builtin_expect(!!((a1->f0x14_8 & 1) != 0), 0)) {
        v2 = *(uint64_u *)a2;
        v3 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
        *(uint64_u *)v3 = v2;
        v4 = *(uint64_u *)&g_14abce178;
        if (((v4 + 0x1fffff >= v2) & (v4 <= v2)) != 1) {
            v5 = v1;
        } else {
            v6 = *(uint64_u *)&g_14abce1e8;
            v5 = v3 - v6;
            if (__builtin_expect(!!(v3 >= v6 && v5 <= 0xffffff), 1)) {
                v7 = v5 >> 9;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v7) = 1;
                return v7;
            }
        }
    } else {
        v8 = (struct s_140e5eee0_32 *)a1->f0x20_64;
        v9 = v8->f0x70_16;
        if ((v8->f0x6c_8 & 1) != 0) {
            v10 = v1 * a1->f0x10_32;
            v11 = (void *)a1 + v10 + 40;
            if (__builtin_expect(!!(v9 != 4), 0)) {
                if (v9 != 16) {
                    return memcpy(v11, a2, v9);
                }
                *(uint128_u *)v11 = *(uint128_u *)a2;
                return v10;
            }
            v12 = *(uint32_u *)a2;
            *(uint32_u *)v11 = v12;
            v5 = v12;
        } else {
            v13 = (uint64_t)a1 + v1 * a1->f0x10_32 + 40;
            v14 = *(uint64_u *)&g_14abce1e8;
            v5 = v13 - v14;
            if (__builtin_expect(!!(v13 >= v14 && v5 < 0x1000000), 1)) {
                return sub_1453c7fe0(v13, a2, v9);
            }
            if (v13 != (uint64_t)a2) {
                return memmove(v13, a2, v9);
            }
        }
    }
    return v5;
}
