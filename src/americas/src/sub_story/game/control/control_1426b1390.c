#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426b1390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141729570.h"
#include "americas/src/sub_story/game/text/text_141754360.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

struct s_141754360_0 *sub_1426b1390(struct s_1426b1390_0 *a1)
{
    struct s_141754360_0 *v1;
    uint32_t v2, v5, v6, v7, v9, v10;
    struct s_141754360_1 *v3;
    struct s_1426b1390_33 *v4;
    struct s_1426b1390_34 *v8;
    void *v11;

    v1 = (struct s_141754360_0 *)sub_144fdf400(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141754360_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return v1;
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (((v11 == NULL) | (v3 == NULL)) == 0) {
            return sub_141754360(v1, v3, v11 + v9 * v8->f0x8_32);
        }
    }
    return v1;
}
