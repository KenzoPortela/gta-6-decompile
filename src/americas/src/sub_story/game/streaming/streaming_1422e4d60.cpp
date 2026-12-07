#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4d60.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/network/network_141816950.h"
#include "americas/src/sub_story/game/network/network_1422e50a0.h"

int32_t sub_1422e4d60(uint64_t a1, void *a2, void *a3)
{
    return sub_1422e4d80(a2, a3);
}

int8_t class_1461b1c70__vf5(uint64_t a1, uint8_t a2)
{
    return (a2 & 0xfe) == 12;
}

int32_t sub_1422e4d80(void *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1422e4eb0_1 *v3;
    uint64_t v4, v5;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[6];
    uint8_t local_128[8];

    *(uint32_u *)local_128 = 0x8044c160;
    v1 = (void *)VCALL(a1, 1)(a1, local_128);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1422e4eb0_1 *)sub_1422e4e70(a1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = VCALL(v1, 1)(v1);
            *(uint32_u *)local_130 = 0;
            local_154 = v4;
            *(uint16_u *)&local_130[4] = 0xff00;
            ((struct class_1461ab4b0 *)((struct class_1461ab4b0 *)local_128))->ctor(v3, ((uint64_t)(&local_154)), ((struct s_140063cc0_0 *)(local_130)));
            VCALL(a2, 14)(a2, &local_148);
            VCALL(local_128, 14)(local_128, &local_150);
            local_140 = local_150;
            v5 = local_148;
            local_138 = v5;
            v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 23))(a2, local_128, 2, &local_140, &local_138, 0);
        }
    }
    return v2;
}

void *sub_1422e4e70(void *a1)
{
    uint8_t local_14[4];

    sub_1422e5320(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, local_14)   != 0 ? a1 : NULL;
}

struct class_1461ab4b0 *class_1461ab4b0::ctor(struct s_1422e4eb0_1 *a2, uint64_t a3, struct s_140063cc0_0 *a4)
{
    struct class_1461ab4b0 *self = this;
    uint64_t v1, v4, v5;
    int32_t v2;
    void *v3, *v6;

    self->vt = ((struct class_1461ab4b0_vtbl *)((void *)&g_1461ab020));
    self->f0x8_64 = a2->f0x8_64;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    if ((void *)a2 == self) {
        v1 = (uint64_t)&g_1461ab020;
    } else {
        v2 = a2->f0xe0_32;
        v3 = ((char *)((void *)self)) + 32;
        self->f0xe0_32 = v2;
        if (v2 == 0) {
            v4 = 0;
            v1 = (uint64_t)&g_1461ab020;
        } else {
            v5 = (int64_t)v2 << 2;
            v1 = 0;
            do {
                *(uint32_u *)(((char *)(v3)) + v1) = *(uint32_u *)(((char *)((void *)a2)) + v1 + 32);
                v1 = v1 + 4;
            } while (v5 != v1);
            v4 = (int32_t)self->f0xe0_32;
        }
        self->f0x10_64 = (uint64_t)v3;
        self->f0x18_64 = v4;
    }
    self->vt = ((struct class_1461ab4b0_vtbl *)((void *)&g_1461ab4b0));
    self->f0xe8_64 = a3;
    self->f0xf0_64 = 4;
    v6 = (void *)a2->f0x0_64;
    VTCALL(v6, 15)(a2, ((char *)((void *)self)) + 248, v6, v1);
    self->f0xfc_8 = 6;
    self->f0x100_32 = a4->f0x0_32;
    self->f0x104_8 = a4->f0x4_8;
    self->f0x105_8 = a4->f0x5_8;
    return self;
}
