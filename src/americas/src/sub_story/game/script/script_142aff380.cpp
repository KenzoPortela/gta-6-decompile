#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aff380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/physics/physics_14445ae70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146321c00::dtor()
{
    uint64_t v1, v6, v9, v11, v14, v16, v18, v19, v23, v24, v25;
    struct s_1408666b0_0 *v2;
    struct s_142aff380_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v21;
    bool v12;
    struct s_14445ae80_0 *v13;
    void *v15, *v20;
    struct s_142aff380_33 *v17;
    struct s_142aff380_34 *v22;

    this->vt = ((struct class_146321c00_vtbl *)((void *)&g_146321c00));
    if (this->f0xc_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_140865fa0_32 *)(*(ptr_u *)(this->f0x10_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b7;
            sub_1408666b0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd2708));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v7 & 0x1ffff;
            v10 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v6 == v11;
                if (v6 != v11) {
                    v6 = v12 ? v6 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < this->f0xc_32);
    }
    v13 = (struct s_14445ae80_0 *)this->f0x28_64;
    if (v13 != NULL) {
        sub_14445ae70(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 40);
    }
    this->f0x28_64 = 0;
    v14 = this->f0x90_64;
    if (v14 != 0) {
        v15 = ((char *)((void *)this)) + 136;
        do {
            v16 = this->f0x80_64 + 120;
            this->f0x80_64 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            v17 = (struct s_142aff380_33 *)this->f0x80_64;
            *(uint64_u *)(v17 == NULL ? (uint64_t)v15 : (uint64_t)v17 + 128) = 0;
            v14 = v14 - 1;
        } while (v14 != 0);
        this->f0x90_64 = 0;
    }
    v18 = this->f0x70_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = this->f0x78_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = (void *)this->f0x20_64;
    v21 = this->f0x1c_32;
    if (v21 != 0) {
        v22 = ((struct s_14174afa0_0 *)(((char *)(v20)) + 32));
        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
        do {
            sub_14174b070(v22);
            v24 = v22->f0x8_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v22->f0x8_64 = 0;
            v22 = ((struct s_14174afa0_0 *)(((char *)((void *)v22)) + 48));
            v23 = v23 - 48;
        } while (v23 != 0);
        v20 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v25 = this->f0x10_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
