#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321b030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

void sub_14321b030(void *a1)
{
    struct s_14321b030_32 *v1;
    uint64_t v2, v4, v5, v16;
    struct s_14321b030_33 *v3;
    uint32_t v6, v7, v9, v10, v19;
    int32_t v8;
    struct s_14321b030_34 *v11;
    struct s_14321b030_35 *v12;
    struct s_14321b030_36 *v13;
    void *v14, *v17, *v18;
    struct s_14321b030_37 *v15;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321b030_33 *)v1->f0x0_64;
    local_48 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_48 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_48 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321b030_33 *)local_48;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 == 0) {
        return;
    }
    v7 = v1->f0x10_32;
    if (v7 == 0) {
        return;
    }
    v8 = v1->f0x18_32;
    if (v8 < 0) {
        return;
    }
    sub_14421d980(sub_14507f990(), &local_4c, v6);
    v9 = local_4c;
    if (v9 == 0) {
        return;
    }
    sub_1441f94d0(v6, v7, (uint32_t)v8);
    v10 = v3->f0x18_32;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v9 % v10) << 3));
    for (;;) {
        if (v11 == NULL) {
            return;
        }
        if (v9 != v11->f0x0_32) goto continue_14321b122;
        v12 = (struct s_14321b030_35 *)sub_143212050((void *)v3 + 16, &local_4c);
        v13 = (struct s_14321b030_36 *)sub_143212050((void *)v3 + 16, &local_4c);
        v14 = (void *)(((uint64_t)v13->f0x4_32 << 3) + v13->f0x8_64);
        v15 = (struct s_14321b030_37 *)sub_143212050((void *)v3 + 16, &local_4c);
        v16 = ((uint64_t)v15->f0x4_32 << 3) + v15->f0x8_64;
        v17 = *(ptr_u *)(sub_143212050((void *)v3 + 16, &local_4c) + 8);
        for (;;) {
            if ((uint64_t)v17 != v16) {
                if (*(uint32_u *)v17 != v7 || *(uint32_u *)(v17 + 4) != (uint32_t)v8) goto continue_14321b186;
                v18 = v17 + 8;
                for (; (uint64_t)v18 != v16; v18 = (uint64_t)v18 + 8) {
                    v19 = *(uint32_u *)v18;
                    if (v19 != v7 || *(uint32_u *)(v18 + 4) != (uint32_t)v8) {
                        *(uint32_u *)v17 = v19;
                        *(uint32_u *)(v17 + 4) = *(uint32_u *)(v18 + 4);
                        v17 = v17 + 8;
                    }
                }
            }
            if (v17 == v14) {
                return;
            }
            memmove(v17, v14, ((uint64_t)v12->f0x4_32 << 3) + v12->f0x8_64 - (uint64_t)v14);
            v12->f0x4_32 = v12->f0x4_32 - (uint32_t)(((uint64_t)v14 - (uint64_t)v17) >> 3);
            return;
        continue_14321b186:
            v17 = v17 + 8;
        }
    continue_14321b122:
        v11 = (struct s_14321b030_34 *)v11->f0x40_64;
    }
}
