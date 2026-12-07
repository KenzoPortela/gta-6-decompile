#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"

uint64_t sub_140053f70(struct s_140053f70_0 *a1)
{
    struct s_140053f70_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9;
    uint64_t v3, v10;

    v1 = (struct s_140053f70_32 *)((fn_t)a1->f0x0_64)(a1->f0x18_64, 272);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x20_32;
    if ((int32_t)v2 < 16) {
        v3 = 16;
        a1->f0x20_32 = v3;
    } else if (v2 > 4096) {
        v3 = 4096;
        a1->f0x20_32 = v3;
    } else {
        v3 = v2;
    }
    v4 = a1->f0x24_32;
    if ((int32_t)v4 < 16) {
        v5 = 16;
        a1->f0x24_32 = v5;
    } else if (v4 > 4096) {
        v6 = 4096;
        a1->f0x24_32 = v6;
    }
    v7 = a1->f0x28_32;
    if ((int32_t)v7 > 15) {
        if (v7 >= 4097) {
            v8 = 4096;
            a1->f0x28_32 = v8;
        }
    } else {
        v9 = 16;
        a1->f0x28_32 = v9;
    }
    v1->f0xf8_64 = sub_144e76d70(a1, "Mesh Edges", 128, v3);
    v1->f0x100_64 = sub_144e76d70(a1, "Mesh Vertices", 80, a1->f0x24_32);
    v10 = sub_144e76d70(a1, "Mesh Faces", 40, a1->f0x28_32);
    v1->f0x108_64 = v10;
    if (v1->f0xf8_64 != 0) {
        if (v10 == 0 || v1->f0x100_64 == 0) {
            return 0;
        }
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)v1;
        v1->f0x10_64 = 0;
        v1->f0x58_64 = (uint64_t)&v1->f0x50_64;
        v1->f0x50_64 = (uint64_t)&v1->f0x50_64;
        v1->f0x74_16 = 0;
        *(uint128_u *)((void *)v1 + 96) = 0;
        v1->f0x78_64 = (uint64_t)&v1->f0x78_64;
        v1->f0x80_64 = (uint64_t)&v1->f0xb8_64;
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 148) = v256(0, 0, 0, 0);
        v1->f0xb8_64 = (uint64_t)&v1->f0xb8_64;
        v1->f0xc0_64 = (uint64_t)&v1->f0x78_64;
        *(v256_u *)((void *)v1 + 200) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 212) = v256(0, 0, 0, 0);
        return (uint64_t)v1;
    }
    return 0;
}
