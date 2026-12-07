#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f6190.h"

void sub_1453f6190(struct s_1453f6190_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v10, v14;
    uint8_t v3;
    uint128_t v4, v7, v8, v9, v11, v12, v15;
    void *v5, *v6;
    float v13;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    __unknown("unlifted vcvtps2ph",   a4,   &v4);
    v5 = (void *)a1 + (uint64_t)(uint32_t)a2 * 24;
    v6 = v5 + ((uint64_t)a3 << 3);
    *(uint16_u *)(v6 + 288) = v4;
    __unknown("unlifted vcvtps2ph",   v2,   &v7);
    *(uint16_u *)(v6 + 290) = v7;
    __unknown("unlifted vcvtps2ph",   v1,   &v8);
    *(uint16_u *)(v6 + 292) = v8;
    *(uint8_t *)(v6 + 294) = v3;
    v9 = *(uint32_u *)(v5 + 296);
    v10 = a1->f0x1dc_32 & ~((uint32_t)1 << ((uint32_t)a2 & 0x1f));
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v5 + 288),   &v11);
    __unknown("unlifted vcvtph2ps",   v9,   &v12);
    v13 = as_f32((uint32_t)v11) * as_f32((uint32_t)v12);
    v14 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v5 + 304),   &v15);
    a1->f0x1dc_32 = v10 | (v14 & -(int32_t)(v13 * as_f32((uint32_t)v15) == 0.0f));
    if ((a1->f0x214_8 & 1) != 0 && (a1->f0xfe_8 & 3) == 2) {
        a1->f0x1e4_32 = a1->f0x1e4_32 | ((uint32_t)1 << ((uint8_t)((uint32_t)(a2 * 3) + a3) & 0x1f));
    }
    return;
}
