#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142822d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

int8_t sub_142822d30(struct s_142822d30_0 *a1, struct s_142822d30_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v12, v15, v16;
    uint64_t v5, v10, v11, v13, v17;
    uint16_t v6;
    struct s_142822d30_32 *v7;
    struct s_142822d30_33 *v14;

    v1 = a1->f0x60_32;
    if (v1 != 0 && v1 == a2->f0x60_32) {
        return 1;
    }
    v2 = a1->f0x68_32;
    if (v2 != 0 && v2 == a2->f0x68_32) {
        return 1;
    }
    v3 = a1->f0x64_32;
    if (v3 != 0 && v3 == a2->f0x64_32) {
        return 1;
    }
    v4 = a1->f0x48_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = a1->f0x4e_16;
        if (v6 == 0 || v6 != a2->f0x4e_16) {
            return sub_1451ab600((void *)a1 + 32, (void *)a2 + 32, 1.1920929e-7f);
        }
        return 1;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        v6 = a1->f0x4e_16;
        if (v6 == 0 || v6 != a2->f0x4e_16) {
            return sub_1451ab600((void *)a1 + 32, (void *)a2 + 32, 1.1920929e-7f);
        }
        return 1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
    if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
        v6 = a1->f0x4e_16;
        if (v6 == 0 || v6 != a2->f0x4e_16) {
            return sub_1451ab600((void *)a1 + 32, (void *)a2 + 32, 1.1920929e-7f);
        }
        return 1;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        v6 = a1->f0x4e_16;
        if (v6 == 0 || v6 != a2->f0x4e_16) {
            return sub_1451ab600((void *)a1 + 32, (void *)a2 + 32, 1.1920929e-7f);
        }
        return 1;
    }
    v10 = v7->f0x0_64;
    if (v10 != 0) {
        v11 = v10 + (uint32_t)v5 * v7->f0x8_32;
        v12 = a2->f0x48_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v17 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
            L_b14:
                if (v11 == v17) {
                    return 1;
                }
                v6 = a1->f0x4e_16;
                if (v6 == 0 || v6 != a2->f0x4e_16) {
                    return sub_1451ab600((void *)a1 + 32, (void *)a2 + 32, 1.1920929e-7f);
                }
                return 1;
            }
        }
        v17 = 0;
        goto L_b14;
    }
    v6 = a1->f0x4e_16;
    if (v6 == 0 || v6 != a2->f0x4e_16) {
        return sub_1451ab600((void *)a1 + 32, (void *)a2 + 32, 1.1920929e-7f);
    }
    return 1;
}
