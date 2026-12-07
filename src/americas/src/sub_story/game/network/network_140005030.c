#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_144792130.h"
#include "americas/src/sub_story/game/camera/camera_144792140.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6f80.h"

__regs_t sub_140005030(struct s_140005030_0 *a1, struct s_140005030_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    uint16_t v2;
    struct s_140005030_32 *v3;
    uint64_t v5;
    uint128_t local_28;

    v1 = a2->f0x54_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = a1->f0x28_16;
        v3 = (struct s_140005030_32 *)sub_144da6f80(a1->f0x20_64, v2);
        v4 = v3->f0x4_32;
        a2->f0x48_32 = v3->f0x0_32;
        a2->f0x50_32 = v4;
        return __tailcall(sub_144792130(a1));
    }
    if (v1 != 1) {
        v5 = v1;
    } else {
        xmm0 = insert128(*(uint128_u *)&a2->f0x48_32, a2->f0x50_32, 32, 32);
        local_28 = xmm0;
        ((void (*)(FD_ANYARGS))sub_144792140)(a1, &local_28,   &v5);
    }
    return __regs(  v5,   xmm0);
}
