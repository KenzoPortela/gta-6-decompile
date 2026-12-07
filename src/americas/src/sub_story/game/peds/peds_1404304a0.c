#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404304a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145269670.h"

void sub_1404304a0(struct s_1404304a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12;
    void *v7;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = *(uint32_u *)a2;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144d9c140(4, (int64_t)v1 << 3);
        a1->f0xa_16 = v1;
        a1->f0x0_64 = v3;
        *(uint64_u *)&local_54[4] = (uint32_t)v1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = a2 + (v4 << 3);
            v8 = *(uint32_u *)(v7 + 8);
            v9 = *(uint32_u *)(v7 + 4);
            *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v4 << 3)) = v9;
            *(uint32_u *)((void *)(v3 + ((uint64_t)(uint16_t)v4 << 3)) + 4) = v8;
            if (__builtin_expect(!!((uint8_t)sub_145269670(v9, local_54) != 0), 0)) {
                if ((uint8_t)sub_1404305a0(*(uint32_u *)local_54) == 0) {
                    v10 = v5 + v8;
                    a1->f0x14_32 = v10;
                    v5 = v10;
                    goto continue_b7;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1404305b0(v9, local_44) != 0), 1)) {
                v11 = v5 + v8;
                a1->f0x14_32 = v11;
                v5 = v11;
            }
        continue_b7:
            v12 = v6 + v8;
            v4 = v4 + 1;
            v6 = v12;
        } while (*(uint32_u *)&local_54[4] != (uint32_t)v4);
        a1->f0x10_32 = v12;
        a1->f0x8_16 = v4;
        v2 = (uint16_t)v4;
    }
    a1->f0x18_32 = (uint32_t)sub_140430590(v2);
    return;
}

int32_t sub_140430590(uint64_t a1)
{
    return (a1 << 3) + 4;
}

int8_t sub_1404305a0(uint32_t a1)
{
    return (a1 == 30) | (a1 == 1);
}

int8_t sub_1404305b0(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = a1 - 514;
    if (v1 <= 255) {
        *(uint32_u *)a2 = v1;
    }
    return v1 < 256;
}
