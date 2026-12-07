#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b84df0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/network/network_14587db70.h"

void sub_141b84df0(void)
{
    uint64_t v1, v2;
    void *v3;

    v1 = 48;
    do {
        sub_141b84f50((void *)&g_14a184010 + v1);
        v1 = v1 + 3184;
    } while (v1 != 0x63830);
    *(v256_u *)&g_14a1e78d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e78c0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e78f0 = 0;
    *(uint16_u *)&g_14a1e78f4 = 0xffff;
    *(uint16_u *)&g_14a1e78f6 = 0;
    *(uint32_u *)&g_14a1e7908 = 0xffffffff;
    *(ptr_u *)&g_14a1e78f8 = (void *)&g_14a1e7920;
    *(uint64_u *)&g_14a1e7900 = 0x400000080;
    *(uint32_u *)&g_14a1e78f0 = 0;
    *(uint16_u *)&g_14a1e78f4 = 0;
    *(uint16_u *)&g_14a1e78f6 = 128;
    v2 = 0xffffffffffffff81;
    v3 = (void *)&g_14a1e7920;
    do {
        *(uint16_u *)v3 = v2 + 128;
        v3 = v3 + 4;
        v2 = v2 + 1;
    } while (v2 != 0);
    *(uint16_u *)v3 = 0xffff;
    *(ptr_u *)&g_14a1e7910 = (void *)&g_14a1e7b20;
    *(uint16_u *)&g_14a1e7918 = 128;
    *(v256_u *)&g_14a1e7b20 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7b40 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7b60 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7b80 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7ba0 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7bc0 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7be0 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_14a1e7c00 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint64_u *)&g_14a1e7c20 = 128;
    sub_14587dbc0();
    *(uint32_u *)&g_14a184010 = 0;
    *(uint128_u *)&g_14a1e82e8 = 0;
    *(uint8_t *)&g_14a184030 = 1;
    *(uint32_u *)&g_14a184034 = 0;
    *(uint8_t *)&g_14a184038 = 0;
    return;
}

struct s_141b84f50_0 *sub_141b84f50(struct s_141b84f50_0 *a1)
{
    a1->f0x0_64 = 16;
    a1->f0x508_64 = 16;
    a1->f0x750_64 = 16;
    a1->f0x8d8_64 = 8;
    a1->f0x980_32 = 0x1ffff;
    a1->f0x998_32 = 0xffffffff;
    a1->f0x9a8_32 = 0x1ffff;
    a1->f0x9c0_32 = 0xffffffff;
    a1->f0x9d0_64 = 8;
    a1->f0xad8_64 = 8;
    a1->f0xb18_64 = 48;
    a1->f0xbe0_32 = 0xffffffff;
    a1->f0xc4c_8 = 0;
    a1->f0xc64_16 = 0;
    a1->f0xc66_8 = 0;
    a1->f0xc68_64 = 0;
    return a1;
}
