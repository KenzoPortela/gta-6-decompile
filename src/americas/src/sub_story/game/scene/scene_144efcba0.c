#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efcba0.h"

uint64_t sub_144efcba0(struct s_144efcba0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return (uint64_t)a1;
    }
    if (a1->f0x8_64 == a2) {
        return (uint64_t)a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xc6d2b81e)   == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v1 = a1->f0xac_32;
    if (v1 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v2 + v4);
        if (v5 == 0) goto continue_b9;
        a1 = (struct s_144efcba0_0 *)sub_144efcba0(v5, a2);
        if (a1 != NULL) {
            return (uint64_t)a1;
        }
    continue_b9:
        v4 = v4 + 8;
    } while (v3 != v4);
    a1 = NULL;
    return (uint64_t)a1;
}
