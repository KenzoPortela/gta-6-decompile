#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140754f60.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"

void sub_140754f60(struct s_140754f60_0 *a1, struct s_140754f60_1 *a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v8, v11, v12;
    void *v5, *v6, *v7, *v14;
    uint32_t v9, v13;
    uint8_t v10;
    uint8_t local_58[41];

    v1 = a1->f0x7c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = (void *)(a1->f0x80_64 + v4);
        v6 = v5 - 8;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            memmove(v6, v5, v3 + ((uint64_t)a1->f0x7c_32 << 3));
            a1->f0x7c_32 = a1->f0x7c_32 - 1;
        } else {
            v8 = VCALL(v7, 1)(v7);
            v9 = a2->f0x18_32;
            v10 = a2->f0x28_8;
            v11 = a2->f0x20_64;
            v13 = a2->f0x0_32;
            v12 = a2->f0x8_64;
            *(uint32_u *)&local_58[16] = a2->f0x10_32;
            *(uint32_u *)&local_58[20] = v8;
            *(uint32_u *)&local_58[24] = v9;
            *(uint64_u *)&local_58[32] = v11;
            *(uint8_t *)&local_58[40] = v10;
            v14 = *(ptr_u *)(a1->f0x80_64 + v4 - 8);
            VCALL(v14, 2)(v14, local_58, v10, v11, v13, v12);
        }
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}
