#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434583f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_1434583f0(uint32_t a1, void *a2)
{
    struct s_1434583f0_32 *v1, *v3;
    void *v2;
    int32_t v4, v8;
    uint8_t v5;
    struct s_1434583f0_33 *v6;
    uint64_t v7;

    v1 = (struct s_1434583f0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = (void *)v1 + 288;
    v3 = (struct s_1434583f0_32 *)sub_144e92640(v2, 363);
    if ((uint32_t)(uint64_t)v3 == -1) {
        v1 = v3;
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v4 = v1->f0x28c_32;
    v5 = 1;
    if (v4 < 1) {
        return (uint8_t)0 & v5;
    }
    v6 = (void *)v1 + 656;
    v7 = v4;
    do {
        if ((v6->f0x0_32 ^ (uint32_t)(uint64_t)v3) > 255) goto continue_143458457;
        v8 = v6->f0x4_32;
        if (((uint32_t)v8 & 0x7fffffff) != 0x2926871) goto continue_143458457;
        if (v8 < 0) {
            v3 = (struct s_1434583f0_32 *)v6->f0x10_64;
            *(ptr_u *)a2 = v3;
        } else {
            *(uint128_u *)a2 = *(uint128_u *)((void *)v6 + 8);
        }
        return (uint8_t)(((uint64_t)v3 & 0xffffffffffffff00) | 1) & v5;
    continue_143458457:
        v6 = (void *)v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    return (uint8_t)0 & v5;
}
