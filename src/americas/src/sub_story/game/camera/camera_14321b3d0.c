#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321b3d0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/network/network_1441f9520.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

void sub_14321b3d0(void *a1)
{
    struct s_14321b3d0_32 *v1;
    uint64_t v2, v4, v5, v17;
    struct s_14321b3d0_33 *v3;
    uint32_t v6, v7, v8, v9, v10, v11, v20;
    struct s_14321b3d0_34 *v12;
    struct s_14321b3d0_35 *v13;
    struct s_14321b3d0_36 *v14;
    void *v15, *v18, *v19;
    struct s_14321b3d0_37 *v16;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321b3d0_33 *)v1->f0x0_64;
    local_48 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_48 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_48 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321b3d0_33 *)local_48;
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
    if (v8 == 0) {
        return;
    }
    v9 = v1->f0x20_32;
    sub_14421d980(sub_14507f990(), &local_4c, v6);
    v10 = local_4c;
    if (v10 == 0) {
        return;
    }
    sub_1441f9520(v6, v7, v8, v9 != 0);
    v11 = v3->f0x18_32;
    if (v11 == 0) {
        return;
    }
    v12 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v10 % v11) << 3));
    for (;;) {
        if (v12 == NULL) {
            return;
        }
        if (v10 != v12->f0x0_32) goto continue_14321b4cd;
        v13 = (struct s_14321b3d0_35 *)sub_143212050((void *)v3 + 16, &local_4c);
        v14 = (struct s_14321b3d0_36 *)sub_143212050((void *)v3 + 16, &local_4c);
        v15 = (void *)(((uint64_t)v14->f0x14_32 << 3) + v14->f0x18_64);
        v16 = (struct s_14321b3d0_37 *)sub_143212050((void *)v3 + 16, &local_4c);
        v17 = ((uint64_t)v16->f0x14_32 << 3) + v16->f0x18_64;
        v18 = *(ptr_u *)(sub_143212050((void *)v3 + 16, &local_4c) + 24);
        for (;;) {
            if ((uint64_t)v18 != v17) {
                if (*(uint32_u *)v18 != v7) goto continue_14321b531;
                if (*(uint32_u *)(v18 + 4) != v8) goto continue_14321b531;
                v19 = v18 + 8;
                for (; (uint64_t)v19 != v17; v19 = (uint64_t)v19 + 8) {
                    v20 = *(uint32_u *)v19;
                    if (v20 != v7 || *(uint32_u *)(v19 + 4) != v8) {
                        *(uint32_u *)v18 = v20;
                        *(uint32_u *)(v18 + 4) = *(uint32_u *)(v19 + 4);
                        v18 = v18 + 8;
                    }
                }
            }
            if (v18 == v15) {
                return;
            }
            memmove(v18, v15, ((uint64_t)v13->f0x14_32 << 3) + v13->f0x18_64 - (uint64_t)v15);
            v13->f0x14_32 = v13->f0x14_32 - (uint32_t)(((uint64_t)v15 - (uint64_t)v18) >> 3);
            return;
        continue_14321b531:
            v18 = v18 + 8;
        }
    continue_14321b4cd:
        v12 = (struct s_14321b3d0_34 *)v12->f0x40_64;
    }
}
