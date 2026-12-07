#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146235a20 *class_146235a20::ctor(struct s_1400016d0_33 *a2)
{
    struct s_1426fd090_32 *v1;
    uint32_t v2;
    struct s_1426fd090_33 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 314;
    this->vt = ((struct class_146235a20_vtbl *)((void *)&g_146235a20));
    this->f0xc8_32 = 0x1ffff;
    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0xc8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        v3 = (struct s_1426fd090_33 *)((void * (*)(FD_ANYARGS))sub_144fa4a90)(a2->f0x9c_32, __noarg);
        if (v3 != NULL) {
            this->f0xc0_32 = v3->f0x14_32;
        }
    }
    return this;
}

struct class_146235a20 *class_146235a20::vf1()
{
    struct class_146235a20 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_1426fd130_32 *v4;
    struct s_1426fd130_33 *v8;

    v1 = (struct class_146235a20 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146235a20_vtbl *)((void *)&g_1462c6290));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 314;
    v1->vt = ((struct class_146235a20_vtbl *)((void *)&g_146235a20));
    v1->f0xc8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xc8_32 = v7;
    return v1;
}

int8_t class_146235a20::vf2(struct s_1426fd230_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    return a2->f0xc8_32 == this->f0xc8_32;
}

int32_t class_146235a20::vf7(struct s_14003aff0_32 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v13;
    struct s_1426fd250_32 *v2;
    void *v5, *v6, *v7, *v9;
    struct s_1426fd250_33 *v8;
    uint64_t v10, v11, v12;
    uint8_t local_40[16];

    v1 = this->f0xc8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)((void *)this)) + 160;
                v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v6)), 2);
                v8 = (struct s_1426fd250_33 *)sub_144fa4a90(*(uint32_u *)(((char *)(v7)) + 156));
                a3 = (uint32_t)a3;
                if (v8 != NULL) {
                    v9 = (void *)v8->f0x20_64;
                    if (v9 != NULL) {
                        v10 = ((uint64_t)(((struct class_1466fe010 *)((struct class_1466fe010 *)((uint64_t)v9 + 64)))->sub_140cb5fc0()));
                        if (v10 != 0) {
                            sub_140cb5fd0(((struct s_1404b3460_1 *)(local_40)), ((struct s_1404b3460_1 *)(v10 + 8)));
                            v11 = *(uint64_u *)local_40;
                            v12 = *(uint64_u *)&local_40[8];
                            this->f0xb0_32 = v11;
                            this->f0xb4_32 = (uint32_t)(v11 >> 32);
                            this->f0xb8_32 = v12;
                            this->f0xbc_32 = (uint32_t)(v12 >> 32);
                        }
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        v13 = 1;
    } else if ((uint32_t)a3 != 36) {
        v13 = 2;
    } else {
        a2->f0x20_32 = this->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v13 = 0;
    }
    return v13;
}

struct class_1462c6290 *class_1462c6290::vf1()
{
    struct class_1462c6290 *v1;

    v1 = (struct class_1462c6290 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c6290_vtbl *)((void *)&g_1462c6290));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 314;
    }
    return v1;
}
