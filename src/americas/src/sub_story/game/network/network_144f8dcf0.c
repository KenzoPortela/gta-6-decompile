#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/network/network_1400f7500.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/system/system_140327df0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/physics/physics_144f8ddb0.h"

int32_t sub_144f8dcf0(struct s_144f8dcf0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7;

    v1 = a1->f0x25_8;
    if (__builtin_expect(!!((uint8_t)sub_144f8ddb0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x18_32 >= a2) {
        return v2;
    }
    v3 = a1->f0x20_32;
    if ((uint8_t)sub_140327df0(v1) == 0) {
        return 0;
    }
    v4 = ~(uint32_t)v1 & ((uint32_t)v1 >> 2) & 1;
    v5 = -v3 & (uint32_t)(v4 + (uint64_t)(a2 + v3) - 1);
    if ((v1 & 1) != 0) {
        a1->f0x18_32 = v5 - v4;
        return v2;
    }
    v6 = (void *)sub_1400f7500(a1->f0x10_64, a1->f0x24_8, v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)a1->f0x0_64;
    if (v7 != NULL) {
        memcpy(v6, v7, a1->f0x1c_32);
        sub_1403014a0(a1->f0x10_64, a1->f0x24_8, a1->f0x0_64);
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x18_32 = v5 - v4;
    return v2;
}
