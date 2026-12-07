#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0ac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0b90.h"

void class_1463ae7f0::vf3()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    sub_142ef0ae0(v1, this->f0xc_32); return;
}

struct class_14659e650 *class_1463ae7f0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72b18));
}

void sub_142ef0ae0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v7, *v8, *v9;
    uint8_t v5;
    uint32_t v6;

    if (*(uint32_u *)&g_147eff2ac == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)&g_147eff2b0 + v1;
        if ((uint8_t)sub_142ef0b90(*(uint32_u *)(v3 + 8), *(uint32_u *)(v3 + 12), a1, a2) != 0) break;
        v2 = v2 + 1;
        if (v2 >= *(uint32_u *)&g_147eff2ac) {
            return;
        }
        v1 = v1 + 24;
    }
    v4 = (void *)(v3 + 16);
    v5 = *(uint8_t *)v4;
    if (v5 != 1) {
        *(uint8_t *)v4 = v5 - 1;
    } else {
        v6 = *(uint32_u *)&g_147eff2ac - 1;
        if (v6 != (uint32_t)v2) {
            v7 = *(ptr_u *)&g_147eff2b0;
            v8 = ((char *)(v7)) + (uint64_t)v6 * 24;
            v9 = ((char *)(v7)) + v2 * 24;
            *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v8)) + 16);
            *(uint128_u *)v9 = *(uint128_u *)v8;
            v2 = v6;
        }
        *(uint32_u *)&g_147eff2ac = v2;
    }
    return;
}
