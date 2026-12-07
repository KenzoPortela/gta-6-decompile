#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141142fe0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143080.h"
#include "americas/src/sub_story/game/animation/animation_141db5670.h"

void sub_141142fe0(void *a1, uint32_t a2, struct s_141142fe0_2 *a3)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_141142fe0_32 *v4;
    uint32_t local_14;

    v1 = a3->f0x4_32;
    if (v1 != 1) {
        if (v1 == 0) {
            v2 = sub_14020bbd0(a3->f0x8_64);
            sub_140019da0(a3->f0x10_32, &local_14);
            sub_141db5670((uint32_t)v2, local_14);
        }
    } else {
        if (a3->f0x24_8 != 1) {
            return;
        }
        if (a2 == 0) {
            return;
        }
        v3 = a3->f0x0_32;
        v4 = *(ptr_u *)(a1 + ((uint64_t)(v3 % a2) << 3));
        if (v4 == NULL) {
            return;
        }
        v5 = a3->f0x20_32;
        while (v3 != v4->f0x0_32) {
            v4 = (struct s_141142fe0_32 *)v4->f0x20_64;
            if (v4 == NULL) {
                return;
            }
        }
        if (v5 != 0) {
            v4->f0xc_32 = 0;
            v6 = v4->f0x8_32;
            if (v6 != 0) {
                sub_141143080(v6, 1); return;
            }
        }
    }
    return;
}
