#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440b3080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_1440b3080(struct s_140b43950_0 *a1, struct s_1440b3080_1 *a2)
{
    struct s_1440b3080_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1440b3080_33 *v4;
    void *v7;

    if ((uint8_t)sub_140b081e0(a1, a2) == 0) {
    L_1440b3152:
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1440b3080_32 *)sub_1450da490(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1050_64 != 0) {
        if ((int32_t)v1->f0x1060_32 > 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v2 = v1->f0x548_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) goto L_1440b3152;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto L_1440b3152;
        v1 = (struct s_1440b3080_32 *)sub_1450da490(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
        if (v1 == NULL || v1->f0x1050_64 == 0) goto L_1440b3152;
        if ((int32_t)v1->f0x1060_32 > 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
