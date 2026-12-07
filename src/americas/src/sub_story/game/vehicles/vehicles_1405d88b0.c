#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144fb2630.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/camera/camera_1453eccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b1b10.h"

uint64_t class_1463cbb20__vf7(struct class_1463cbb20 *self)
{
    uint32_t v1, v4, v5, v28, v30, v32, v33, v34;
    struct s_1405d88b0_33 *v2;
    struct s_1405d88b0_32 *v3;
    void *v6, *v7, *v8, *v13, *v25, *v27;
    uint128_t v9, v10;
    uint8_t v11, v14, v15, v16, v17, v18, v19, v20, v23, v24, v29;
    uint64_t v12, v21, v26;
    struct s_1405d88b0_34 *v22;
    struct s_1405d88b0_35 *v31;
    struct s_1405d88b0_36 *v35;
    struct s_140813cb0_1 *v36;

    v1 = self->f0x18_32;
    v2 = (struct s_1405d88b0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 3) {
        v8 = (void *)&g_14abbef4c;
        v9 = 0xbf800000;
        v10 = 0xbf800000;
        self->f0x7f8_32 = *(uint32_u *)v8;
        v11 = 1;
    } else {
        v2 = (struct s_1405d88b0_33 *)sub_144d9fa40(*(uint32_u *)(v7 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v13 = (void *)v2 + v12;
        v14 = *(uint8_t *)(v13 + 24);
        if (v14 != 30) {
            v15 = v14;
        } else {
            v16 = *(uint8_t *)(v13 + 25);
            if (v16 != 30) {
                v15 = v16;
            } else {
                v17 = *(uint8_t *)(v13 + 26);
                if (v17 != 30) {
                    v15 = v17;
                } else {
                    v18 = *(uint8_t *)(v13 + 27);
                    if (v18 != 30) {
                        v15 = v18;
                    } else {
                        v19 = *(uint8_t *)(v13 + 28);
                        if (v19 != 30) {
                            v15 = v19;
                        } else {
                            v20 = *(uint8_t *)(v13 + 29);
                            if (v20 == 30) {
                                return v12;
                            }
                            v15 = v20;
                        }
                    }
                }
            }
        }
        v21 = v15;
        v22 = *(ptr_u *)((void *)v2 + (v21 << 3) + 160);
        if (v22 == NULL) {
            return v21;
        }
        sub_144fb2630();
        v9 = v22->f0x110_32;
        v10 = v2->f0x444_32;
        v23 = v22->f0x119_8;
        v24 = v23;
        if ((v23 & 0x10) != 0) {
            v11 = 0;
        } else {
            if (v22->f0x116_8 == 0) {
                v24 = v23 | v22->f0x11a_8;
            }
            if ((v24 & 8) != 0) {
                v25 = (void *)v22 + 268;
                self->f0x7f8_32 = *(uint32_u *)v25;
                v11 = 1;
            } else {
                v11 = 0;
            }
        }
    }
    v26 = self->vt->vf10(self);
    self->f0x4d4_32 = 1;
    v27 = (void *)self + 320;
    self->f0x5c5_8 = (self->f0x5c5_8 & 0xef) | ((uint8_t)v26 << 4);
    if ((int8_t)self->f0x7d6_8 < 0) {
        sub_1454b1b10(v27, *(uint32_u *)&g_14abbef4c);
    } else if ((((int8_t)self->f0x804_8 < 0) | (uint8_t)v26) == 0) {
        sub_1454b1b10(v27, *(uint32_u *)&g_14abbef4c);
    }
    if (v11 != 0) {
        sub_140821290(self);
    }
    v28 = v_fcmp_ugt32x4(0, v10) | v_fcmp_uge32x4(0, v9);
    v29 = (uint8_t)v28 | (uint8_t)v26;
    if ((v29 & 1) != 0) {
        v2 = (struct s_1405d88b0_33 *)(((uint64_t)v28 & 0xffffffffffffff00) | v29);
        self->f0x7f8_32 = 0;
        return (uint64_t)v2;
    }
    if (self->f0x137_8 == 1) {
        v30 = self->f0x18_32;
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
        v32 = v30 & 0x1ffff;
        v33 = v31->f0x30_32;
        v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        v35 = (struct s_1405d88b0_36 *)sub_1451b7e20(*(uint32_u *)(((((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32 * v31->f0x8_32 + v31->f0x0_64 : 0) + 156));
        if (v35 != NULL && v35->f0x10_64 == 0) {
            sub_140a22250(v35, self);
        }
    }
    v36 = (struct s_140813cb0_1 *)self->f0x7c0_64;
    v2 = (struct s_1405d88b0_33 *)sub_1453eccc0(v27, v10, v36 != NULL ? (uint64_t)v36 : (uint64_t)self + 1520);
    self->f0x7f8_32 = 0;
    return (uint64_t)v2;
}
