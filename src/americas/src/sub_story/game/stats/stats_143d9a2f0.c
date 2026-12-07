#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9a2f0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"

int32_t sub_143d9a2f0(void *a1, uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v3;
    uint32_t v4, v5;
    uint32_t local_24;

    if ((uint8_t)sub_144f136c0(a1) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_24 = 0;
    if (a2 == 0) {
        v2 = 0;
        for (;;) {
            v3 = (int32_t)local_24;
            v4 = (uint32_t)sub_14221f7d0(a1, &local_24);
            if (v4 == 126) {
                *(uint8_t *)(a1 + v3) = 42;
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
            if (v4 == 0) {
                v1 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    do {
        v5 = (uint32_t)sub_14221f7d0(a1, &local_24);
    } while (v5 != 0 && v5 != 126);
    v2 = ((uint64_t)&local_24 & 0xffffffffffffff00) | (uint8_t)(v5 == 126);
    v1 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
