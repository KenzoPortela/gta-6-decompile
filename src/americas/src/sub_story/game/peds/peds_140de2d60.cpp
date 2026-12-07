#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de2d60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14633c278 *class_14633c278::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14633c278::dtor()
{
    uint64_t v1, v7, v9;
    void *v2, *v5, *v8, *v10, *v11, *v17, *v18;
    struct s_140de2d90_32 *v3;
    uint32_t v4, v6, v14, v15;
    struct s_140de2d90_33 *v12;
    struct s_140de2d90_35 *v13;
    struct s_140de2d90_34 *v16;

    this->vt = ((struct class_14633c278_vtbl *)((void *)&g_14633c278));
    v1 = this->f0x578_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 28);
    }
    sub_140de2fc0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 1184)));
    v2 = (void *)this->f0x4b0_64;
    if (((v2 == NULL) | ((uint64_t)this + 1216 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x4b0_64 = 0;
    v3 = (struct s_140de2d90_32 *)this->f0x490_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (void *)this->f0x488_64;
    v6 = this->f0x480_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 656 + (uint64_t)v5;
        v8 = ((char *)(v5)) + 40;
        do {
            v9 = 0;
            v10 = v8;
            do {
                v11 = ((char *)(v5)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
                *(uint8_t *)v11 = 128;
                v12 = ((struct s_140de2d90_33 *)(*(ptr_u *)v10));
                if (v12 != NULL) {
                    v13 = (struct s_140de2d90_35 *)v12->f0x18_64;
                    v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 0)(v12, 1);
                    }
                    if (v13 != NULL) {
                        v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                        if (v15 == 1) {
                            VCALL(v13, 0)(v13, 1);
                        }
                    }
                }
                v16 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v10)) - 8)));
                if (v16 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
                }
            continue_b14:
                v9 = v9 + 1;
                v10 = ((char *)(v10)) + 40;
            } while (v9 != 16);
            v5 = ((char *)(v5)) + 656;
            v8 = ((char *)(v8)) + 656;
        } while ((uint64_t)v5 != v7);
        v5 = (void *)this->f0x488_64;
    }
    this->f0x484_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x480_32 = 0;
    this->f0x488_64 = 0;
    sub_1404b1310(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 592)));
    v17 = (void *)this->f0x260_64;
    if ((uint64_t)this + 624 != (uint64_t)v17 && v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x260_64 = 0;
    sub_1404b1310(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 32)));
    v18 = (void *)this->f0x30_64;
    if ((uint64_t)this + 64 != (uint64_t)v18 && v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x30_64 = 0;
    this->vt = ((struct class_14633c278_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
