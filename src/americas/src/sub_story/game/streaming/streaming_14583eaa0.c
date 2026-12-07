#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eaa0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13f10.h"

void sub_14583eaa0(struct s_14583eaa0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_28;

    a1->f0x4_32 = a3;
    a1->f0x0_32 = a2;
    v1 = a1->f0xc_32;
    v2 = a3 * (uint32_t)a2;
    if (v1 < v2) {
        if (a1->f0x8_32 >= v2) {
            v3 = v1;
        } else {
            sub_141b13eb0((void *)a1 + 8, v2);
            v3 = a1->f0xc_32;
            a2 = __clobbered_rdx;
        }
        if (v3 != v2) {
            v4 = (uint64_t)v3 << 1;
            memset(a1->f0x10_64 + v4, (a2 & 0xffffffffffffff00) | 255, ((uint64_t)v2 << 1) - v4);
        }
    }
    a1->f0xc_32 = v2;
    local_28 = 0;
    sub_141b13f10((void *)a1 + 24, a1->f0x4_32, &local_28);
    return;
}
