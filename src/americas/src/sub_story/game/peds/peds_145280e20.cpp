#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145280e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void class_1462eade0::vf1()
{
    struct class_1462eade0 *self = this;
    struct s_145280e20_32 *v1;
    struct s_145280e20_33 *v2;
    uint32_t v3, v6;
    struct s_145280e20_34 *v4;
    struct s_145280e20_35 *v5;
    struct s_145280f60_1 *v7;
    uint64_t v8, v9;
    uint8_t local_68[61];

    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    v1 = (struct s_145280e20_32 *)self->f0x90_64;
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v1)), ((struct s_140b96f50_2 *)(local_68))) != 0) {
        v2 = (struct s_145280e20_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_68[12] = v3;
        *(uint32_u *)&local_68[8] = v3;
        memcpy(((void *)(*(uint64_u *)local_68)), ((char *)((void *)self)) + 160, (uint64_t)self->f0x9c_32 << 5);
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
    }
    (void)(atomic_xchg32((uint64_t)&self->f0x9c_32, 0));
    if (*(uint8_t *)&g_1478abb80 != 1) {
        return;
    }
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    v4 = (struct s_145280e20_34 *)self->f0x88_64;
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v4)), ((struct s_140b96f50_2 *)(local_68))) == 0) {
        *(uint8_t *)&g_1478abb80 = 0;
        return;
    }
    v5 = (struct s_145280e20_35 *)v4->f0x0_64;
    v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
    *(uint32_u *)&local_68[12] = v6;
    *(uint32_u *)&local_68[8] = v6;
    if (self->f0x48_16 != 0) {
        v7 = ((struct s_145280f60_1 *)(*(ptr_u *)local_68));
        v8 = 0;
        v9 = 0;
        do {
            sub_145280f60(self, v7, ((struct s_145280f60_2 *)(self->f0x40_64 + v8)));
            v9 = v9 + 1;
            v7 = ((struct s_145280f60_1 *)(((char *)((void *)v7)) + 16));
            v8 = v8 + 176;
        } while (v9 < self->f0x48_16);
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
    *(uint8_t *)&g_1478abb80 = 0;
    return;
}

void sub_145280f60(struct class_1462eade0 *a1, struct s_145280f60_1 *a2, struct s_145280f60_2 *a3)
{
    struct s_145280f60_32 *v1;
    struct s_145280f60_34 *v2;
    struct s_145280f60_36 *v3;

    v1 = (struct s_145280f60_32 *)sub_14044b9f0(a1, ((struct s_140004550_1 *)(((char *)((void *)a3)) + 32)));
    a2->f0x0_32 = (uint32_t)((*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    v2 = (struct s_145280f60_34 *)sub_14044b9f0(a1, ((struct s_140004550_1 *)(((char *)((void *)a3)) + 72)));
    a2->f0x4_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    a2->f0x8_64 = 0;
    v3 = (struct s_145280f60_36 *)sub_14044b9f0(a1, ((struct s_140004550_1 *)(((char *)((void *)a3)) + 88)));
    if (v3 != NULL && a3->f0x88_8 != 0) {
        a2->f0x8_32 = (uint32_t)((*(uint64_u *)(v3->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        a2->f0xc_f32 = ((float)(int64_t)(uint64_t)a3->f0x68_32 + 0.5f) / (float)(int32_t)(uint32_t)v3->f0x38_16;
    }
    return;
}
