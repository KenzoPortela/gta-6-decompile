#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426e68f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1413b4d80.h"
#include "americas/src/sub_story/game/animation/animation_145757100.h"

struct class_14620d2a0 *class_14620d2a0::vf140()
{
    struct class_14620d2a0 *v1;
    uint32_t v2, v5, v6, v7, v9, v10;
    uint64_t v3, v11;
    struct s_1426e68f0_32 *v4;
    struct s_1426e68f0_33 *v8;

    v1 = (struct class_14620d2a0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xb8_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
                ((struct class_14620d2a0 *)(v1))->ctor(v11, ((void *)(v3)));
                return v1;
            }
        }
    }
    v11 = 0;
    ((struct class_14620d2a0 *)(v1))->ctor(v11, ((void *)(v3)));
    return v1;
}
