#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b85410.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/scene/scene_141e3f240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b85410(struct s_141b85410_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    uint32_t v4;
    uint16_t v5, v9;
    struct s_141d4f830_0 *v7, *v10;
    void *v8;

    v1 = a1->f0x7c_32;
    v2 = a1->f0x2920_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2920_64 = 0;
    a1->f0x2928_32 = 0;
    a1->f0x2918_8 = 1;
    if (v1 != 0) {
        sub_141e3f240((void *)a1 + 0x2920, (uint32_t)v1, 0);
        if (v1 >= 1) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)*(uint64_u *)(a1->f0x80_64 + (v3 << 3));
                a1->f0x2918_8 = 0;
                v5 = a1->f0x2928_16;
                if (v5 == a1->f0x292a_16) {
                    sub_141e3f240((void *)a1 + 0x2920, (uint64_t)v5 + 16, v5);
                    v6 = a1->f0x2928_16;
                } else {
                    v6 = v5;
                }
                v7 = (struct s_141d4f830_0 *)a1->f0x2920_64;
                a1->f0x2928_16 = v6 + 1;
                v8 = (void *)v7 + ((uint64_t)(uint16_t)v6 << 3);
                *(uint32_u *)v8 = v4;
                *(uint16_u *)(v8 + 4) = v3;
                v3 = v3 + 1;
            } while ((uint32_t)v1 != v3);
        }
    }
    if (a1->f0x2918_8 == 0) {
        v9 = a1->f0x2928_16;
        if (v9 != 0) {
            v10 = (struct s_141d4f830_0 *)a1->f0x2920_64;
            sub_141d4f830(v10, (void *)v10 + ((uint64_t)v9 << 3), v9);
        }
        a1->f0x2918_8 = 1;
    }
    return;
}
