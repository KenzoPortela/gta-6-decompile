#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14211c650.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1640.h"

void sub_14211c650(struct s_14211c650_0 *a1, void *a2, float a3)
{
    void *v1, *v5;
    v256_t v2, v6;
    uint64_t v3;
    uint32_t v4, v7;

    if ((uint32_t)sub_140cb1640(*(uint16_u *)(a1->f0x28_64 + 120)) != 0) {
        v1 = (void *)a1->f0x20_64;
        v2 = zext256_32(as_u32(a3));
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v1 + v3;
            v6 = *(v256_t *)v5;
            v7 = v4 + 1;
            *(v256_t *)v5 = v_fmuladd32x8(v_fsub32x8(*(v256_t *)(a2 + v3), v6), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), v6);
            if (v7 < (uint32_t)sub_140cb1640(*(uint16_u *)(a1->f0x28_64 + 120))) {
                v3 = v3 + 32;
                v4 = v7;
            } else {
                break;
            }
        }
    }
    return;
}
