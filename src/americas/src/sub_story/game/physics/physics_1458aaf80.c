#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1458aaf80.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"

uint64_t sub_1458aaf80(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    if ((uint8_t)sub_1458ab040(a1, a2, local_20) == 0) {
        return 0xffffffffffffffff;
    }
    v1 = ((fn_t)*(uint64_u *)&g_146793d60)(2, 1, 6);
    if (v1 != -1) {
        if (((int32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cd0))(v1, local_20, 16)   >= 0) {
            if (__builtin_expect(!!((uint8_t)sub_1458ab000() != 0), 0)) {
                return v1;
            }
        }
        ((fn_t)*(uint64_u *)&g_146793cc8)(v1);
        v1 = 0xffffffffffffffff;
    }
    return v1;
}

int8_t sub_1458ab000(void)
{
    uint64_t rcx;
    bool v1;
    uint32_t local_4;

    local_4 = 1;
    v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(rcx, 6, 1, &local_4, 4)   == 0;
    return v1;
}

int8_t sub_1458ab040(uint64_t a1, uint32_t a2, struct s_1458ab040_2 *a3)
{
    uint32_t v1;
    struct s_1458ab040_32 *v2;
    uint64_t v3;
    uint8_t local_118[256];

    *(uint128_u *)a3 = 0;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        ((fn_t)*(uint64_u *)&g_146793cf0)(local_118, 256);
        a1 = (uint64_t)local_118;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d10))();
    a3->f0x4_32 = v1;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = (struct s_1458ab040_32 *)((fn_t)*(uint64_u *)&g_146793ce8)(a1);
        if (v2 == NULL) {
            return 0;
        }
        a3->f0x0_16 = v2->f0x10_16;
        memcpy((void *)a3 + 4, *(uint64_u *)v2->f0x18_64, (int64_t)(int16_t)v2->f0x12_16);
    } else {
        a3->f0x0_16 = 2;
    }
    v3 = ((fn_t)*(uint64_u *)&g_146793d08)(a2);
    a3->f0x2_16 = v3;
    return 1;
}
