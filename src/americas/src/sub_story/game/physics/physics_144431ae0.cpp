#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144431ae0.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"

uint64_t class_146622908::vf0(struct s_140299310_0 *a2, struct s_144431ae0_2 *a3, struct s_140299310_2 *a4)
{
    struct class_146622908 *self = this;
    void *v1, *v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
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
    v9 = (uint64_t)a4 + ((int64_t)(int32_t)self->f0x30_32 << 4) + 16;
    *(uint128_t *)v9 = v_fadd32x4(*(uint128_t *)(self->f0x8_64 + 368), *(uint128_u *)v9);
    return sub_140299310(a2, ((struct s_140299310_1 *)(local_e8)), a4);
}
