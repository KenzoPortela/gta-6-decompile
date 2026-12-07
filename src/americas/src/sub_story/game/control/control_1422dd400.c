#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422dd400.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"

int32_t sub_1422dd400(struct s_1422dd400_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8;
    uint16_t v3;
    void *v4;
    uint64_t v9;

    v1 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    v2 = v1 + 1;
    v4 = (void *)a1->f0x20_64;
    v3 = a1->f0x28_16;
    v5 = v2;
    v6 = 0xfffffffe;
    for (;;) {
        if (v5 != 0) {
            if ((uint8_t)sub_1422dd4b0(v4, v3, v5) == 0) break;
        }
        v7 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
        v8 = v7 + 1;
        if (v6 == 1) {
            v5 = v8;
            break;
        }
        v5 = v8;
        v6 = v6 - 1;
    }
    if (v3 != a1->f0x2a_16) {
        v9 = v3;
    } else {
        sub_141cbfab0((void *)a1 + 32, (uint64_t)v3 + 16, v3);
        v9 = a1->f0x28_16;
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x28_16 = v9 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v9 << 3)) = v5;
    *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v9 << 3) + 4) = a2;
    a1->f0xb2a_8 = 1;
    return v5;
}

uint64_t sub_1422dd4b0(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a1;
    v2 = (uint32_t)a2 << 3;
    while (*(uint32_u *)v1 != a3) {
        if (v2 == 8) {
            return 0;
        }
        v1 = v1 + 8;
        v2 = v2 - 8;
    }
    v3 = (uint64_t)v1 - (uint64_t)a1;
    return ((v3 >> 3) & 0xffffffffffffff00) | (uint8_t)((int32_t)(uint32_t)(v3 >> 3) > 0);
}
