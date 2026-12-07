#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144485ad0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_144485ad0(void *a1, uint64_t a2, struct s_144485ad0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v6, v7, v9, v12, v13, v18, v19, v20, v21;
    struct s_144485ad0_32 *v3;
    uint32_t v4, v5, v14;
    void *v8, *v11, *v15, *v17;
    uint8_t v10;
    struct s_1407cd3d0_1 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint32_t local_48;

    *(uint64_u *)&local_68[24] = a2;
    if (((a4 == 0) | (a3 == NULL)) != 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a3->f0x8_64;
        sub_144f61f00(&local_48);
        v3 = (struct s_144485ad0_32 *)sub_144f61f30(local_48);
        local_78 = v2;
        if (v2 == 0) goto continue_b25;
        v4 = v3->f0x248_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = v3->f0x250_64;
            v7 = v5 & (uint32_t)v2;
            v8 = (void *)(v6 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            v10 = v9 != 0;
            if (((v9 == v2) | (v9 == 0)) == 0) {
                v11 = (void *)(v6 + 16);
                for (;;) {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v6) >> 4) & v5;
                    v12 = v7 << 4;
                    v8 = (void *)(v6 + v12);
                    v13 = *(uint64_u *)v8;
                    v10 = v13 != 0;
                    if (v13 == 0) break;
                    if (v13 == v2) break;
                }
            }
            if (v10 != 0) {
                v14 = ((uint64_t)v8 - v6) >> 4;
                for (;;) {
                    if (v4 == v14) break;
                    v15 = (void *)(v6 + ((uint64_t)v14 << 4));
                    if (*(uint64_u *)v15 == 0) goto continue_144485bcb;
                    if (v14 == v4) break;
                    v16 = *(ptr_u *)(v15 + 8);
                    goto L_b19;
                continue_144485bcb:
                    v14 = v14 + 1;
                }
            }
        }
        v16 = (struct s_1407cd3d0_1 *)sub_140c275f0(v3->f0x270_64, v2);
        if (v16 == NULL) goto continue_b25;
        sub_140c27880((void *)v3 + 584, &local_70, &local_78);
        if (*(uint8_t *)&local_68[8] == 1) {
            *(ptr_u *)(local_70 + ((uint64_t)*(uint32_u *)&local_68[4] << 4) + 8) = v16;
        }
    L_b19:
        if (v16 == NULL) goto continue_b25;
        v17 = (void *)a3->f0x0_64;
        if (v17 == NULL) goto continue_b25;
        sub_1407cd3d0(&local_78, v16, v17);
        v18 = *(uint64_u *)&g_14abce178;
        v19 = local_78;
        local_70 = v2;
        *(uint64_u *)local_68 = v19;
        if (((v18 + 0x1fffff >= v19) & (v18 <= v19)) == 1) {
            v20 = *(uint64_u *)&g_14abce1e8;
            v21 = (uint64_t)local_68 - v20;
            if (((v21 > 0xffffff) | ((uint64_t)local_68 < v20)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            }
        }
        *(uint64_u *)&local_68[8] = a3->f0x10_64;
        *(uint8_t *)&local_68[16] = a3->f0x18_8;
        sub_1407cd3d0(&local_48, *(uint64_u *)a1, &local_70);
        sub_140e5eee0(*(uint64_u *)&local_68[24], &local_48);
    continue_b25:
        v1 = v1 + 1;
        a3 = (void *)a3 + 32;
    } while (v1 != a4);
    return;
}
