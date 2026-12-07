#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e713b0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"

int8_t sub_144e713b0(uint32_t a1)
{
    struct s_144e713e0_0 *v1;

    v1 = (struct s_144e713e0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 1;
    }
    return sub_144e713e0(v1);
}

int8_t sub_144e713e0(struct s_144e713e0_0 *a1)
{
    void *v1, *v3;
    uint8_t v2, v5, v6;
    bool v4;
    uint64_t v7;

    v1 = (void *)a1->f0x8_64;
    v2 = 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint8_t *)(v1 + 452) == 9;
    v5 = v4;
    if (v3 != NULL && a1->f0x5f2_8 == 1) {
        v6 = a1->f0x8ae_8;
        v5 = v4 | v6;
        if (__builtin_expect(!!(!v4 && v6 != 0), 1)) {
            if (*(uint8_t *)(v3 + 452) == 6) goto L_b6;
            return v2;
        }
    }
    if (v5 == 0) {
        return v2;
    }
L_b6:
    if (a1->f0x50c_8 == 0) {
        v7 = sub_140051b80(a1->f0x4c8_32);
        v2 = 1;
        if (v7 == 0) {
            return v2;
        }
    }
    return *(uint8_t *)(a1->f0x8_64 + 438) == 0;
}
