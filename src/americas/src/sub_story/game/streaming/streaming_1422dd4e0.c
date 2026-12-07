#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422dd4e0.h"
#include "americas/src/sub_story/game/control/control_1422dd400.h"

int32_t sub_1422dd4e0(struct s_1422dd4e0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    void *v3, *v5;
    uint64_t v6, v7, v8, v10;
    int32_t v9, v11;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        v2 = v1;
        a1->f0xb2a_8 = 1;
        return v2;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(uint32_u *)a2;
    v5 = v3;
    v6 = 0;
    v7 = (uint64_t)v1 << 3;
    while (v4 != *(uint32_u *)v5) {
        if (v7 == 8) {
            v2 = v1;
            a1->f0xb2a_8 = 1;
            return v2;
        }
        v5 = v5 + 8;
        v6 = v6 + 1;
        v7 = v7 - 8;
    }
    v8 = (uint64_t)v5 - (uint64_t)v3;
    if ((uint32_t)(~v8 >> 3) == 0) {
        v2 = v1;
    } else {
        v9 = (uint32_t)v1 - 1;
        if (v9 <= (int32_t)(((uint32_t)v8 >> 3) & 0xffff)) {
            v2 = v9;
        } else {
            do {
                v10 = a1->f0x20_64 + (v6 << 3);
                *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                v6 = v6 + 1;
                v11 = (uint32_t)a1->f0x28_16 - 1;
            } while (v11 > (int32_t)v6);
            v2 = v11;
        }
        a1->f0x28_16 = v2;
        *(uint32_u *)a2 = 0xffffffff;
    }
    a1->f0xb2a_8 = 1;
    return v2;
}
