#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9bb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

int32_t class_14627fc10::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v12, v13, v17;
    uint64_t v2, v3, v9, v10, v15;
    struct s_141f9bb10_32 *v4;
    struct s_141f9bb10_33 *v11;
    struct s_145282ce0_0 *v14;
    struct s_141f9bb10_34 *v16;
    struct s_141f9bb10_35 *v18;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (v3 == (uint64_t)a2) {
        v7 = 197;
    } else {
        if (this->f0x149_8 == 0) {
            v8 = this->f0xf4_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
                }
            }
            if (v10 == (uint64_t)a2) {
                return 342;
            }
        }
        v14 = (struct s_145282ce0_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v14 != NULL) {
            v15 = ((uint64_t)(sub_145282ce0(a2, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0)));
            if (v15 != ((uint64_t)(sub_145282ce0(v14, 1, 0, 0)))) {
                return 176;
            }
        }
        v16 = (struct s_141f9bb10_34 *)sub_14060e450(((struct class_14625ec90 *)(this)));
        if (v16 == NULL) {
            v17 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
            return v17 > 7 ? v17 : 1;
        }
        v18 = (struct s_141f9bb10_35 *)sub_144ef6280(v16->f0x9c_32);
        if (v18 != NULL) {
            if ((int32_t)v18->f0x88_32 < 0) {
                return 515;
            }
            if ((int32_t)v18->f0x114_32 <= -1) {
                return 515;
            }
        }
        v17 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v7 = v17 > 7 ? v17 : 1;
    }
    return v7;
}
