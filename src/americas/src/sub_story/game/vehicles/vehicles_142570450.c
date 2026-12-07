#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142570450(struct class_146519000 *a1, struct s_1452dfc40_1 *a2)
{
    int32_t v1, v3, v6;
    uint32_t v2, v7, v9, v12;
    void *v4, *v10, *v15;
    struct s_1452dfd90_0 *v5;
    uint64_t v8;
    bool v11;
    struct s_142570450_32 *v13, *v14;
    struct s_1452dfd90_0 *v16;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        a1->f0x68_32 = 1;
        v2 = v1;
        v3 = 1;
        do {
            v4 = (void *)a1 + 32 + ((uint64_t)v2 << 3);
            if (*(uint64_u *)v4 == 0) goto continue_b14;
            sub_140004b40(&g_14abbf350);
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_1452dfd90(v5, v4);
            }
            *(uint64_u *)v4 = 0;
            sub_144d9dab0(&g_14abbf350);
            v3 = a1->f0x68_32;
        continue_b14:
            v6 = v2 + 1;
            v2 = v6;
        } while ((int32_t)v2 < v3);
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)((void *)a1 + 32 + (v8 << 3));
            v11 = v10 != a2;
            v12 = v11 ? v9 : (uint32_t)v8;
            v8 = v8 + 1;
            v9 = v12;
        } while (v8 < (uint64_t)v1 && v11);
        if (((v12 == 0) | (v10 == a2)) == 0) {
            return;
        }
        v13 = (struct s_142570450_32 *)a1->f0x20_64;
        if (v13 == NULL) {
            v7 = v12;
        } else {
            sub_140004b40(&g_14abbf350);
            v14 = (struct s_142570450_32 *)a1->f0x20_64;
            if (v14 != NULL) {
                sub_1452dfd90(v14, (void *)a1 + 32);
            }
            a1->f0x20_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v13->f0x18_64 = 0;
            sub_140482540(v13);
            v7 = v12;
        }
    }
    sub_1452dfc40((void *)a1 + 32, a2);
    v15 = (void *)a1 + 32 + ((uint64_t)v7 << 3);
    if (*(uint64_u *)v15 == 0) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        sub_1452dfd90(v16, v15);
    }
    *(uint64_u *)v15 = 0;
    sub_144d9dab0(&g_14abbf350); return;
}
