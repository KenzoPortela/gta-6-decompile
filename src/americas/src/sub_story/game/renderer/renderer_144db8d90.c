#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"

int8_t sub_144db8d90(struct s_144db8d90_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v8;
    void *v7, *v9;

    v1 = a1->f0x0_8;
    v2 = a1->f0x1_8;
    v3 = v1 + (uint32_t)v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0;
    }
    v4 = a1->f0x18_64;
    if (v4 <= a2) {
        if (v4 + a1->f0x20_64 > a2) {
            return 1;
        }
    }
    v5 = v1 + (uint64_t)v2 - 1;
    v6 = 0;
    v7 = (void *)a1 + 56;
    for (;;) {
        if (v5 == v6) {
            v6 = v3;
            break;
        }
        v8 = *(uint64_u *)(v7 - 8);
        v9 = v7 + 24;
        v6 = v6 + 1;
        if (v8 > a2 || v8 + *(uint64_u *)v7 <= a2) {
            v7 = v9;
        } else {
            break;
        }
    }
    return v6 < v3;
}
