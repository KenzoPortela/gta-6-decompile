#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408319a0.h"

int8_t sub_1408319a0(struct s_1408319a0_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4;
    uint64_t v5;
    bool v6;

    v1 = a1->f0x8_32;
    v2 = 1;
    if (v1 == 5) {
        return v2;
    }
    if (a1->f0xa0_32 != 0 && a1->f0x98_64 != 0 && a1->f0x60_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v3 = a1->f0x44_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return v2;
        }
        v4 = (void *)a1->f0x48_64;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v4 + (v5 << 3)) == 0;
            v2 = v6;
            if (__builtin_expect(!!(!v6), 1)) {
                return v2;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
        return v2;
    }
    if (v1 == 6) {
        return v2;
    }
    return 0;
}
