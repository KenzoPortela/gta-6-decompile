#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143611610.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143611610(struct s_143611610_0 *a1)
{
    void *v1, *v6;
    uint16_t v2, v5;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        if (a1->f0x1a_16 != 0) {
            v3 = a1->f0x10_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(a1->f0x10_64 + (v4 << 3));
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v5 = a1->f0x18_16;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143611680(void)
{
    return *(ptr_u *)&g_146b5b868;
}

struct s_1436116e0_0 *sub_143611690(void)
{
    struct s_1436116e0_0 *v1;

    v1 = (struct s_1436116e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1436116e0(v1);
    }
    return v1;
}

void sub_1436116c0(uint64_t a1, struct s_1436116e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1436116e0(a2); return;
}

void sub_1436116d0(uint64_t a1, struct s_143611610_0 *a2)
{
    sub_143611610(a2); return;
}

struct s_1436116e0_0 *sub_1436116e0(struct s_1436116e0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x20_16 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    return a1;
}
