#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5e350.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/renderer/renderer_1417857f0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e570.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int32_t sub_144f5e350(void *a1, uint16_t a2, struct s_144f5e350_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v9, v12, v14, v17, v20;
    uint32_t v3, v7, v8, v16, v18, v22;
    struct s_144f5e350_32 *v6;
    struct s_144f5e350_33 *v10;
    struct s_144f5e350_34 *v11;
    uint16_t v13, v15, v21;
    bool v19;
    uint8_t local_68[32];

    v1 = a1 + ((uint32_t)a2 << 6);
    v2 = ((uint32_t)(*(uint32_u *)(v1 + 16) != 0) << 4) + (uint64_t)v1;
    v3 = *(uint32_u *)(v2 + 4);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = v4 + ((uint64_t)v3 << 2);
        v6 = *(ptr_u *)&g_14abbf348;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)v4;
            v9 = v6->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    v11 = (struct s_144f5e350_34 *)v10->f0x20_64;
                    if (v11 != NULL) {
                        v12 = (uint64_t)(uint16_t)v8 << 1;
                        v13 = *(uint16_u *)(a3->f0x8_64 + v12);
                        if (v13 >= (uint16_t)a3->f0x14_32 || *(uint32_u *)(a3->f0x18_64 + ((uint64_t)v13 << 2)) != v8) {
                            sub_144f5e4d0(local_68, v11);
                            v14 = a3->f0x8_64 + v12;
                            v15 = *(uint16_u *)v14;
                            v6 = *(ptr_u *)&g_14abbf348;
                            if (v15 >= (uint16_t)a3->f0x14_32 || *(uint32_u *)(a3->f0x18_64 + ((uint64_t)v15 << 2)) != v8) {
                                v16 = a3->f0x10_32;
                                if ((uint16_t)a3->f0x14_32 >= (uint16_t)v16) goto L_b15;
                                *(uint16_u *)v14 = a3->f0x14_32;
                                v17 = a3->f0x14_32;
                                for (;;) {
                                    if ((uint32_t)v17 == v16) break;
                                    v18 = atomic_cas32((uint64_t)&a3->f0x14_32, (uint32_t)v17, (uint32_t)(v17 + 1));
                                    v19 = (uint32_t)v17 == v18;
                                    v20 = v19 ? v17 : (uint64_t)v18;
                                    if ((uint32_t)v17 == v18) {
                                        *(uint32_u *)(a3->f0x18_64 + ((uint64_t)(uint32_t)v20 << 2)) = v8;
                                        break;
                                    }
                                    v17 = v20;
                                }
                            }
                            v21 = *(uint16_u *)v14;
                            if (v21 != 0xffff) {
                                *(v256_u *)(a3->f0x30_64 + ((uint32_t)v21 << 5)) = *(v256_u *)local_68;
                            }
                        L_b15:
                            if (__builtin_expect(!!((v11->f0x26e_8 & 2) != 0), 0)) {
                                v22 = v11->f0x30c_8;
                            } else {
                                v22 = 1;
                            }
                            v7 = v7 + v22;
                        }
                    }
                }
            }
            v4 = v4 + 4;
            if (v4 == v5) {
                return v7;
            }
        }
    }
    return 0;
}

struct s_144f5e4d0_0 *sub_144f5e4d0(struct s_144f5e4d0_0 *a1, struct s_144f5e4d0_1 *a2)
{
    struct s_144f5e4d0_32 *v1;
    uint64_t v2;
    struct s_144f5e4d0_33 *v3;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_144f5e4d0_32 *)a2->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 472);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146208640__vf59), 0)) {
        if (v2 == (uint64_t)sub_14503f490) {
            a1->f0x8_64 = 0;
            return a1;
        }
        v3 = (struct s_144f5e4d0_33 *)((fn_t)v2)(v1, sub_14503f490);
    } else {
        v3 = (struct s_144f5e4d0_33 *)((void * (*)(FD_ANYARGS))class_146208640__vf59)((struct class_146208640 *)v1, 48);
    }
    a1->f0x8_64 = (uint64_t)v3;
    if (v3 == NULL || v3->f0x360_32 != 5) {
        return a1;
    }
    a1->f0x8_64 = 0;
    return a1;
}

void *class_146208640__vf59(struct class_146208640 *self)
{
    uint64_t v1;
    struct s_144f5e530_32 *v2;
    void *v3;

    v1 = (uint64_t)self->vt->vf54;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144f5e570), 0)) {
        v2 = (struct s_144f5e530_32 *)((fn_t)v1)(self, sub_144f5e570);
    } else {
        v2 = (struct s_144f5e530_32 *)((void * (*)(FD_ANYARGS))sub_144f5e570)(self, 112);
    }
    if (v2 != NULL) {
        v3 = (void *)v2->f0xe0_64;
    } else {
        v3 = NULL;
    }
    return v3;
}
