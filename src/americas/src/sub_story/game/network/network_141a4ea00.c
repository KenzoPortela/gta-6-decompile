#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ea00.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"

void sub_141a4ea00(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    uint64_t v2;
    void *v4, *v6;

    v1 = a5;
    if (v1 > a4) {
        v2 = a4 << 5;
        for (;;) {
            v3 = v1 - a4;
            v4 = a1 + v2;
            v5 = v3 < a4 ? v3 : a4;
            v1 = v3 - v5;
            v6 = v4 + (v5 << 5);
            a3 = (void *)sub_141a4ea80(a1, v4, v6, a3);
            if (v1 <= a4) {
                sub_140ee4d50(v6, a2, a3); return;
            }
            a1 = v6;
        }
    }
    v6 = a1;
    sub_140ee4d50(v6, a2, a3); return;
}

uint64_t sub_141a4ea80(void *a1, void *a2, void *a3, void *a4)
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
                v1 = a1;
                a3 = a2;
                return sub_140ee4d50(v1, a3, a4);
            }
            v2 = a4;
            v1 = v3;
        }
        v4 = a1 + 32;
        *(v256_u *)v2 = *(v256_u *)a1;
        if (v4 == a2) break;
        a1 = v4;
    }
    return sub_140ee4d50(v1, a3, a4);
}
