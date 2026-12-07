#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142db58e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/scene/scene_141b39450.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1427502b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144f20f20.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_14529e990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146377e70::vf5(uint8_t a2, uint64_t x1)
{
    struct class_146377e70 *self = this;
    uint64_t r15;
    uint64_t rdi;
    uint64_t v1, v8, v13;
    uint32_t v2, v7;
    struct s_142db58e0_33 *v3, *v16;
    struct s_142db58e0_34 *v4;
    uint8_t v5, v6, v9, v11;
    bool v10;
    struct s_142db58e0_37 *v12;
    void *v14, *v15;
    struct class_146377e70 *v17;
    struct s_142db58e0_38 *v18;
    uint64_t local_48;

    v1 = self->f0x8_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = (struct s_142db58e0_33 *)(v1 & 0xfffffffffffffff0);
    if ((v3->f0xe9_8 & 8) != 0) {
        return v2;
    }
    v4 = (struct s_142db58e0_34 *)sub_144e371c0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x63_8 & 2) >> 1;
    }
    v6 = *(uint8_t *)&g_147c34218;
    v7 = (r15 & 0xffffffffffffff00) | v6;
    v8 = sub_144f20f20(v1, self->f0x58_8);
    if (((uint8_t)v8 & v5) == 1) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v6 & a2) ^ 1);
    }
    v9 = self->f0x590_8;
    v10 = *(uint32_u *)&g_149c3a8f0 == 0;
    if (v9 != 2) {
        v11 = v10 & v6;
        if (v9 == 1) {
            if ((uint8_t)v8 == 0) {
                if (v11 == 0) {
                    self->f0x590_8 = 2;
                    goto L_b34;
                }
                goto L_b34;
            }
        } else {
            if (v9 != 0) goto L_b36;
            if (v11 == 0) {
                self->f0x590_8 = 1;
                if ((uint8_t)v8 == 0) {
                    self->f0x590_8 = 2;
                    goto L_b34;
                }
            } else if ((uint8_t)v8 == 0) goto L_b34;
        }
        local_48 = (uint64_t)&self->f0x590_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        self->f0x598_64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120);
        v12 = (struct s_142db58e0_37 *)self->f0x5c0_64;
        v13 = v12->f0x60_64;
        v14 = (void *)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        if (v11 != 0) {
            if (v13 != 0) {
                ((fn_t)v13)(v14);
            }
            if (v14 != NULL) {
                *(ptr_u *)v14 = v3;
                *(ptr_u *)(((char *)(v14)) + 8) = self;
                *(uint8_t *)(((char *)(v14)) + 16) = v5;
            }
            v15 = ((char *)((void *)self)) + 1448;
            v12->f0x50_64 = (uint64_t)sub_142db5b40;
            v12->f0x58_64 = (uint64_t)sub_141b7b630;
            v12->f0x60_64 = (uint64_t)sub_140004380;
            sub_14047ecf0(((struct s_14047ecf0_0 *)(((char *)((void *)self)) + 1424)), ((struct s_140088aa0_34 *)(v15)));
            sub_1450f6bb0(((struct class_1465e5e40 *)(v15)));
            self->f0x590_8 = 2;
            return 0;
        }
        if (v13 != 0) {
            ((fn_t)v13)(v14);
        }
        if (v14 == NULL) {
            v16 = ((struct s_1427502b0_32 *)(*(ptr_u *)v14));
            v17 = ((struct class_146377e70 *)(*(ptr_u *)(((char *)(v14)) + 8)));
        } else {
            *(ptr_u *)v14 = v3;
            *(ptr_u *)(((char *)(v14)) + 8) = self;
            *(uint8_t *)(((char *)(v14)) + 16) = v5;
            v16 = v3;
            v17 = self;
        }
        v12->f0x50_64 = (uint64_t)sub_142db5b40;
        v12->f0x58_64 = (uint64_t)sub_141b7b630;
        v12->f0x60_64 = (uint64_t)sub_140004380;
        v18 = (struct s_142db58e0_38 *)sub_144fa1860(v16->f0x9c_32);
        if (v18 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1451cabb0)(v18->f0x8_64, 48);
        }
        sub_14047edd0(v17);
        sub_142db5b90(v17->f0x8_64);
        if (*(uint8_t *)(((char *)(v14)) + 16) != 0) {
            self->f0x590_8 = 2;
        } else {
            v17->f0x638_8 = 1;
            self->f0x590_8 = 2;
        }
    }
L_b34:
    if (v5 != 0) {
        if ((uint8_t)sub_142db5bc0(self, a2) == 0) {
            return 0;
        }
    }
L_b36:
    self->f0x590_8 = 0;
    v3->f0xe9_8 = v3->f0xe9_8 | 8;
    return v2;
}

void sub_142db5b40(struct s_142db5b40_0 *a1)
{
    struct s_142db5b40_33 *v1;
    struct s_142db5b40_34 *v2;

    v1 = (struct s_142db5b40_33 *)a1->f0x8_64;
    v2 = (struct s_142db5b40_34 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL) {
        sub_1451cabb0(v2->f0x8_64);
    }
    sub_14047edd0(((struct class_146377e70 *)(v1)));
    sub_142db5b90(v1->f0x8_64);
    if (a1->f0x10_8 == 0) {
        v1->f0x638_8 = 1;
    }
    return;
}

void sub_142db5b90(uint64_t a1)
{
    struct s_142db5b90_32 *v1;

    v1 = (struct s_142db5b90_32 *)sub_144f664d0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x18_8 & 1) == 0) {
        return;
    }
    sub_141b39470(v1); return;
}

int8_t sub_142db5bc0(struct class_146377e70 *a1, uint8_t a2)
{
    uint64_t v1, v3, v8, v9;
    void *v2;
    uint32_t v4, v5, v7;
    uint8_t v6;

    v1 = a1->f0x8_64;
    a1->f0x735_8 = a2;
    v2 = ((char *)((void *)a1)) + 1600;
    v3 = v1 & 0xfffffffffffffff0;
    if (*(uint32_u *)&g_149c3a8f0 != 0 || *(uint8_t *)&g_14a9514e0 != 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v4 = *(uint8_t *)&g_147c34219;
        v5 = *(uint8_t *)&g_147c3421a;
        v6 = 1;
        v7 = *(uint8_t *)&g_147c3421b;
    }
    v8 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(v3 + 156))));
    v9 = sub_14529e990(((struct class_1463cbe70 *)(v2)), *(uint32_u *)(v8 != 0 ? v8 + 84 : (uint64_t)&g_14abbef4c), v4, v5, v7, v6, 1);
    if ((uint8_t)v9 != 0) {
        a1->f0x735_8 = 0;
    }
    return v9;
}
