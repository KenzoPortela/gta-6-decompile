#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d97c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140392c80.h"
#include "americas/src/sub_story/game/stats/stats_1407e4a20.h"
#include "americas/src/sub_story/game/stats/stats_1407e4aa0.h"
#include "americas/src/sub_story/game/network/network_141d26d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

__regs_t sub_1456d97c0(struct s_1456d97c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    if (a1->f0x2dc8_8 != 0) {
        v1 = 4;
        return __tailcall(sub_141d26d70(a1, v1));
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1407e4aa0)(a1,   &v3);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   v3);
    }
    if ((uint8_t)sub_1456d9830(a1) == 0) {
        v1 = 4;
    } else {
        sub_1407e4a20((void *)a1 + 32);
        sub_1407e4a20((void *)a1 + 3872);
        v1 = 5;
    }
    return __tailcall(sub_141d26d70(a1, v1));
}

int32_t sub_1456d9830(struct s_1456d9830_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint32_t local_24;

    sub_140004b40(a1);
    local_24 = 0;
    if ((uint8_t)sub_140392ba0(a1->f0x2d58_32) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 0x2d20;
        v3 = sub_140392c80((void *)a1 + 32, &local_24);
        v4 = ((uint16_t)sub_1456d98d0(v2, 0) != 0xffff) & (uint8_t)v3;
        if (v4 != 1) {
            v1 = (rbx & 0xffffffffffffff00) | v4;
        } else {
            v5 = sub_140392c80((void *)a1 + 3872, &local_24);
            v1 = (rbx & 0xffffffffffffff00) | (((uint16_t)sub_1456d98d0(v2, 1) != 0xffff) & (uint8_t)v5);
        }
    }
    sub_144d9dab0(a1);
    return v1;
}

int16_t sub_1456d98d0(void *a1, uint8_t a2)
{
    return *(uint16_u *)(a1 + ((uint64_t)a2 << 1) + 104);
}
