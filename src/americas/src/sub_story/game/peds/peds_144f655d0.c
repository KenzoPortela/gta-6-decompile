#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f655d0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"

int8_t sub_144f655d0(uint32_t a1)
{
    struct s_144f65600_0 *v1;

    v1 = (struct s_144f65600_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 1;
    }
    return sub_144f65600(v1);
}

int8_t sub_144f65600(struct s_144f65600_0 *a1)
{
    struct s_144f65600_32 *v1, *v2;
    bool v3;
    uint8_t v4, v5;
    uint64_t v6;

    v1 = (struct s_144f65600_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f65600_32 *)a1->f0x8_64;
    v3 = v1->f0x1c4_8 == 9;
    v4 = v3;
    if (v2 != NULL && a1->f0x5f2_8 == 1) {
        v5 = a1->f0x8ae_8;
        v4 = v3 | v5;
        if (__builtin_expect(!!(!v3 && v5 != 0), 0)) {
            if (v2->f0x1c4_8 == 6) goto L_b6;
            return 0;
        }
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
L_b6:
    if (a1->f0x50c_8 == 0) {
        if (sub_140051b80(a1->f0x4c8_32) == 0) {
            return 0;
        }
    }
    v6 = sub_144f656a0(a1->f0x8_64);
    if ((uint8_t)v6 != 0) {
        return a1->f0x510_8;
    }
    return 0;
}

int8_t sub_144f656a0(struct s_144f656a0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x1e8_32 > 1), 0)) {
        v1 = 1;
        if (a1->f0x1ec_8 == 0 && a1->f0x1d0_32 != 1) {
            v1 = a1->f0x1b4_8 ^ 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
