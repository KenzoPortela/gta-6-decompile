#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2350.h"

uint64_t sub_1455c2350(struct s_1455c2350_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = (a2 >> 6) + 1 - ((a2 & 0x3f) == 0);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v2 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v1 & 0x3f));
    do {
        if (v2 <= 0xfffff) {
            v3 = a1->f0x8_64;
            v4 = 0;
            for (;;) {
                if ((v3 & v2) == 0) {
                    v5 = (void *)((v4 << 6) + a1->f0x0_64);
                    a1->f0x8_64 = v3 | v2;
                    return memset(v5, 0, v1 << 6);
                }
                v6 = v2 << 1;
                if (__builtin_expect(!!(v4 > 18), 1)) {
                    v2 = v6;
                    break;
                }
                if (v2 >= 0x80000) {
                    v2 = v6;
                    break;
                }
                v2 = v6;
                v4 = v4 + 1;
            }
        }
        a1 = (struct s_1455c2350_0 *)a1->f0x18_64;
    } while (a1 != NULL);
    return 0;
}
