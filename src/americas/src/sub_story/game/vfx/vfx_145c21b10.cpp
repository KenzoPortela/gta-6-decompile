#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c21b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141c39690.h"
#include "americas/src/sub_story/game/physics/physics_141e10b80.h"
#include "americas/src/sub_story/game/physics/physics_141e10c10.h"
#include "americas/src/sub_story/game/physics/physics_141e10dd0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"

void *sub_145c21b10(struct s_145c21b10_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v10, v12, v13, v15, v17, v20, v21, v22;
    struct class_146398d60 *v2;
    struct s_145c21b10_32 *v4;
    uint64_t v7, v9, v14, v16, v18, v23;
    struct s_145c21b10_34 *v11;
    struct s_145c21b10_33 *v19;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x34_32;
    if (v1 == 2) {
        v2 = (struct class_146398d60 *)sub_141e10b80();
        if (v2 == NULL) {
            return NULL;
        }
        v3 = a1->f0x10_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        } else {
            v7 = 0;
        }
        v8 = a1->f0x30_32;
        v9 = a1->f0x18_64;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        ((struct class_146399040 *)((struct class_146399040 *)v2))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_28, v9, v8, v7);
        return (void *)v2;
    }
    if (v1 == 1) {
        v2 = (struct class_146398d60 *)sub_141e10b80();
        if (v2 == NULL) {
            return NULL;
        }
        v10 = a1->f0x10_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
            }
        } else {
            v14 = 0;
        }
        v15 = a1->f0x30_32;
        v16 = a1->f0x18_64;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        ((struct class_146399310 *)((struct class_146399310 *)v2))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_48, v16, v15, v14);
        return (void *)v2;
    }
    if (v1 != 3) {
        return NULL;
    }
    v2 = (struct class_146398d60 *)sub_141e10b80();
    if (v2 == NULL) {
        return NULL;
    }
    v17 = a1->f0x10_32;
    if (v17 == 0x1ffff) {
        v18 = 0;
    } else {
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v20 = v17 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v18 = 0;
        } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v18 = 0;
        } else {
            v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
        }
    }
    v22 = a1->f0x30_32;
    v23 = a1->f0x18_64;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    ((struct class_146399600 *)((struct class_146399600 *)v2))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_38, v23, v22, v18);
    return (void *)v2;
}
