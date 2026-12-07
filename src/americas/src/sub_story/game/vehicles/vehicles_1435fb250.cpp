#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435fb250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/animation/animation_1435fb1f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_146472ae0::vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1, v3, v4, v5, v7, v8, v12, v13;
    uint64_t v2, v11;
    struct s_1435fb250_32 *v6;
    void *v9;
    struct s_1435fb250_33 *v10;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = 16;
        v3 = 1;
    } else if (v1 == 3) {
        v2 = 28;
        v3 = 8;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v2 = 24;
        v3 = 4;
    }
    v4 = *(uint32_u *)(a2 + v2);
    if (((v4 == 0) | ((v3 & a3) == 0)) != 0) {
        return 0;
    }
    v5 = a4->f0x0_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = (struct s_1435fb250_33 *)sub_144f3aef0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                    if (v10 == NULL) {
                        return 0;
                    }
                    v11 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v10->f0xa50_64)));
                    return v4 == (uint32_t)v11;
                }
            }
        }
    }
    v12 = a4->f0x4_32;
    if (v12 == 0) {
        v13 = a4->f0x8_32;
        if (v13 != 0) {
            return v4 == v13;
        }
        return 0;
    }
    v11 = v12;
    return v4 == (uint32_t)v11;
}
