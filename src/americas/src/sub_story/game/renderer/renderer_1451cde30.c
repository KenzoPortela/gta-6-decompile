#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cde30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"

int32_t sub_1451cde30(void *a1, struct class_14647ba30 *a2)
{
    struct s_1451cde30_32 *v1;
    struct s_1451cde30_33 *v2;
    void *v3;

    v1 = (struct s_1451cde30_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1451cde30_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = a1 + ((uint32_t)sub_144e7ca20(v2->f0x9c_32) << 4);
            return sub_1451cde80(*(uint32_u *)(v3 + 4), *(uint64_u *)(v3 + 8), a2);
        }
    }
    return 0;
}

int8_t sub_1451cde80(uint32_t a1, void *a2, struct class_14647ba30 *a3)
{
    uint64_t v1, v2, v7;
    uint8_t v3;
    void *v4, *v6;
    uint32_t v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = 0;
        v3 = 1;
        for (;;) {
            v4 = a2 + v2 * 24;
            v5 = *(uint32_u *)(v4 + 4);
            if (v5 != 0) {
                v6 = *(ptr_u *)(v4 + 8);
                v7 = 0;
                do {
                    if (*(uint64_u *)(v6 + (v7 << 3)) == (uint64_t)a3) {
                        return v3 & 1;
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
            v2 = v2 + 1;
            v3 = v2 < v1;
            if (__builtin_expect(!!(v2 == v1), 1)) {
                return v3 & 1;
            }
        }
    }
    return 0 & 1;
}
