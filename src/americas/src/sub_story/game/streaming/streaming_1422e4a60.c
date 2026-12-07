#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4a60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_1422e4a60(struct s_1422e4a60_0 *a1, struct s_1422e4a60_1 *a2)
{
    void *v1, *v2, *v3, *v7, *v8;
    uint64_t v4, v5, v9, v10;
    uint8_t v6;
    uint32_t v11, v12;
    uint8_t local_1c8[16];
    uint8_t local_f0[16];

    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0x10_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return *(uint32_u *)a1->f0x8_64 != -1;
    }
    VCALL(v1, 3)(v1, local_f0);
    v3 = *(ptr_u *)a1->f0x0_64;
    VCALL(v3, 3)(v3, local_1c8);
    v4 = *(uint64_u *)&local_f0[8];
    v5 = *(uint64_u *)&local_1c8[8];
    if (__builtin_expect(!!(((v5 == 0) | (v4 != v5)) != 0), 0)) {
        v6 = v4 == v5;
    } else {
        v8 = *(ptr_u *)local_1c8;
        v7 = *(ptr_u *)local_f0;
        v9 = 1;
        for (;;) {
            v10 = v9 << 2;
            v11 = *(uint32_u *)(v7 + v10 - 4);
            v12 = *(uint32_u *)(v8 + v10 - 4);
            v6 = v11 == v12;
            if (v11 != v12) break;
            if (v9 < v4) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
    }
    if (v6 != 0) {
        *(uint32_u *)a1->f0x8_64 = *(uint32_u *)a1->f0x10_64;
    }
    v2 = (void *)a1->f0x10_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return *(uint32_u *)a1->f0x8_64 != -1;
}
