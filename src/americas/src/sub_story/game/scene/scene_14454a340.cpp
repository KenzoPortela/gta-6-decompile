#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454a340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/scene/scene_14454a2d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662fd30__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14454a340_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e498)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e490));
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
                ((struct class_14662b4d0 *)((struct class_14662b4d0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e498)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e498)));
    return (uint64_t)v10;
}

uint64_t sub_14454a400(void)
{
    return 0x56037e3e;
}

void *class_14662fd30__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2e4c0)), a2);
    return a2;
}

uint64_t class_14662fd30__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e498)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e498)))));
}

struct class_14662b4d0 *class_14662b4d0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662b4d0_vtbl *)((void *)&g_14662b4d0));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 144)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 164)));
    this->f0xbe_8 = this->f0xbe_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 184)), 0);
    this->f0xc4_32 = 0xffffffff;
    sub_14454a4b0(this);
    return this;
}

void sub_14454a4b0(struct class_14662b4d0 *a1)
{
    uint16_t v1, v3, v4;
    int16_t v2;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 956);
    if (v1 != 0xffff) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 954);
        if (v3 != 0xffff) {
            v2 = v3;
        } else {
            v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 952);
            if (v4 == 0xffff) {
                return;
            }
            v2 = v4;
        }
    }
    a1->f0xc4_32 = v2;
    return;
}
