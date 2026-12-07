#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1610.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140302de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a18f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void class_14634d4c0::dtor()
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8, v9, v10, v13, v14, v15, v16, v17;
    struct s_1410a1610_32 *v11;
    uint16_t v12;

    this->vt = ((struct class_14634d4c0_vtbl *)((void *)&g_14634d4c0));
    this->f0x30_64 = (uint64_t)&g_14634d4d0;
    this->f0x50_64 = (uint64_t)&g_14634d500;
    sub_14098f790(((struct s_1402112f0_0 *)(this)));
    this->f0x3160_64 = (uint64_t)&g_146354640;
    v1 = this->f0x3194_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x3198;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v4 = v3 - 96;
            if (v3 == 96) break;
            v3 = v4;
        }
    }
    this->f0x3190_64 = 2;
    this->f0x5e0_64 = (uint64_t)&g_146354620;
    v5 = this->f0x614_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 1568;
        v7 = (uint64_t)v5 * 1840;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 1840;
            v8 = v7 - 1840;
            if (v7 == 1840) break;
            v7 = v8;
        }
    }
    this->f0x610_64 = 6;
    if (this->f0x5ca_16 != 0) {
        v9 = this->f0x5c0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 912)));
    v10 = this->f0x398_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x398_64 = 0;
    sub_1406fcd00(((struct s_1406fccd0_0 *)(((char *)((void *)this)) + 704)));
    this->f0x298_64 = (uint64_t)&g_1466dff70;
    if (this->f0x2b0_64 != 0) {
        v11 = (struct s_1410a1610_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 664)));
        if (v11 != NULL) {
            v12 = this->f0x2a8_16;
            if (v12 != 0) {
                v13 = 0;
                do {
                    sub_1453b5fd0(v11->f0x1790_32, ((void *)(v11->f0x1798_64)), *(uint32_u *)(this->f0x2a0_64 + (v13 << 2)), this->f0x2b0_64);
                    v13 = v13 + 1;
                } while (v12 != v13);
            }
        }
    }
    this->f0x2a8_16 = 0;
    this->f0x2b8_64 = 0;
    this->f0x298_64 = (uint64_t)&g_146187b70;
    if (this->f0x2aa_16 != 0) {
        v14 = this->f0x2a0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x262_16 != 0) {
        v15 = this->f0x258_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0x134_32 = 0;
    v16 = this->f0x138_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x124_32 = 0;
    v17 = this->f0x128_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    sub_1410a18a0(((struct s_140302de0_32 *)(((char *)((void *)this)) + 160))); return;
}

void sub_1410a18a0(struct s_1410a18a0_0 *a1)
{
    void *v1;

    sub_1410a18f0(a1);
    a1->f0x40_64 = (uint64_t)&g_1463545f8;
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL && a1->f0x60_8 == 1) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x58_64 = 0;
    }
    return;
}
