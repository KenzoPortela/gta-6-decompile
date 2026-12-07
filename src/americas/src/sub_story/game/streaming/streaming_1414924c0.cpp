#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414924c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/peds/peds_141434690.h"
#include "americas/src/sub_story/game/streaming/streaming_1414927b0.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

struct class_146688960 *class_146688960::ctor(struct s_1401cb250_32 *a2)
{
    struct class_146688960 *self = this;
    void *v1, *v11, *v12, *v21, *v22;
    uint64_t v2, v4, v5, v6, v7, v10, v14, v15, v16, v17, v20;
    struct s_1414924c0_32 *v3;
    bool v8, v18;
    uint32_t v9, v19;
    struct s_1414924c0_33 *v13;

    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = self->f0x10_8 & 0xfc;
    v1 = ((char *)((void *)self)) + 96;
    self->f0x18_64 = 0;
    self->vt = ((struct class_146688960_vtbl *)((void *)&g_146688960));
    sub_1414927b0(((struct s_1414927b0_0 *)(v1)));
    self->f0x300_64 = 0x1ffff0001ffff;
    *(uint128_u *)&self->f0x308_64 = 0;
    self->f0x318_8 = self->f0x318_8 & 0xf0;
    self->f0x31c_8 = self->f0x31c_8 & 0xf8;
    self->f0x320_32 = 0xffffffff;
    self->f0x328_64 = 0;
    self->f0x330_64 = 0x800000000fffffff;
    self->f0x338_64 = 0;
    self->f0x348_64 = (uint64_t)a2 + 728;
    self->f0x350_8 = self->f0x350_8 & 0xfc;
    self->f0x358_64 = 0;
    self->f0x340_64 = (uint64_t)&g_14670be20;
    *(uint128_t *)(((char *)((void *)self)) + 864) = 0;
    self->f0x370_32 = 0x1ffff;
    self->f0x378_64 = 0;
    self->f0x380_32 = 0;
    sub_1414926e0(((struct s_1414926e0_0 *)(self->f0x8_64 + 16)), ((struct s_1414926e0_0 *)(v1)));
    v2 = *(uint64_u *)(self->f0x8_64 + 752);
    if (v2 != 0) {
        self->f0x70_64 = v2;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            sub_1453c8060(v12);
            self->f0x308_64 = (uint64_t)v12;
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v20 = v13->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                    v21 = (void *)v13->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v22);
                    }
                    sub_1453c8060(v22);
                    self->f0x310_64 = (uint64_t)v22;
                    return self;
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1414926e0(struct s_1414926e0_0 *a1, struct s_1414926e0_1 *a2)
{
    v256_t v1, v2;

    memcpy(a2, a1, 288);
    a2->f0x120_64 = a1->f0x120_64;
    a2->f0x128_32 = a1->f0x128_32;
    v1 = *(v256_u *)(((char *)((void *)a1)) + 300);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 332);
    *(v256_u *)(((char *)((void *)a2)) + 348) = *(v256_u *)(((char *)((void *)a1)) + 348);
    *(v256_u *)(((char *)((void *)a2)) + 332) = v2;
    *(v256_u *)(((char *)((void *)a2)) + 300) = v1;
    a2->f0x17c_64 = a1->f0x17c_64;
    a2->f0x184_64 = a1->f0x184_64;
    a2->f0x18c_64 = a1->f0x18c_64;
    memcpy(((char *)((void *)a2)) + 404, ((char *)((void *)a1)) + 404, 261); return;
}
