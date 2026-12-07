#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb5550.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"

uint64_t sub_143bb5550(void *a1, struct s_143bb5590_1 *a2, uint32_t a3)
{
    return sub_143bb5560(a1 + 64, a2, a3);
}

uint64_t sub_143bb5560(void *a1, struct s_143bb5590_1 *a2, uint32_t a3)
{
    return sub_143bb5570(a1, a2, a3);
}

uint64_t sub_143bb5570(void *a1, struct s_143bb5590_1 *a2, uint32_t a3)
{
    return sub_143bb5590(a1 + ((uint32_t)(a3 != 0) << 5), a2);
}

uint64_t sub_143bb5590(struct s_143bb5590_0 *a1, struct s_143bb5590_1 *a2)
{
    uint16_t v1, v7;
    uint32_t v2, v9;
    void *v3, *v8;
    uint64_t v4, v5, v6, v10;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = a2->f0x20_32;
        v3 = (void *)a1->f0x10_64;
        v4 = (uint32_t)v1 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + v5) == v2) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_16;
    v8 = (void *)(v6 + ((uint64_t)v7 << 2));
    if (v7 == 0) {
        return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 != (uint64_t)v8);
    }
    v9 = *(uint32_u *)(a2->f0x10_64 + 44);
    v10 = (uint32_t)v7 << 2;
    do {
        if (*(uint32_u *)v6 == v9) {
            return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 != (uint64_t)v8);
        }
        v6 = v6 + 4;
        v10 = v10 - 4;
    } while (v10 != 0);
    v6 = (uint64_t)v8;
    return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 != (uint64_t)v8);
}

uint64_t sub_143bb55f0(void *a1, struct s_143bb5590_1 *a2, uint32_t a3)
{
    return sub_143bb5560(a1, a2, a3);
}
