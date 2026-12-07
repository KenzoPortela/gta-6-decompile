#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b66c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

int8_t sub_1414b66c0(uint8_t a1, struct s_1414b66c0_1 *a2)
{
    uint8_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(((uint32_t)28 >> ((uint32_t)a1 & 0x1f)) & 1), 1)) {
        local_c = 0;
        ((void (*)(FD_ANYARGS))sub_1414b6700)(*(uint64_u *)(a2->f0x8_64 + 32), &local_c, 28);
        v1 = local_c != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1414b6700(struct s_1414b6700_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    uint32_t v5, v8;

    if (__builtin_expect(!!(a1->f0x10_8 != 6), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    } else {
        v1 = a1->f0x9a_16;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x88_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = *(uint32_u *)a2;
        do {
            v6 = v2 + (v4 << 1);
            v7 = *(uint64_u *)v6;
            if ((*(uint64_u *)(v6 + 8) | v7) != 0 && v7 != 2 && v7 != 0x200000000 && v7 != 0x400000000 && *(uint64_u *)(a1->f0x70_64 + v4) != 0) {
                v8 = v5 + 1;
                *(uint32_u *)a2 = v8;
                v5 = v8;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
