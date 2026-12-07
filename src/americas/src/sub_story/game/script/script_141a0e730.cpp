#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141a0e730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1411961e0.h"
#include "americas/src/sub_story/game/script/script_1411963a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662fa00__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141a0e730_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2d078)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d070));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662a160 *)((struct class_14662a160 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d078)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d078)));
    return (uint64_t)v10;
}

struct class_14662a160 *class_14662a160::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662a160_vtbl *)((void *)&g_14662a160));
    ((struct class_14631ece0 *)((struct class_14631ece0 *)((uint64_t)this + 104)))->ctor();
    this->f0x98_8 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)));
    this->f0xde_8 = this->f0xde_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 216)), 0);
    this->f0xf0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf8_32 = *(uint32_u *)&g_14abbef40;
    this->f0xfc_32 = 0;
    this->f0xff_32 = 0;
    return this;
}

struct class_14631ece0 *class_14631ece0::ctor()
{
    ((struct class_146683f40 *)((struct class_146683f40 *)this))->ctor();
    this->vt = ((struct class_14631ece0_vtbl *)((void *)&g_14631ece0));
    this->f0x28_32 = 0x1ffff;
    return this;
}
