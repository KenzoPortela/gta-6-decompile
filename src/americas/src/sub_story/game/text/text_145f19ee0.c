#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19ee0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"

void sub_145f19ee0(struct s_145f19ee0_0 *a1, struct s_145f19ee0_1 *a2)
{
    uint64_t v1, v3, v4, v6;
    int32_t v2;
    bool v5;

    v1 = sub_141284050(a1);
    v2 = a1->f0x0_32;
    v3 = a1->f0x1c_8;
    v4 = a1->f0x4_32;
    *(uint128_u *)((void *)a2 + 24) = 0;
    v5 = v2 < 0;
    v6 = v5 ? (uint64_t)a1 + 30 : (uint64_t)a1 + 42;
    *(v256_u *)((void *)a2 + 40) = v256(0xffffffffffffffff, 0x0, 0xffffffffffffffff, 0x0);
    a2->f0x88_64 = 0;
    a2->f0x98_64 = 0;
    a2->f0x68_8 = 0;
    *(v256_u *)((void *)a2 + 72) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a2 + 112) = 0;
    a2->f0x80_32 = 0;
    a2->f0x0_64 = v6;
    a2->f0x8_64 = v6 + ((v5 ? v3 : v4) << 3);
    a2->f0x10_64 = v1;
    sub_1402871a0(a2); return;
}
