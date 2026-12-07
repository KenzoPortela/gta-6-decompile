#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054380.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b000.h"

void sub_140054380(void *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    uint32_t v4, v11;
    uint32_t local_44;

    v1 = a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = sub_144e7a630(a2);
    if (v2 != 0) {
        v3 = (void *)(v2 + 16);
        v4 = (uint32_t)sub_144e7b000(0, v3);
        local_44 = v4;
        v5 = sub_144e7b000(1, v3);
        v6 = sub_144e7b000(2, v3);
        v7 = sub_144e7b000(3, v3);
        v8 = sub_144e7b000(4, v3);
        v9 = sub_144e7b000(5, v3);
        v10 = sub_144e7b000(6, v3);
        *(v256_u *)a1 = v_fmul32x8(v_sitof32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v4, (uint8_t)v5, 8, 8), (uint8_t)v6, 16, 8), (uint8_t)v7, 24, 8), (uint8_t)v8, 32, 8), (uint8_t)v9, 40, 8), (uint8_t)v10, 48, 8), (uint8_t)sub_144e7b000(7, v3), 56, 8))), v256(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v11 = (uint32_t)sub_144e7b000(8, v3);
        v12 = sub_144e7b000(9, v3);
        v13 = sub_144e7b000(10, v3);
        v14 = sub_144e7b000(11, v3);
        v15 = sub_144e7b000(12, v3);
        v16 = sub_144e7b000(13, v3);
        v17 = sub_144e7b000(14, v3);
        *(v256_u *)v1 = v_fmul32x8(v_sitof32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v11, (uint8_t)v12, 8, 8), (uint8_t)v13, 16, 8), (uint8_t)v14, 24, 8), (uint8_t)v15, 32, 8), (uint8_t)v16, 40, 8), (uint8_t)v17, 48, 8), (uint8_t)sub_144e7b000(15, v3), 56, 8))), v256(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    }
    return;
}
