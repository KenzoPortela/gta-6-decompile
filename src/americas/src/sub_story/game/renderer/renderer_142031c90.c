#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031c90.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

struct s_142031c90_16 *sub_142031c90(uint128_t a1)
{
    struct s_142031c90_16 *v1;
    uint128_t v2;
    v256_t v3, v4;

    v1 = (struct s_142031c90_16 *)((void * (*)(FD_ANYARGS))sub_144e333d0)(1008, 0, 8, 0,   &v2);
    if (v1 != NULL) {
        v3 = concat256_128(v2, a1);
        v4 = v_eq32x8(v3, v3);
        v1->f0x3d8_32 = 0;
        v1->f0x3d0_64 = 0;
        *(v256_u *)v1 = v4;
        *(v256_u *)((void *)v1 + 32) = v4;
        memset((void *)v1 + 64, 0, 512);
        *(uint64_u *)((void *)v1 + 576) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 584) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 592) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 600) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 608) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 616) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 624) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 632) = 0xff00ff00ff00ff;
        *(v256_u *)((void *)v1 + 704) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 736) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 768) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 800) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 640) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 648) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 656) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 664) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 672) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 680) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 688) = 0xff00ff00ff00ff;
        *(uint64_u *)((void *)v1 + 696) = 0xff00ff00ff00ff;
        *(v256_u *)((void *)v1 + 832) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 864) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 896) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 928) = v256(0, 0, 0, 0);
        v1->f0x3e0_32 = 0;
        *(uint128_u *)((void *)v1 + 960) = 0;
        v1->f0x3e8_8 = (v1->f0x3e8_8 & 0xf0) + 1;
    }
    return v1;
}
