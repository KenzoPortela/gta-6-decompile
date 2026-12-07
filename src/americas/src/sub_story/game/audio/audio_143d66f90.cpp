#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d66f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_14529e990.h"
#include "americas/src/sub_story/game/camera/camera_14529f2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146545ae0::vf5(uint8_t a2)
{
    struct class_146545ae0 *self = this;
    uint64_t rdi;
    uint32_t v1, v10;
    uint64_t v2, v5, v13;
    void *v3, *v12, *v14;
    struct s_143d66f90_33 *v4;
    uint8_t v6, v7, v8, v9;
    struct s_143d66f90_35 *v11;
    struct class_146545ae0 *v15;
    uint64_t local_48;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = self->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 233);
    if ((*(uint8_t *)v3 & 8) != 0) {
        return v1;
    }
    v4 = (struct s_143d66f90_33 *)sub_144da0df0(*(uint32_u *)(v2 + 156));
    if (v4 == NULL) {
        v5 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | self->f0x58_8);
        v6 = 0;
    } else {
        v7 = v4->f0x60_8;
        v6 = v7;
        v8 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | self->f0x58_8);
        v5 = v8 & (uint8_t)(v7 == 0 ? (uint32_t)v8 : (uint32_t)(a2 ^ 1));
    }
    v9 = self->f0x4d0_8;
    if (v9 != 2) {
        v10 = *(uint32_u *)&g_149c3a8f0;
        if (v9 == 1) {
            if ((uint8_t)v5 == 0) {
                if (v10 != 0) {
                    self->f0x4d0_8 = 2;
                    goto L_b30;
                }
                goto L_b30;
            }
        } else {
            if (v9 != 0) goto L_b32;
            if (v10 == 0) {
                if ((uint8_t)v5 == 0) goto L_b30;
            } else {
                self->f0x4d0_8 = 1;
                if ((uint8_t)v5 == 0) {
                    self->f0x4d0_8 = 2;
                    goto L_b30;
                }
            }
        }
        local_48 = (uint64_t)&self->f0x4d0_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_143d66f90_35 *)self->f0x500_64;
        v12 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        self->f0x4d8_64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120);
        v13 = v11->f0x60_64;
        if (v10 == 0) {
            if (v13 != 0) {
                ((fn_t)v13)(v12);
            }
            if (v12 != NULL) {
                *(ptr_u *)v12 = self;
                *(uint8_t *)(((char *)(v12)) + 8) = v6;
                *(uint64_u *)(((char *)(v12)) + 16) = v2;
            }
            v14 = ((char *)((void *)self)) + 1256;
            v11->f0x50_64 = (uint64_t)sub_143d671b0;
            v11->f0x58_64 = (uint64_t)sub_141b7b630;
            v11->f0x60_64 = (uint64_t)sub_140004380;
            sub_14047ecf0(((struct s_14047ecf0_0 *)(((char *)((void *)self)) + 1232)), ((struct s_140088aa0_34 *)(v14)));
            sub_1450f6bb0(((struct class_1465e5e40 *)(v14)));
            self->f0x4d0_8 = 2;
            return 0;
        }
        if (v13 != 0) {
            ((fn_t)v13)(v12);
        }
        if (v12 == NULL) {
            v15 = ((struct class_146545ae0 *)(*(ptr_u *)v12));
        } else {
            *(ptr_u *)v12 = self;
            *(uint8_t *)(((char *)(v12)) + 8) = v6;
            *(uint64_u *)(((char *)(v12)) + 16) = v2;
            v15 = self;
        }
        v11->f0x50_64 = (uint64_t)sub_143d671b0;
        v11->f0x58_64 = (uint64_t)sub_141b7b630;
        v11->f0x60_64 = (uint64_t)sub_140004380;
        sub_14529f2f0(((struct class_146377e70 *)(v15)));
        if (*(uint8_t *)(((char *)(v12)) + 8) != 0) {
            self->f0x4d0_8 = 2;
        } else {
            v15->f0x578_8 = 1;
            self->f0x4d0_8 = 2;
        }
    }
L_b30:
    if (v6 != 0) {
        if ((uint8_t)sub_143d671e0(self, a2) == 0) {
            return 0;
        }
    }
L_b32:
    self->f0x4d0_8 = 0;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
    return v1;
}

void sub_143d671b0(struct s_143d671b0_0 *a1)
{
    struct s_143d671b0_32 *v1;

    v1 = (struct s_143d671b0_32 *)a1->f0x0_64;
    sub_14529f2f0(((struct class_146377e70 *)(v1)));
    if (a1->f0x8_8 == 0) {
        v1->f0x578_8 = 1;
    }
    return;
}

int8_t sub_143d671e0(struct class_146545ae0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4;
    struct s_143d671e0_32 *v5;
    uint64_t v6;

    a1->f0x15d_8 = a2;
    if (*(uint32_u *)&g_149c3a8f0 != 0 || *(uint8_t *)&g_14a9514e0 != 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v1 = *(uint8_t *)&g_1492e3328;
        v2 = 1;
        v3 = *(uint8_t *)&g_1492e3329;
    }
    v4 = ((char *)((void *)a1)) + 104;
    v5 = (struct s_143d671e0_32 *)sub_1451a56d0(((struct class_146628a10 *)(a1->f0x78_64)));
    if (v5 != NULL) {
        a1->f0x60_32 = (a1->f0x60_32 & 0xfffffbff) | (-(uint32_t)v5->f0x230_8 & 0x400);
    }
    v6 = sub_14529e990(((struct class_1463cbe70 *)(v4)), *(uint32_u *)(((char *)(sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 104), 0, v1, v3, v2, 1);
    if ((uint8_t)v6 != 0) {
        a1->f0x15d_8 = 0;
    }
    return v6;
}
