#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ef1d0.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"

uint64_t class_146622918::vf0(struct s_140299310_0 *a2, struct s_1420ef1d0_2 *a3, struct s_140299310_2 *a4)
{
    struct class_146622918 *self = this;
    void *v1, *v2, *v9, *v10, *v11;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v12, v13, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[96];
    uint8_t local_68[96];

    *(v256_u *)local_e8 = *(v256_u *)&self->f0x10_64;
    v1 = *(ptr_u *)local_e8;
    v2 = *(ptr_u *)&local_e8[16];
    v3 = *(v256_u *)v1;
    v4 = *(v256_u *)(((char *)(v1)) + 32);
    v5 = *(v256_u *)(((char *)(v1)) + 64);
    *(ptr_u *)local_e8 = local_68;
    *(v256_u *)local_68 = v3;
    *(v256_u *)&local_68[32] = v4;
    *(v256_u *)&local_68[64] = v5;
    v6 = *(v256_u *)v2;
    v7 = *(v256_u *)(((char *)(v2)) + 32);
    v8 = *(v256_u *)(((char *)(v2)) + 64);
    *(ptr_u *)&local_e8[16] = local_c8;
    *(v256_u *)local_c8 = v6;
    *(v256_u *)&local_c8[32] = v7;
    *(v256_u *)&local_c8[64] = v8;
    if ((*(uint8_t *)(self->f0x10_64 + 44) & 8) != 0) {
        *(uint64_u *)&local_68[64] = *(uint64_u *)(a3->f0x0_64 + 64);
    }
    if ((*(uint8_t *)(self->f0x20_64 + 44) & 8) != 0) {
        *(uint64_u *)&local_c8[64] = *(uint64_u *)(a3->f0x10_64 + 64);
    }
    v9 = (void *)self->f0x8_64;
    v10 = ((char *)((void *)a4)) + ((int64_t)(int32_t)self->f0x30_32 << 4);
    v11 = ((char *)(v10)) + 16;
    v12 = *(uint32_u *)v11;
    v13 = *(uint32_u *)(((char *)(v10)) + 20);
    v14 = *(uint32_u *)(((char *)(v10)) + 24);
    *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 416), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 400), v_fmuladd32x4(*(uint128_t *)(((char *)(v9)) + 384), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 432))));
    return sub_140299310(a2, ((struct s_140299310_1 *)(local_e8)), a4);
}
