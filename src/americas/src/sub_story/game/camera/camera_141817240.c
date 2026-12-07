#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"

uint64_t sub_141817240(struct s_141817240_0 *a1, void *a2, uint8_t a3)
{
    struct s_141817240_32 *v1;
    struct s_141817240_33 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v7;
    struct s_141817240_35 *v8;
    int32_t v9;

    v1 = (struct s_141817240_32 *)sub_1410ad5e0(a1, a2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)a1 + 32;
    v3 = 0;
    do {
        v4 = v2->f0x0_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v1->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v6 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (v5 != 0 || v2->f0x6_16 != 0) goto continue_1418172bd;
        v8 = *(ptr_u *)(a1->f0x8_64 + 4688);
        if (v8 != NULL && v8->f0x480_32 == 9) {
            v9 = *(uint32_u *)(v8->f0x5c0_64 + 3664);
            v1 = (struct s_141817240_32 *)sub_145264d00(a1);
            if (v9 <= (int32_t)(uint64_t)v1) {
                return (uint64_t)v1;
            }
        }
        v1 = (struct s_141817240_32 *)VCALL(a1, 2)(a1, a2, (uint32_t)v3, 1, a3);
        return (uint64_t)v1;
    continue_1418172bd:
        v2 = (void *)v2 + 192;
        v3 = v3 + 1;
    } while (v3 != 19);
    return (uint64_t)v1;
}
