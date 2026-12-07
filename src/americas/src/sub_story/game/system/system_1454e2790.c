#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e2790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_1454e2790(struct s_1454e2790_0 *a1, void *a2)
{
    uint32_t v1, v5, v14, v17, v18;
    void *v2, *v11;
    uint64_t v3, v4, v8, v10, v12, v15, v19;
    struct s_1454e2790_32 *v6;
    struct s_1454e2790_33 *v7;
    int32_t v9, v13;
    struct s_1454e2790_34 *v16;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = v1 < 64 ? v1 : 64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v2 + (v4 << 4) + 8);
            if (v6 == NULL) goto continue_b6;
            v7 = (struct s_1454e2790_33 *)sub_144da10f0(v6->f0x9c_32);
            if (v7 == NULL) goto continue_b6;
            v8 = sub_144e92640((void *)v7 + 288, 398);
            if ((uint32_t)v8 == -1 || (((uint32_t)(int8_t)v8 & 0xffffff00) | (uint8_t)v8) != 8) goto continue_b6;
            v9 = v7->f0x1a4_32;
            if (v9 < 1) {
                v10 = 0;
            } else {
                v11 = (void *)v7 + 424;
                v12 = (uint32_t)v9;
                for (;;) {
                    v13 = *(uint32_u *)(v11 + 4);
                    if (((uint32_t)v13 & 0x7fffffff) == 0x6f175677) break;
                    if (v12 == 1) {
                        v10 = 0;
                        goto L_b20;
                    }
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                }
                if (v13 < 0) {
                    v10 = 0;
                } else {
                    v14 = *(uint32_u *)(v11 + 8);
                    v15 = (uint64_t)v14 & 0x1ffff;
                    if (v15 == 0x1ffff) {
                        v10 = 0;
                    } else {
                        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                        if (v16 != NULL) {
                            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                            v18 = v16->f0x30_32;
                            v19 = (((v14 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64;
                            v5 = v5 + (v19 == (uint64_t)a2);
                            goto continue_b6;
                        }
                        v10 = 0;
                    }
                }
            }
        L_b20:
            v5 = v5 + (v10 == (uint64_t)a2);
        continue_b6:
            v4 = v4 + 1;
            if (v4 == v3) {
                return v5;
            }
        }
    }
    return 0;
}
