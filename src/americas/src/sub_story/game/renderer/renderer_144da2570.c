#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2570.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"

void sub_144da2570(struct s_144da2570_0 *a1, struct s_144da2570_1 *a2, uint32_t a3)
{
    struct s_144da2570_32 *v1;
    uint64_t v2, v3;
    uint64_t local_20;

    sub_144da2640(a1, &local_20, a3);
    v1 = (struct s_144da2570_32 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_144da25d0(v1->f0x8_8) == 0), 0)) {
        v1 = (struct s_144da2570_32 *)&g_1499a6b78;
        v2 = 0;
        v3 = 0;
    } else {
        v2 = a1->f0x10_64;
        v3 = v1->f0x4_32 + a1->f0x8_64;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = v2;
    a2->f0x10_64 = v3;
    return;
}

int8_t sub_144da25d0(uint8_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144da2600(a1, 1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1 != 0;
    }
    return v2;
}

int8_t sub_144da2600(uint8_t a1, uint32_t a2)
{
    bool v1;

    v1 = (*(uint16_u *)(sub_144da2620(a1) + 2) & a2) != 0;
    return v1;
}

void *sub_144da2620(uint8_t a1)
{
    return (void *)g_1465a0f60 + ((uint32_t)(a1 >> 4) << 6) + ((uint64_t)(a1 & 0xf) << 2);
}

void sub_144da2640(void *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = *(uint16_u *)(*(uint64_u *)a1 + 30);
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_144da26b0(*(uint64_u *)(*(uint64_u *)a1 + 16), a2, v2);
            if (*(uint32_u *)*(uint64_u *)a2 == a3) {
                return;
            }
            v3 = v2 + 1;
            v2 = v3;
        } while (v1 != v2);
    }
    *(ptr_u *)a2 = (void *)&g_1499a6b78;
    return;
}
