#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140820ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408211d0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144fb2630.h"
#include "americas/src/sub_story/game/camera/camera_1453eccc0.h"

void class_1463cbb20::sub_140820ee0()
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21;
    struct s_140820ee0_32 *v3;
    void *v6, *v12, *v24, *v37;
    uint64_t v8, v23, v36;
    struct s_140820ee0_35 *v18;
    struct s_140820ee0_33 *v22;
    uint8_t v25, v26, v27, v28, v29, v30, v31, v35, v39;
    struct s_140820ee0_34 *v32;
    float v33, v34;
    struct s_140813cb0_1 *v38;

    v1 = this->f0x18_32;
    v2 = v1 >> 22;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = (void *)v3->f0x0_64;
    v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v8 = v4 * v3->f0x8_32;
    v9 = (v7 >> 17) & 0x3ff;
    v10 = v7 & v5;
    v11 = (v9 ^ v2) | (v10 ^ v5);
    v12 = (void *)(v11 == 0 ? (uint64_t)v6 + v8 : 0);
    if (*(uint8_t *)(((char *)(v12)) + 48) != 3) {
        sub_140821290(((struct s_14008e810_0 *)(this))); return;
    }
    if ((uint8_t)sub_1408211d0(this->f0x570_32) == 0 || (int32_t)this->f0x4d4_32 >= 3) {
        v13 = v9;
        v14 = v2;
        v15 = v10;
        v16 = v5;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this, v11, v12)   != 0) {
            return;
        }
        v17 = this->f0x18_32;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        v19 = v17 & 0x1ffff;
        v20 = v18->f0x30_32;
        v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        v13 = (v21 >> 17) & 0x3ff;
        v14 = v17 >> 22;
        v15 = v21 & v20;
        v16 = v20;
        v8 = v19 * v18->f0x8_32;
        v6 = (void *)v18->f0x0_64;
    }
    v22 = (struct s_140820ee0_33 *)sub_144d9fa40(*(uint32_u *)((((v15 ^ v16) | (v13 ^ v14)) == 0 ? v8 + (uint64_t)v6 : 0) + 156));
    if (v22 == NULL) {
        return;
    }
    v23 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v24 = ((char *)((void *)v22)) + v23;
    v25 = *(uint8_t *)(((char *)(v24)) + 24);
    if (v25 == 30) {
        v26 = *(uint8_t *)(((char *)(v24)) + 25);
        if (v26 != 30) {
            v27 = v26;
        } else {
            v28 = *(uint8_t *)(((char *)(v24)) + 26);
            if (v28 != 30) {
                v27 = v28;
            } else {
                v29 = *(uint8_t *)(((char *)(v24)) + 27);
                if (v29 != 30) {
                    v27 = v29;
                } else {
                    v30 = *(uint8_t *)(((char *)(v24)) + 28);
                    if (v30 != 30) {
                        v27 = v30;
                    } else {
                        v31 = *(uint8_t *)(((char *)(v24)) + 29);
                        if (v31 == 30) {
                            return;
                        }
                        v27 = v31;
                    }
                }
            }
        }
    } else {
        v27 = v25;
    }
    v32 = ((struct s_140820ee0_34 *)(*(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)v27 << 3) + 160)));
    if (v32 == NULL) {
        return;
    }
    sub_144fb2630();
    v33 = v32->f0x110_f32;
    v34 = v22->f0x444_f32;
    v35 = v32->f0x119_8;
    if ((v35 & 0x10) == 0 && ((v32->f0x116_8 == 0 && (v32->f0x11a_8 & 8) != 0) || (v35 & 8) != 0)) {
        sub_140821290(((struct s_14008e810_0 *)(this)));
    }
    if ((int32_t)this->f0x4d4_32 < 3) {
        v36 = this->vt->vf10(this);
    } else {
        v36 = 0;
    }
    if (!(v34 >= 0.0f) || !(v33 > 0.0f) || (uint8_t)v36 != 0) {
        return;
    }
    v37 = ((char *)((void *)this)) + 320;
    if (this->f0x574_8 != 0 || this->f0x4d4_32 != 3) {
        v38 = (struct s_140813cb0_1 *)this->f0x7c0_64;
        sub_1453eccc0(((struct s_140380920_0 *)(v37)), v34, ((struct class_146657060 *)(v38 != NULL ? (uint64_t)v38 : (uint64_t)this + 1520))); return;
    }
    v39 = v32->f0x119_8;
    if ((v39 & 0x10) != 0 || ((v32->f0x116_8 != 0 || (v32->f0x11a_8 & 8) == 0) && (v39 & 8) == 0)) {
        sub_140821290(((struct s_14008e810_0 *)(this)));
    }
    v38 = (struct s_140813cb0_1 *)this->f0x7c0_64;
    sub_1453eccc0(((struct s_140380920_0 *)(v37)), v34, ((struct class_146657060 *)(v38 != NULL ? (uint64_t)v38 : (uint64_t)this + 1520))); return;
}
