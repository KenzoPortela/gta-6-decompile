#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/text/text_141754360.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_146221150::vf55(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v6, v8, v9;
    uint64_t v2, v3, v5, v11, v13, v14;
    struct s_141f99f30_32 *v7;
    void *v10, *v12;
    uint32_t local_1c;

    if (a2 == NULL) {
        v1 = 55;
    } else {
        v2 = sub_144f3aef0(a2->f0x9c_32);
        if (v2 == 0) {
            v1 = 58;
        L_b16:
            return v1;
        }
        v3 = sub_1450e52e0(((void *)(v2 + 16)), 25);
        if ((uint32_t)v3 == 0) {
            return 58;
        }
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 25)   > 5000) {
            return 58;
        }
        v4 = this->f0xb8_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = *(uint32_u *)&g_14875f7d0;
            if (v6 < 10 || v6 + *(uint32_u *)&g_14875f7cc < 25) {
                return 98;
            }
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = *(uint32_u *)&g_14875f7d0;
            if (v6 < 10 || v6 + *(uint32_u *)&g_14875f7cc < 25) {
                return 98;
            }
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
        if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
            v6 = *(uint32_u *)&g_14875f7d0;
            if (v6 < 10 || v6 + *(uint32_u *)&g_14875f7cc < 25) {
                return 98;
            }
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v9 = v7->f0x30_32;
        if ((v8 & v9) == v9) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = (uint32_t)v5 * v7->f0x8_32;
                local_1c = 0;
                v12 = ((char *)(v10)) + v11;
                if ((uint8_t)sub_1410381a0(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(sub_1408866d0(this))), &local_1c) == 0) {
                    return 28;
                }
                v13 = sub_144f3aef0(*(uint32_u *)(((char *)(v12)) + 156));
                if (v13 == 0) {
                    v1 = 23;
                    goto L_b16;
                }
                v14 = sub_1450e52e0(((void *)(v13 + 16)), 25);
                if ((uint32_t)v14 == 0) {
                    v1 = 23;
                    goto L_b16;
                }
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 25)   > 5000) {
                    v1 = 23;
                    goto L_b16;
                }
            }
        }
        v6 = *(uint32_u *)&g_14875f7d0;
        if (v6 < 10 || v6 + *(uint32_u *)&g_14875f7cc < 25) {
            v1 = 98;
        } else {
            v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v1;
}
