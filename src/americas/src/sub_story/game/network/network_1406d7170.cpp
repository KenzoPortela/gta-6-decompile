#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d7170.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

uint64_t class_1465307d0::vf4(struct s_1406d7170_1 *a2)
{
    struct s_1406d7170_32 *v1;
    uint64_t v2, v3, v7;
    uint16_t v4;
    void *v5;
    uint32_t v6;

    v1 = (struct s_1406d7170_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v4 = this->f0x10_16;
        v3 = this->f0x8_64;
        v5 = (void *)(v3 + ((uint64_t)v4 << 2));
        if (v4 == 0) {
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
        }
        v6 = v1->f0x20_32;
        v7 = (uint32_t)v4 << 2;
        do {
            if (*(uint32_u *)v3 == v6) {
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
            }
            v3 = v3 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v3 = (uint64_t)v5;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
    }
    return v2;
}
