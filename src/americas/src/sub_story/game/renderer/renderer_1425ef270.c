#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef270.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"

void sub_1425ef270(struct s_1425ef270_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint32_t v2;
    uint64_t local_68;
    uint8_t local_58[32];

    v1 = (void *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    v2 = a6;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1 + 32;
    v5 = (void *)a1 + 48;
    v6 = (void *)a1 + 64;
    *(uint128_t *)v3 = *(uint128_t *)v1;
    *(uint128_t *)v4 = *(uint128_t *)(v1 + 16);
    *(uint128_t *)v5 = *(uint128_t *)(v1 + 32);
    *(uint128_t *)v6 = *(uint128_t *)(v1 + 48);
    a1->f0x50_32 = v2;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_145434ae0(local_58, (void *)a1 + 8, 4);
    sub_145434ae0(local_58, (void *)a1 + 12, 4);
    sub_145434ae0(local_58, v3, 16);
    sub_145434ae0(local_58, v4, 16);
    sub_145434ae0(local_58, v5, 16);
    sub_145434ae0(local_58, v6, 16);
    sub_140985590(local_58, &local_68);
    a1->f0x58_64 = local_68;
    return;
}
