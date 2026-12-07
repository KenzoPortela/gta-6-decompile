#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_14210b490(uint32_t a1, uint8_t a2, struct s_14210b490_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_14210b490_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_14004d4a0_0 *v8;
    uint8_t local_2a;
    uint8_t local_29;

    if ((a2 & 0x12) != 0) {
        return 0 & 1;
    }
    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = v5 + v1 * v2->f0x8_32;
                        if (*(uint8_t *)(v6 + 48) == 3) {
                            if ((uint8_t)sub_1417103d0(a3, v6) == 0) {
                                return 0 & 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = sub_144e6ea40(a3->f0x9c_32);
    if (v7 != 0) {
        v8 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v7);
        local_29 = 0;
        sub_14004d4a0(v8, 0x19d64412a, &local_29);
        local_2a = 0;
        sub_14004d4a0(v8, 0x1919707e1, &local_2a);
        return (local_2a | local_29) & 1;
    }
    return 0 & 1;
}
