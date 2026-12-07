#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

uint64_t sub_1453c7f30(struct s_1453c7f30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9;
    struct s_1453c7f30_32 *v6;
    void *v7;

    if ((a1->f0x14_8 & 1) != 0) {
        v1 = *(uint64_u *)a3;
        v2 = a2;
        v3 = (uint64_t)a1 + (v2 << 3) + 40;
        *(uint64_u *)v3 = v1;
        v4 = *(uint64_u *)&g_14abce178;
        if (((v4 + 0x1fffff >= v1) & (v4 <= v1)) == 1) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v2 = v3 - v5;
            if (__builtin_expect(!!(v3 >= v5 && v2 <= 0xffffff), 1)) {
                v2 = v2 >> 9;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v2) = 1;
            }
        }
    } else {
        v6 = (struct s_1453c7f30_32 *)a1->f0x20_64;
        v2 = v6->f0x70_16;
        v7 = (void *)a1 + a2 * a1->f0x10_32 + 40;
        if (__builtin_expect(!!((v6->f0x6c_8 & 1) != 0), 1)) {
            return memcpy(v7, a3, v2);
        }
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)v7 - v8;
        if (__builtin_expect(!!((uint64_t)v7 >= v8 && v9 <= 0xffffff), 1)) {
            return sub_1453c7fe0(v7, a3, v2);
        }
        if (v7 != a3) {
            return memmove(v7, a3, v2);
        }
    }
    return v2;
}
