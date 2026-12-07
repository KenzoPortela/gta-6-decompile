#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144858060.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

void class_1461de410::vf2(struct s_144858060_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct class_1461de410 *self = this;
    struct s_144858060_32 *v1;
    struct s_144858060_33 *v2;
    float v3, v5, v7, v9, v10, v11, v12, v15, v17, v18;
    uint32_t v4, v6, v8, v13, v14, v16, v19, v20;
    v256_t v21, v22, v23;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[49];
    uint8_t local_90[49];

    if (a2 == NULL || a2->f0x0_8 != 14) {
        return;
    }
    self->f0xe0_64 = (uint64_t)a2;
    sub_144f86dc0(((struct s_140004c80_0 *)(local_90)));
    sub_144f86dc0(((struct s_140004c80_0 *)(local_c8)));
    sub_144dd3330(((void *)(a2->f0x25_32)), &local_cc);
    sub_144f86e10(((struct s_140004c80_0 *)(local_90)), local_cc);
    sub_144dd3330(((void *)(*(uint32_u *)(self->f0xe0_64 + 41))), &local_d0);
    sub_144f86e10(((struct s_140004c80_0 *)(local_c8)), local_d0);
    v1 = ((struct s_144858060_32 *)(*(ptr_u *)&local_90[32]));
    if (v1 != NULL) {
        v2 = ((struct s_144858060_32 *)(*(ptr_u *)&local_c8[32]));
        if (v2 != NULL) {
            if (*(uint8_t *)&local_c8[48] == 4 && *(uint8_t *)&local_90[48] == 4) {
                if (v1->f0x10_32 == 3 && v2->f0x10_32 == 3) {
                    v3 = v1->f0x14_f32;
                    v4 = v1->f0x18_32;
                    v5 = v1->f0x1c_f32;
                    v6 = v1->f0x20_32;
                    v7 = v1->f0x24_f32;
                    v8 = v1->f0x28_32;
                    self->f0x168_f32 = v3;
                    self->f0x16c_32 = v4;
                    v9 = v5 - v3;
                    self->f0x174_f32 = v5;
                    self->f0x178_32 = v6;
                    self->f0x180_f32 = v7;
                    self->f0x184_32 = v8;
                    self->f0x170_32 = (uint32_t)-(int32_t)(0.0f < v9) & as_u32(1.0f / v9);
                    v10 = v7 - v5;
                    self->f0x17c_32 = (uint32_t)-(int32_t)(0.0f < v10) & as_u32(1.0f / v10);
                    v11 = v2->f0x14_f32;
                    v12 = v2->f0x1c_f32;
                    v13 = v2->f0x18_32;
                    v14 = v2->f0x20_32;
                    v15 = v2->f0x24_f32;
                    v16 = v2->f0x28_32;
                    self->f0x188_f32 = v11;
                    v17 = v12 - v11;
                    self->f0x18c_32 = v13;
                    self->f0x194_f32 = v12;
                    self->f0x198_32 = v14;
                    self->f0x1a0_f32 = v15;
                    self->f0x1a4_32 = v16;
                    self->f0x190_32 = (uint32_t)-(int32_t)(0.0f < v17) & as_u32(1.0f / v17);
                    v18 = v15 - v12;
                    self->f0x19c_32 = (uint32_t)-(int32_t)(0.0f < v18) & as_u32(1.0f / v18);
                }
            }
        }
    }
    v19 = a6;
    v20 = a5;
    if (*(uint16_u *)(self->f0xe0_64 + 5) == 0) {
        v21 = *(v256_u *)&self->f0x188_32;
        *(v256_u *)(((char *)((void *)self)) + 232) = *(v256_u *)&self->f0x168_32;
        *(v256_u *)(((char *)((void *)self)) + 264) = v21;
    } else {
        v22 = *(v256_t *)&g_146181840;
        *(v256_u *)(((char *)((void *)self)) + 232) = v22;
        *(v256_u *)(((char *)((void *)self)) + 264) = v22;
    }
    v23 = *(v256_u *)(((char *)((void *)self)) + 232);
    *(v256_u *)(((char *)((void *)self)) + 328) = *(v256_u *)(((char *)((void *)self)) + 264);
    *(v256_u *)(((char *)((void *)self)) + 296) = v23;
    ((struct class_146682670 *)((struct class_146682670 *)self))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v20, v19);
    return;
}
