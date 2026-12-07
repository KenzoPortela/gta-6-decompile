#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c2690.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"

void class_1465b4cb0::sub_1441c2690(uint32_t a2, uint32_t a3, uint128_t a4)
{
    if (this->f0x2c_32 > a2) {
        sub_1441c26c0(((struct s_140005030_32 *)(((uint64_t)a2 << 3) + this->f0x30_64)), a3, a4);
        this->f0x40_8 = 1;
    }
    return;
}

void sub_1441c26c0(struct s_1441c26c0_0 *a1, uint32_t a2, float a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = as_u32(a3);
    return;
}
