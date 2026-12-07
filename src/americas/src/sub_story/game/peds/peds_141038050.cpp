#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141038050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int32_t class_14626b050::vf55(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_141038050_32 *v2;
    void *v6;
    struct s_141038050_33 *v7;
    struct s_141038050_34 *v8;
    struct s_143015e70_0 *v9;
    struct s_1410381a0_0 *v10;
    uint64_t v11;
    uint32_t local_1c;

    v1 = this->f0x130_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct s_141038050_33 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 40)));
                    if (v7 != NULL) {
                        v8 = (struct s_141038050_34 *)v7->f0x28_64;
                        if (v8 != NULL && (*(uint8_t *)(v8->f0x10_64 + 845) & 0x20) != 0) {
                            return 92;
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_143015e70_0 *)this->vf58();
    if (v9 == NULL) {
        return 4;
    }
    v10 = (struct s_1410381a0_0 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v10 == NULL) {
        if (a2 == NULL) goto L_b11;
        if (this->f0x15b_8 == 0) {
            v11 = ((uint64_t)(sub_1452e3b70(a2->f0x9c_32)));
            if (v11 != 0) {
                if ((*(uint8_t *)v11 & 2) == 0) {
                    return 76;
                }
            }
        }
    } else {
        local_1c = 0;
        if ((uint8_t)sub_1410381a0(v10, v9, &local_1c) == 0) {
            return 28;
        }
        if (a2 == NULL) goto L_b11;
    }
    if ((uint8_t)sub_140b68330(a2, this, 0) == 0) {
        return 73;
    }
    if (this->f0x15c_8 != 0) {
        return 96;
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
L_b11:
    if (this->f0x158_8 != 0) {
        return 95;
    }
    if (this->f0x15c_8 != 0) {
        return 96;
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
