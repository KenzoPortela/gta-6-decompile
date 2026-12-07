#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3afd0.h"

void sub_144e3afd0(void *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10;
    bool v5, v8, v11;

    if (a2 == a3) {
        return;
    }
    v1 = *(uint64_u *)a1;
    v2 = a2;
    if (__builtin_expect(!!(a3 == 4), 0)) {
        for (;;) {
            if (a2 == 4) {
                v3 = v1;
            } else {
                v3 = v1 - *(uint64_u *)(g_146558bc0 + (v2 << 3));
            }
            v4 = atomic_cas64((uint64_t)a1, v1, v3);
            v5 = v1 == v4;
            if (v1 == v4) {
                return;
            }
            v1 = v5 ? v1 : v4;
        }
    }
    v6 = *(uint64_u *)(g_146558bc0 + ((uint64_t)a3 << 3));
    if (a2 == 4) {
        for (;;) {
            v7 = atomic_cas64((uint64_t)a1, v1, v6 + v1);
            v8 = v1 == v7;
            v1 = v8 ? v1 : v7;
            if (v8) {
                return;
            }
        }
    }
    v9 = *(uint64_u *)(g_146558bc0 + (v2 << 3));
    for (;;) {
        v10 = atomic_cas64((uint64_t)a1, v1, v6 + v1 - v9);
        v11 = v1 == v10;
        v1 = v11 ? v1 : v10;
        if (v11) break;
    }
    return;
}
