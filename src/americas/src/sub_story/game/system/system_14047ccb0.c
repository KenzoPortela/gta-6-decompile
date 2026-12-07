#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_14047ccb0(struct s_14047ccb0_0 *a1)
{
    uint32_t v1, v3, v8, v16, v17, v18;
    struct s_14047ccb0_32 *v2;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v10, v14, v15;
    struct s_14047ccb0_33 *v9;
    uint32_t v11;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14aae38b8;
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != v1) goto continue_14047cd0d;
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return 0;
                }
                v10 = v9->f0x28_64 + 32;
                return *(uint32_u *)v10;
            continue_14047cd0d:
                v7 = v7 + 4;
                if (v6 == v7) {
                    return 0;
                }
            }
        }
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v9 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v9 : (uint64_t)v17) + 32);
            if (v18 == v1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return 0;
                }
                v10 = v9->f0x28_64 + 32;
                return *(uint32_u *)v10;
            }
            if (v18 > v1) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    v10 = (uint64_t)a1 + 20;
    return *(uint32_u *)v10;
}
