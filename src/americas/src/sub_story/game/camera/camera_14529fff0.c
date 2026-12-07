#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529fff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

int32_t sub_14529fff0(struct s_14529fff0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7, v8;
    void *v4, *v6, *v9;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(a1->f0x28_8 == 0), 0)) {
        if (v1 == 0) {
            v2 = v1;
            a1->f0x1c_32 = 0;
            return v2;
        }
        v3 = 0;
        v2 = v1;
        for (;;) {
            v4 = (void *)a1->f0x20_64;
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = (void *)a1->f0x20_64;
                v2 = a1->f0x1c_32;
            }
            *(uint64_u *)(v4 + v5) = 0;
            v3 = v3 + 1;
            if (v3 >= (uint32_t)v2) break;
        }
        a1->f0x1c_32 = 0;
    } else {
        if (v1 != 0) {
            v7 = 0;
            for (;;) {
                v8 = v7 << 3;
                v9 = *(ptr_u *)(a1->f0x20_64 + v8);
                VCALL(v9, 0)(v9, 0);
                *(uint64_u *)(a1->f0x20_64 + v8) = 0;
                v7 = v7 + 1;
                v2 = a1->f0x1c_32;
                if (v7 >= v2) break;
            }
        } else {
            v2 = v1;
        }
        *(uint128_u *)((void *)a1 + 24) = 0;
    }
    return v2;
}
