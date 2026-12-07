#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9d790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_1465e3e30 *class_1465e3e30::vf0(uint32_t a2)
{
    sub_140e9d7f0(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef18)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef18)), this);
        }
    }
    return this;
}

void sub_140e9d7f0(struct class_1465e3e30 *a1)
{
    struct s_140e9d7f0_32 *v1;
    uint32_t v2, v6, v10;
    uint64_t v3, v4, v7, v8;
    void *v5;
    struct s_140e9d7f0_33 *v9;

    if (a1->f0x78_64 != 0) {
        sub_140992e90(a1);
    }
    v1 = (struct s_140e9d7f0_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_140992ed0(((struct s_1404b09f0_32 *)(a1->f0x78_64)));
    a1->f0x64_32 = 0;
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v5 = (void *)a1->f0x48_64;
    v6 = a1->f0x44_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + v8)));
            if (v9 == NULL) goto continue_b10;
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b10:
            v8 = v8 + 8;
        } while (v7 != v8);
        v5 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}
