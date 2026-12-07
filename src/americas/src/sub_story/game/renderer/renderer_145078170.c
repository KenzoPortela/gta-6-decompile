#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145078170.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

void sub_145078170(void *a1, uint8_t a2, struct s_145078170_2 *a3)
{
    uint64_t v1, v7, v10, v11, v14, v18, v19;
    void *v2, *v3, *v4, *v9, *v12, *v13, *v17;
    int32_t v5, v6, v8, v16, v20;
    struct s_145078170_32 *v15;

    v1 = *(uint64_u *)(a3->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_1450b1cc0), 0)) {
        sub_1450b1cc0(a3, a1);
    } else if (v1 == (uint64_t)class_1465ea210__vf3) {
        class_1465ea210__vf3((struct class_1465ea210 *)a3, a1);
    } else if (v1 != (uint64_t)sub_1401b5550) {
        ((fn_t)v1)(a3, a1);
    } else {
        sub_1401b5550(a3, a1);
    }
    v2 = a1 + ((uint32_t)a2 << 4);
    v3 = v2 + 96;
    v4 = v2 + 100;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 == *(uint32_u *)v3), 0)) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = sub_144d9c140(8, (uint64_t)v6 << 3);
        v8 = *(uint32_u *)v4;
        if (v8 != 0) {
            v9 = *(ptr_u *)(v2 + 104);
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    v13 = v9 + v11;
                    *(uint64_u *)v12 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                }
                v11 = v11 + 8;
            } while (v10 != v11);
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v9 + v14);
                if (v15 == NULL) goto continue_b17;
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            continue_b17:
                v14 = v14 + 8;
            } while (v10 != v14);
        }
        v17 = v2 + 104;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint64_u *)v17 = v7;
        *(uint32_u *)v3 = v6;
        v19 = *(uint32_u *)v4;
    } else {
        v19 = v5;
        v7 = *(uint64_u *)(v2 + 104);
    }
    *(uint32_u *)v4 = v19 + 1;
    if (v7 != 0) {
        *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v19 << 3)) = a3;
        v20 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    }
    return;
}
