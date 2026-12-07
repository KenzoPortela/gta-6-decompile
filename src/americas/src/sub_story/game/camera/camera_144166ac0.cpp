#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166ac0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051ee0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/camera/camera_140e77500.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1465ae1d0::vf5(uint32_t a2, uint8_t a3)
{
    struct s_144166ac0_32 *v1;
    struct s_144166ac0_33 *v2;
    struct s_144a22970_2 *v3;
    struct class_1466c83d0 *v4, *v16;
    struct s_144166ac0_34 *v5;
    uint32_t v6, v13;
    struct class_1466c83d0 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15;
    uint32_t local_44;

    v1 = (struct s_144166ac0_32 *)sub_145073c10();
    v2 = (struct s_144166ac0_33 *)this->f0x288_64;
    if (v2 == NULL) {
        this->f0x258_32 = 3;
        return (uint64_t)v1;
    }
    v3 = (struct s_144a22970_2 *)v1->f0x910_64;
    v1 = (struct s_144166ac0_32 *)sub_140e77500(((void *)(v2->f0x18_64)), ((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x34_8);
    if (v3 == NULL) {
        this->f0x258_32 = 3;
        return (uint64_t)v1;
    }
    if (a2 == 0 || v1 == NULL) {
        this->f0x258_32 = 3;
        return (uint64_t)v1;
    }
    if ((this->f0x258_32 & 0xfffffffe) == 2) {
        return (uint64_t)v1;
    }
    v4 = (struct class_1466c83d0 *)this->f0x250_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d018));
    v6 = *(uint32_u *)&g_14a958358;
    v7 = (struct class_1466c83d0 *)sub_143234aa0(v5);
    if ((uint8_t)(uint64_t)v7 != 0) {
        local_44 = v6;
        v8 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0xfffffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v5->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v5->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v14 = v5->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v5->f0x30_32;
                v15 = (void *)v5->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((struct class_1466c83d0 *)(((char *)(v15)) + v5->f0x8_32 * (uint32_t)v8));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v16);
                }
                v7 = (struct class_1466c83d0 *)((struct class_1466c83d0 *)(v16))->ctor(((struct s_1400016d0_33 *)(v1)), v3, a2, 0, v6);
                goto L_b19;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v16 = NULL;
L_b19:
    this->f0x250_64 = (uint64_t)v16;
    this->f0x258_32 = (uint32_t)(v16 == NULL) + 2;
    this->f0x25c_8 = a3;
    return (uint64_t)v7;
}
