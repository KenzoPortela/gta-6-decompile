#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144690590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

int32_t sub_144690590(struct s_144690590_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v6, v7, v8, v11;
    struct s_140b162f0_0 *v2;
    uint64_t v3, v5, v12;
    struct s_144690590_32 *v4;
    void *v9, *v10;
    uint128_t v13, v14;

    if (a1 == NULL) {
        rbp = 0;
        return rbp;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140b162f0_0 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_140d12ed0(v1) == 0) {
        rbp = 0;
        return rbp;
    }
    v3 = sub_140af88a0(a1);
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = 32;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            if (v6 == 0x1ffff) goto continue_b13;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v4->f0x30_32) != 0) goto continue_b13;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b13;
            v9 = (void *)v4->f0x0_64;
            if (v9 == NULL) goto continue_b13;
            v10 = v9 + v7 * v4->f0x8_32;
            if (v10 == a1) goto continue_b13;
            v11 = *(uint32_u *)(v10 + 156);
            if ((uint8_t)sub_145264770(v11, 3) == 0) {
                rbp = v11;
                goto continue_b13;
            }
            v12 = ((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v11, 3);
            rbp = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            if (v12 == 0) {
                return rbp;
            }
            if ((uint32_t)sub_144e92640(v12 + 288, 207) == -1) {
                return rbp;
            }
        continue_b13:
            v5 = v5 + 192;
        } while (v5 != 3872);
    }
    v13 = sub_1451e9e50(a1->f0xf8_16, 0.0f, 1.0f, 0x8167800b);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 83,   &v14);
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v14) > as_f32((uint32_t)v13));
    return rbp;
}
