#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145269690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int32_t sub_145269690(struct s_145269690_0 *a1, uint64_t a2)
{
    struct s_145269690_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v5, v8, v12;
    void *v4;
    uint32_t v7, v10, v11;
    struct s_145269690_33 *v9;

    v1 = (struct s_145269690_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = v1->f0x1a4_32;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v4 = (void *)v1 + 424;
            v5 = v2;
            for (;;) {
                v6 = *(uint32_u *)(v4 + 4);
                if (((uint32_t)v6 & 0x7fffffff) != 0x6f175677) goto continue_145269702;
                if (v6 < 0) {
                    v3 = 0;
                    break;
                }
                v7 = *(uint32_u *)(v4 + 8);
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) {
                    v3 = 0;
                    break;
                }
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    v3 = 0;
                    break;
                }
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v3 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                break;
            continue_145269702:
                if (v5 == 1) {
                    v3 = 0;
                    break;
                }
                v4 = v4 + 16;
                v5 = v5 - 1;
            }
        }
        if (v3 != a2) {
            return 0;
        }
    }
    v12 = sub_140430870(a1, 0, 0, 0, 1, 0);
    return v12;
}
