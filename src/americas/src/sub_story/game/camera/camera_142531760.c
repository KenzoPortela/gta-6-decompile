#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142531760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_142531760_16 *sub_142531760(struct s_142531760_0 *a1)
{
    struct s_142531760_16 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v11, v13, v14, v16;
    struct s_142531760_33 *v3;
    void *v5;
    uint64_t v8, v12, v15;

    v1 = (struct s_142531760_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        return v1;
    }
    if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v1;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v1;
    }
    v9 = v3->f0x8_32;
    v10 = v1->f0xe98_32;
    v11 = v4 * v9;
    v12 = v8 + v11;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v5 + ((uint64_t)v13 << 2));
        if ((~v14 & v6) != 0) {
            v15 = 0;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v8 + v13 * v9;
        }
    } else {
        v15 = 0;
    }
    if (v15 != v12) {
        v16 = (v11 / v9) & 0x1ffff;
        v1->f0xe98_32 = (*(uint32_u *)(v5 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    v1->f0xa28_32 = *(uint32_u *)&g_14abbef40;
    return v1;
}
