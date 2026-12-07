#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ead0.h"

void sub_141a4ead0(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = a1 + ((uint32_t)v2 << 5) + 1024;
        a3 = (void *)sub_141a4eb50(a1, a1 + 1024, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    while (v3 != a2) {
        *(v256_u *)a3 = *(v256_u *)v3;
        v3 = v3 + 32;
        a3 = a3 + 32;
    }
    return;
}

void *sub_141a4eb50(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            a4 = v2 + 32;
            if (*(uint8_t *)(v1 + 13) >= *(uint8_t *)(a1 + 13)) break;
            v3 = v1 + 32;
            *(v256_u *)v2 = *(v256_u *)v1;
            if (v3 == a3) {
                while (a1 != a2) {
                    *(v256_u *)a4 = *(v256_u *)a1;
                    a1 = a1 + 32;
                    a4 = a4 + 32;
                }
                return a4;
            }
            v2 = a4;
            v1 = v3;
        }
        v4 = a1 + 32;
        *(v256_u *)v2 = *(v256_u *)a1;
        if (v4 != a2) {
            a1 = v4;
        } else {
            for (;;) {
                if (v1 == a3) {
                    return a4;
                }
                *(v256_u *)a4 = *(v256_u *)v1;
                v1 = v1 + 32;
                a4 = a4 + 32;
            }
        }
    }
}
