#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145538b80.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_145538b80(struct s_145538b80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    int32_t v3, v6;
    struct s_145538b80_32 *v4;

    v1 = (uint32_t)sub_144e92640(a1, 157);
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x84_32;
    if (v3 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)a1 + 136;
    v5 = v3;
    do {
        if ((v4->f0x0_32 ^ v1) >= 256) goto continue_145538bc3;
        v6 = v4->f0x4_32;
        if (((uint32_t)v6 & 0x7fffffff) != 0x402c5ba2) goto continue_145538bc3;
        if (__builtin_expect(!!(v6 < 0), 1)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v4->f0x8_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_145538bc3:
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
