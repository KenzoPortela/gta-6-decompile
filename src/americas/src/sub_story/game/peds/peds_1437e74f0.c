#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e74f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_140a0e140.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1437e74f0(uint32_t a1, void *a2, struct s_144e258f0_0 *a3, struct s_1437e74f0_3 *a4, uint64_t a5)
{
    struct s_1437e74f0_33 *v1;
    uint64_t v2, v4, v10, v11;
    void *v3, *v9, *v15;
    struct s_1437e74f0_32 *v5;
    uint8_t v6;
    uint32_t v7, v12, v13, v14;
    struct s_140a0e140_0 *v8;

    v1 = (struct s_1437e74f0_33 *)a5;
    if (a4 == NULL) {
        return;
    }
    if (a4->f0x170_64 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = (void *)v1 + 8;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a2 + v4);
        if (v5->f0x96_8 != 1) {
            v6 = 0;
        } else {
            v7 = v5->f0x7c_32;
            v8 = (struct s_140a0e140_0 *)sub_144e258f0(a3);
            v6 = (uint8_t)sub_140a0e140(v8, a4->f0x170_64, v7, 0);
        }
        if (v1->f0x4_32 > 31) goto continue_b13;
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = sub_144e258f0(a3);
            v10 = VCALL(v9, 6)(v9, v11, a4);
        }
        if ((~v6 & (v10 == 0)) == 0) {
            v12 = v5->f0x80_32;
            v13 = v5->f0x84_32;
            v14 = v1->f0x4_32;
            v1->f0x4_32 = v14 + 1;
            v15 = v3 + (uint64_t)v14 * 24;
            *(uint64_u *)v15 = v10;
            *(uint32_u *)(v15 + 8) = v13;
            *(uint32_u *)(v15 + 16) = v12;
        }
    continue_b13:
        v4 = v4 + 8;
    } while (v2 != v4);
    return;
}
