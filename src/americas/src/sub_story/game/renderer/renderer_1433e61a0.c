#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e61a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"

uint64_t sub_1433e61a0(struct s_1433e61a0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)((void *)a1 + 48)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 32), v1)) & 7) != 0) {
        return 0;
    }
    if (a1->f0xc_32 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x10_64 + v2);
        v5 = *(ptr_u *)(v4 + 40);
        if (v5 == NULL) goto continue_b6;
        local_58 = *(uint128_t *)a3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_58)   == 0) goto continue_b6;
        if ((uint8_t)sub_1404a2380(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 88) + ((uint64_t)*(uint32_u *)(v4 + 48) << 3)), a2, 0) != 0) {
            return (uint64_t)v4;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 56;
    } while (v3 < a1->f0xc_32);
    return 0;
}
