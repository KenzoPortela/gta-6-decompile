#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14317e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/animation/animation_14067f300.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5d900.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/task/ai_14317f490.h"
#include "americas/src/sub_story/game/camera/camera_14320b4d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"

void class_1463cf3a0::vf5(struct s_14317e1a0_1 *a2, struct s_14317e1a0_1 *a3)
{
    uint64_t rdi;
    struct s_14317e1a0_32 *v1;
    uint32_t v2, v4, v5, v6, v13;
    struct s_14317e1a0_33 *v3;
    void *v7, *v14, *v15, *v16;
    uint64_t v8, v9, v10, v21;
    uint8_t v11, v12, v18, v20;
    struct s_14317e1a0_34 *v17;
    struct s_14317e1a0_35 *v19;
    struct s_1451dbce0_0 *v22;
    struct s_14317e1a0_36 *v23;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14317e1a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x38_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    v6 = v2 & 0xfffe0000;
    if ((v5 & 0x7fe0000) != v6) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v4 * v3->f0x8_32;
    if (a3 != NULL) {
        v9 = VCALL(a3, 2)(a3, a2, a3, v6);
        if (v9 == *(uint64_u *)&g_146d86708) {
            v10 = sub_144e238f0(*(uint32_u *)(((char *)(v7)) + v8 + 156));
            v11 = a3->f0x38_8;
            this->f0x40_8 = v11;
            this->f0x41_8 = a3->f0x40_8;
            v12 = a3->f0x41_8 & (uint8_t)v10;
            this->f0x42_8 = v12;
            this->f0x43_8 = a3->f0x42_8;
            this->f0x44_8 = a3->f0x43_8;
            if (a3->f0x44_8 == 1) {
                this->f0x64_8 = v10;
            }
            *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)(((char *)((void *)a3)) + 80);
            this->f0x65_8 = a3->f0x60_8;
            this->f0x60_32 = a3->f0x64_32;
            this->f0x68_32 = a3->f0x68_32;
            if (v11 != 0 && (v12 != 0 || this->f0x64_8 == 1)) {
                v13 = a3->f0x3c_32;
                if ((uint8_t)sub_14138c640(v13) != 0) {
                    rdi = v13;
                } else {
                    this->f0x3c_32 = (uint32_t)sub_14320b4d0(v13);
                    rdi = v13;
                }
            }
            v14 = (void *)a3->f0x70_64;
            if (v14 != NULL) {
                this->f0x20_64 = VCALL(v14, 4)(v14, a2, v11, v12);
            }
            v15 = (void *)a3->f0x78_64;
            if (v15 != NULL) {
                this->f0x28_64 = VCALL(v15, 4)(v15, a2);
            }
            v16 = (void *)a3->f0x80_64;
            if (v16 != NULL) {
                if (this->f0x30_64 == 0) {
                    this->f0x30_64 = VCALL(v16, 4)(v16, a2);
                }
            }
        }
    }
    v17 = (struct s_14317e1a0_34 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v7)) + v8 + 156));
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_14317e1a0_35 *)v17->f0x2150_64;
        v20 = v1->f0x8_32 != 5;
        if (v19 == NULL) {
            v18 = v20;
        } else {
            v21 = sub_1450bd860(((void *)(v19->f0x70_64)), v19->f0xf7_8, v17->f0x18_32);
            v18 = ((uint8_t)v21 ^ 1) | v20;
        }
        v22 = (struct s_1451dbce0_0 *)v17->f0x1db0_64;
        if (v22 != NULL) {
            v23 = (struct s_14317e1a0_36 *)sub_1451dbce0(v22);
            if (v23 != NULL) {
                v18 = (v23->f0x48_32 != 0) | v18;
            }
        }
    }
    if (this->f0x20_64 == 0 && this->f0x28_64 == 0) {
        if ((this->f0x44_8 & 1) == 0 && (v18 & 1) == 0 && this->f0x42_8 != 1) {
            return;
        }
    }
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_14317f490;
    *(ptr_u *)local_80 = this;
    *(ptr_u *)&local_80[8] = a2;
    *(uint8_t *)&local_80[16] = v18 & 1;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[24] = v1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    return;
}
