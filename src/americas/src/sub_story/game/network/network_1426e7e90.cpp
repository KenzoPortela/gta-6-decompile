#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426e7e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1426e7dc0.h"

struct class_1462102f0 *class_1462102f0::vf1()
{
    struct class_1462102f0 *v1;
    uint32_t v2, v5, v6, v7, v8, v10, v11;
    uint64_t v3, v12;
    struct s_1426e7e90_32 *v4;
    struct s_1426e7e90_33 *v9;

    v1 = (struct class_1462102f0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa4_32;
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
    v7 = this->f0xa8_32;
    v8 = this->f0xa0_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            ((struct class_1462102f0 *)(v1))->ctor(((void *)(v12)), ((void *)(v3)), v7);
            return v1;
        }
    }
    v12 = 0;
    ((struct class_1462102f0 *)(v1))->ctor(((void *)(v12)), ((void *)(v3)), v7);
    return v1;
}
