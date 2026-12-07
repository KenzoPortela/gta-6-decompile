#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

uint64_t sub_140d47bc0(struct s_140d47bc0_0 *a1, struct s_140d47c20_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_140d47c20(a1, a2, a1->f0x14_32, a1->f0x1c_32);
    v2 = sub_140d47c20(a1, a2, a1->f0x10_32, a1->f0x18_32);
    return VCALL(a1, 15)(a1, (uint32_t)v2, (uint32_t)v1);
}

int8_t class_146615e50__vf15(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return a2 == a3;
}

uint64_t sub_140d47c20(void *a1, struct s_140d47c20_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140d47c20_32 *v1;
    uint64_t v2, v4, v6, v8;
    struct s_140d47c20_34 *v3;
    void *v5;
    struct s_140d47c20_33 *v7;

    if ((uint32_t)a3 - 3 <= 2) {
        v1 = (struct s_140d47c20_32 *)sub_1450e1340(a2->f0xa0_64);
        if (v1 == NULL) {
            return VCALL(a1, 14)(a1, a2, a3, a4);
        }
        if ((uint32_t)a3 != 4) {
            if ((uint32_t)a3 == 3) {
                v2 = *(uint64_u *)(*(uint64_u *)a1 + 96);
                return ((fn_t)v2)(a1, v1, v2, a4);
            }
            v3 = (struct s_140d47c20_34 *)v1->f0x30_64;
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v4 = v3->f0x28_64;
            }
            v5 = *(ptr_u *)a1;
            v6 = 5;
        } else {
            v7 = (struct s_140d47c20_33 *)v1->f0x18_64;
            if (v7 == NULL) {
                v4 = 0;
            } else {
                v4 = v7->f0x28_64;
            }
            v5 = *(ptr_u *)a1;
            v6 = 4;
        }
        return ((fn_t)*(uint64_u *)(v5 + 88))(a1, v4, v6, a4);
    }
    if ((uint32_t)a3 == 6) {
        return VCALL(a1, 13)(a1, a2, a3, a4);
    }
    if ((uint32_t)a3 <= 2) {
        v8 = sub_140669080(sub_144e6ea00(a2, (uint32_t)a3), (uint32_t)a4, 0);
        return VCALL(a1, 11)(a1, v8, (uint32_t)a3);
    }
    return VCALL(a1, 14)(a1, a2, a3, a4);
}
