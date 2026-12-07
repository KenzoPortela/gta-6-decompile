#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0700.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

void sub_1454d0700(void)
{
    struct s_1454d0700_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v10, v11, v12, v14, v16;
    void *v5, *v7, *v13, *v15;
    struct s_1454d0700_33 *v9;
    uint8_t local_68[72];

    v1 = *(ptr_u *)&g_148766388;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = (void *)v1->f0x0_64;
                v6 = v3 & 0x1ffff;
                if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
                    v7 = v5 + v6 * v1->f0x8_32;
                    sub_145071840(local_68);
                    sub_140ef0c80(v7, local_68, 1);
                    sub_140ef0bf0(v7);
                    v4 = v1->f0xc_32;
                }
                v8 = v3 + 1;
                v3 = v8;
            } while (v3 < v4);
        }
    }
    v9 = *(ptr_u *)&g_148766390;
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0xc_32;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)v9->f0x0_64;
        v14 = v11 & 0x1ffff;
        if (((v13 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2)) & v9->f0x30_32) != 0)) == 0) {
            v15 = v13 + v14 * v9->f0x8_32;
            sub_145071840(local_68);
            sub_140ef0c80(v15, local_68, 1);
            sub_140ef0bf0(v15);
            v12 = v9->f0xc_32;
        }
        v16 = v11 + 1;
        v11 = v16;
    } while (v11 < v12);
    return;
}
