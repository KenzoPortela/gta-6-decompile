#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146212630 *class_146212630::ctor(void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4, v5, v7, v8;
    uint64_t v3;
    struct s_141d1b060_32 *v6;
    void *v9;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13;
    uint128_t local_58;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146212630_vtbl *)((void *)&g_146212630));
    this->f0xa0_64 = v3;
    this->f0xa8_16 = 0;
    this->f0xac_32 = v2;
    v4 = *(uint32_u *)a2;
    this->f0xb0_32 = v4;
    this->f0xb4_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)a4;
    this->f0xe0_32 = v1;
    this->f0xe8_16 = 0;
    this->f0xea_8 = 0;
    this->f0x10_32 = 270;
    if (v4 == 0x1ffff) {
        v5 = 0;
        this->f0xe4_32 = v5;
        return this;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v4 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        v5 = 0;
        this->f0xe4_32 = v5;
        return this;
    }
    if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v5 = 0;
    } else {
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            v5 = 0;
        } else {
            v10 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
            if (v10 == NULL) {
                v5 = 0;
            } else {
                sub_144e40a00(v10, &local_58);
                v11 = local_58;
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v5 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            }
        }
    }
    this->f0xe4_32 = v5;
    return this;
}
