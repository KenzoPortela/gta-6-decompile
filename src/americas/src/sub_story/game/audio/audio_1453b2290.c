#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453b2290.h"
#include "americas/src/sub_story/game/audio/audio_144e65300.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3b30.h"
#include "americas/src/sub_story/game/peds/peds_1456b1080.h"

void sub_1453b2290(struct s_1453b2290_0 *a1, void *a2)
{
    uint32_t v1, v8, v11, v12, v15, v16, v19;
    uint64_t v2, v3, v6, v7, v9, v10, v13, v14, v17, v18;
    void *v4, *v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1)   == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 88);
        if (__builtin_expect(!!(v2 != (uint64_t)sub_1454c3b30), 0)) {
            if (v2 == (uint64_t)sub_1456b1080) {
                v3 = 1;
            } else {
                v3 = ((fn_t)v2)(a1);
            }
        } else {
            v3 = *(uint32_u *)(a1->f0x70_64 + 4);
        }
        if (v1 >= (uint32_t)v3) break;
        v4 = (void *)VCALL(a1, 17)(a1, v1);
        if (v4 == NULL) goto continue_b15;
        v5 = *(ptr_u *)v4;
        v6 = *(uint64_u *)(v5 + 64);
        if (v6 != (uint64_t)class_1466236a0__vf8) {
            v7 = ((fn_t)v6)(v4, 0);
            v5 = *(ptr_u *)v4;
        } else {
            v7 = sub_144e65310(v4 + 32, 0);
        }
        v8 = (uint32_t)v7 | *(uint32_u *)a2;
        *(uint32_u *)a2 = v8;
        v9 = *(uint64_u *)(v5 + 64);
        if (__builtin_expect(!!(v9 != (uint64_t)class_1466236a0__vf8), 0)) {
            v10 = ((fn_t)v9)(v4, 1);
            v11 = *(uint32_u *)a2;
            v5 = *(ptr_u *)v4;
        } else {
            v10 = sub_144e65310(v4 + 32, 1);
            v11 = v8;
        }
        v12 = v11 | (uint32_t)v10;
        *(uint32_u *)a2 = v12;
        v13 = *(uint64_u *)(v5 + 64);
        if (v13 != (uint64_t)class_1466236a0__vf8) {
            v14 = ((fn_t)v13)(v4, 2);
            v15 = *(uint32_u *)a2;
            v5 = *(ptr_u *)v4;
        } else {
            v14 = sub_144e65310(v4 + 32, 2);
            v15 = v12;
        }
        v16 = v15 | (uint32_t)v14;
        *(uint32_u *)a2 = v16;
        v17 = *(uint64_u *)(v5 + 64);
        if (v17 != (uint64_t)class_1466236a0__vf8) {
            v18 = ((fn_t)v17)(v4, 3);
            v19 = *(uint32_u *)a2;
        } else {
            v18 = sub_144e65310(v4 + 32, 3);
            v19 = v16;
        }
        *(uint32_u *)a2 = v19 | (uint32_t)v18;
    continue_b15:
        v1 = v1 + 1;
    }
    return;
}
