#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"

void sub_1439df2e0(float a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v10, v11;
    struct s_1439df2e0_32 *v2;
    uint64_t v3, v6, v8;
    struct s_1439df2e0_34 *v5;
    struct s_1439df2e0_35 *v9;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1439df2e0_32 *)&g_14a226bf0;
    v3 = 0;
    v4 = v1;
    do {
        if ((*(uint8_t *)(v2->f0x10_64 + 153) & 0x10) == 0) goto continue_b10;
        v5 = (struct s_1439df2e0_34 *)v2->f0x0_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x4_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) {
                v6 = 0;
            } else {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    v6 = 0;
                } else {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v11 = v9->f0x30_32;
                    v6 = (((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
                }
            }
        }
        if (v6 == a2) {
            v2->f0xe4_f32 = f32_max_x86(v2->f0xe4_f32 - a1, 0.0f);
            sub_1439d1740(v2);
            v4 = *(uint32_u *)&g_14a226be4;
        }
    continue_b10:
        v3 = v3 + 1;
        v2 = (void *)v2 + 656;
    } while (v3 < v4);
    return;
}
