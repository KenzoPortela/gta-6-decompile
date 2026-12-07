#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455aa990.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1455aa990(struct s_1455aa990_0 *a1, struct s_1455aa990_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = ror64(((v1 * 0x88a129ea80000000) | ((v1 * 0x87c37b91114253d5) >> 33)) * 0x4cf5ad432745937f, 37) * 5;
    v4 = ((ror64(((v2 * 0x4e8b26fe00000000) | ((v2 * 0x4cf5ad432745937f) >> 31)) * 0x87c37b91114253d5, 33) + v3 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v5 = ((v3 + 0x52dce729) ^ 0x10) + v4;
    v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
    v6 = v4 + v5;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v10 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v11 = (v10 >> 33) ^ v10;
    v12 = ((v9 >> 33) ^ v9) + v11;
    a1->f0x8_64 = v11 + v12;
    a1->f0x0_64 = v12;
    return;
}
