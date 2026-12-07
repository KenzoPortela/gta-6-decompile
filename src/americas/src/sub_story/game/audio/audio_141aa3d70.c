#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_145821460.h"

int32_t sub_141aa3d70(uint32_t a1, struct s_141aa3d70_1 *a2, struct s_141aa3d70_2 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v9;
    struct s_141aa3d70_34 *v2;
    struct s_141aa3d70_35 *v6;
    struct s_141aa3d70_32 *v8;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == 1)) != 0), 1)) {
        return 0;
    }
    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 == 125), 0)) {
        if ((uint8_t)sub_141aa3eb0((uint32_t)((int32_t)(*(uint32_u *)(a2->f0xa8_64 + 208) << 21) >> 21)) != 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v1 == 45), 0)) {
            v2 = (struct s_141aa3d70_34 *)a2->f0xb0_64;
            if (v2 == NULL) goto L_b12;
            v3 = v2->f0xd0_32;
            v4 = v3 & 0x7ff;
            if (v4 != 7) {
                v5 = v3;
            } else {
                v6 = (struct s_141aa3d70_35 *)v2->f0x170_64;
                if (v6 == NULL) goto L_141aa3e83;
                v5 = v6->f0xd0_32;
            }
            if ((uint8_t)sub_141aa3eb0((uint32_t)((int32_t)(v5 << 21) >> 21)) != 0) {
                return 0;
            }
        L_141aa3e83:
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, v4)   == 449) {
                return 0;
            }
            v7 = a2->f0x10_32;
        } else {
            v7 = v1;
        }
        if (v7 == 72) {
            v8 = (struct s_141aa3d70_32 *)a2->f0xe0_64;
            if (v8 != NULL) {
                v9 = (int32_t)(v8->f0xd0_32 << 21) >> 21;
                if ((uint8_t)sub_141aa3eb0(v9) != 0 || v9 == 7 || v9 == 105 || v9 == 439) {
                    return 0;
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_144e3fa30(a3->f0x9c_32) == 0) {
        return sub_145821460(a2);
    }
    return 0;
}

int8_t sub_141aa3eb0(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 1 && a1 != 45 && a1 != 114 && a1 != 141) {
        v1 = 0;
    }
    return v1;
}
