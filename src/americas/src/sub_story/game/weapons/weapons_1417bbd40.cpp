#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140be90b0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/audio/audio_1457c2f00.h"

uint64_t class_1463c0050::vf30()
{
    struct s_1417bbd40_32 *v1;
    uint16_t v2, v5;
    uint64_t v3, v6;
    struct s_1417bbd40_33 *v4;
    struct s_140482540_0 *v7;
    struct s_140e75c80_0 *v8;

    sub_1417bbec0(((struct s_1401f16c0_32 *)(this)));
    sub_140be90b0(((struct class_1463c0918 *)(((char *)((void *)this)) + 296)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 624)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 648)));
    if (this->f0x4b0_64 != 0) {
        v1 = (struct s_1417bbd40_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1176)));
        if (v1 != NULL) {
            v2 = this->f0x4a8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x4a0_64 + (v3 << 2)), this->f0x4b0_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x4a8_16 = 0;
    this->f0x4b8_64 = 0;
    if (this->f0x4d8_64 != 0) {
        v4 = (struct s_1417bbd40_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1216)));
        if (v4 != NULL) {
            v5 = this->f0x4d0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(this->f0x4c8_64 + (v6 << 2)), this->f0x4d8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    this->f0x4d0_16 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 1248)), 0);
    v7 = (struct s_140482540_0 *)this->f0x490_64;
    if (v7 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 1168, 0);
        sub_140482540(v7);
    }
    v8 = (struct s_140e75c80_0 *)this->f0x618_64;
    if (v8 != NULL) {
        sub_140e75c80(v8);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_1417bbec0(struct s_1417bbec0_0 *a1)
{
    struct s_141162530_0 *v1;
    struct s_141162530_0 *v2;
    uint16_t v3, v6;
    struct s_1417bbec0_32 *v4;
    uint64_t v5;
    uint32_t v7, v8, v9, v10;
    void *v11;

    if ((a1->f0x51b_8 & 0xc0) != 0) {
        sub_1457c2f00(a1);
    }
    v1 = (struct s_141162530_0 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        sub_141162530(v1);
        a1->f0x1e0_64 = 0;
    }
    v2 = (struct s_141162530_0 *)a1->f0x1e8_64;
    if (v2 != NULL) {
        sub_141162530(v2);
        a1->f0x1e8_64 = 0;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 496)));
    if ((a1->f0x502_8 & 0x10) == 0) {
        return;
    }
    v3 = a1->f0x140_16;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v5 = 0;
    v6 = v3;
    for (;;) {
        v7 = *(uint32_u *)(a1->f0x138_64 + (v5 << 2));
        if (v7 != 0x1ffff) {
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v7 ^ v9) <= 0x1ffff) {
                v10 = v4->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v4->f0x0_64;
                    if (v11 != NULL) {
                        sub_1417bbfc0(((struct s_140551590_0 *)(((char *)(v11)) + v8 * v4->f0x8_32)), 1);
                        v6 = a1->f0x140_16;
                    }
                }
            }
        }
        v5 = v5 + 1;
        if (v5 >= v6) break;
    }
    return;
}
