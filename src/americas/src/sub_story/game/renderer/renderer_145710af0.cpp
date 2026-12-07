#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145710af0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_144d2fbf0.h"
#include "americas/src/sub_story/game/control/control_144d30050.h"
#include "americas/src/sub_story/game/control/control_144d300d0.h"

struct class_1467302b0 *class_1467302b0::ctor_2(struct s_1402bc1e0_32 *a2, void *a3, struct s_140014c20_0 *a4)
{
    void *v1, *v4;
    struct class_146730120 *v2;
    uint64_t v3;
    struct class_1467301d0 *v5;
    uint64_t local_38;

    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_1467301a0)));
    this->vt = ((struct class_1467302b0_vtbl *)((void *)&g_1467302b0));
    this->f0xd8_64 = (uint64_t)a4;
    a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
    this->f0x90_32 = 16;
    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146730120 *)VCALL(v1, 10)(v1, 224, 0);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(a2->f0x208_64 + 208);
        sub_140df0bc0(a2, &local_38, 0, ((void *)("__AS3__.vec")));
        ((struct class_146730120 *)(v2))->ctor(((struct class_14663eae8 *)(a2)), a3, local_38, v3);
    }
    sub_140bd81c0(((struct class_146728ed0 *)(this)), ((struct class_146728ed0 *)(v2)));
    v4 = (void *)a2->f0x48_64;
    v5 = (struct class_1467301d0 *)VCALL(v4, 10)(v4, 80, 0);
    if (v5 != NULL) {
        ((struct class_1467301d0 *)(v5))->ctor(this);
    }
    return this;
}

struct class_1467301d0 *class_1467301d0::ctor(struct class_1467302b0 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_1467301d0_vtbl *)((void *)&g_1467301d0));
    return this;
}

void sub_145710c00(struct s_145710c00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = a1->f0x0_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 3;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 344;
            v4 = v7->vt->vf14__purecall(v7, a2, v6, &local_14);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v8->vt->vf11__purecall(v8, v5, v6);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

struct class_146730120 *class_146730120::ctor(struct class_14663eae8 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_14663e2a0 *)((struct class_14663e2a0 *)this))->ctor(a2, a3, ((void *)(a4)), a5, 1, 1);
    this->vt = ((struct class_146730120_vtbl *)((void *)&g_146730120));
    this->f0x88_8 = this->f0x88_8 | 1;
    this->f0x90_32 = 16;
    this->f0x80_32 = 120;
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca180)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca1b0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca1e0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca210)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca240)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca270)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca2a0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca2d0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca300)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca330)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca360)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca390)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca3c0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca3f0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca420)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca450)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca480)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca4b0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca4e0)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca510)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca540)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca570)));
    sub_140df0c30(((struct class_146728ed0 *)(this)), ((void *)(&g_1467301a0)), ((struct s_140bca790_2 *)(&g_14abca5a0)));
    return this;
}
