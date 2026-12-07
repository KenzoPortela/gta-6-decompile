#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7150.h"

void sub_145ab7150(void *a1, struct s_145ab7150_1 *a2)
{
    uint8_t v1;
    struct s_145ab7150_1 *v2, *v6;
    uint16_t v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_2e[5];
    uint8_t local_29[1];

    VCALL(a1, 1)(a1, local_29);
    if (a2 == NULL) {
        return;
    }
    v1 = 0;
    v2 = a2;
    do {
        if ((v1 & 1) == 0) {
            if (__builtin_expect(!!(v2->f0x48_64 != 0), 0)) {
                VCALL(a1, 3)(a1, v2, 1, 0);
                v2 = (struct s_145ab7150_1 *)v2->f0x48_64;
                v1 = 0;
                continue;
            }
            if (__builtin_expect(!!((v2->f0x1a_8 & 0x20) != 0), 0)) {
                if (v2->f0x58_32 == 0) {
                    VCALL(a1, 4)(a1, v2);
                } else {
                    VCALL(a1, 3)(a1, v2, 0, 1);
                    *(uint8_t *)local_2e = v2->f0x18_8;
                    v3 = v2->f0x1a_16;
                    *(uint8_t *)&local_2e[2] = (uint8_t)v3 >> 7;
                    *(uint8_t *)&local_2e[3] = ((uint8_t)v3 >> 6) & 1;
                    *(uint8_t *)&local_2e[1] = (uint8_t)(v3 >> 8) & 1;
                    *(uint8_t *)&local_2e[4] = (uint8_t)((uint32_t)v3 >> 9) & 1;
                    v4 = v2->f0x58_32;
                    if (v4 == 0) {
                        v5 = 0;
                    } else {
                        v5 = v2->f0x50_64;
                    }
                    VCALL(a1, 5)(a1, v5, v4, 1, 0, local_2e);
                    VCALL(a1, 6)(a1, v2);
                }
            } else {
                VCALL(a1, 4)(a1, v2);
            }
        }
        v6 = (struct s_145ab7150_1 *)v2->f0x30_64;
        if (v6 != NULL) {
            v2 = v6;
            v1 = 0;
        } else {
            v2 = (struct s_145ab7150_1 *)v2->f0x28_64;
            if (v2 != NULL) {
                VCALL(a1, 6)(a1, v2);
            }
            if (v2 == a2) break;
            v1 = 1;
        }
    } while (v2 != NULL);
    return;
}
