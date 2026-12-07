#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456adf60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

struct class_14663e440 *class_14663e440::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663f5a0 *)((struct class_14663f5a0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

struct s_1456adf90_0 *sub_1456adf90(struct s_1456adf90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)&g_149e31260;
    a1->f0x0_32 = v1;
    v2 = *(ptr_u *)&g_149e31268;
    a1->f0x8_64 = (uint64_t)v2;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)&g_149e31270;
    if ((v1 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
            sub_140d069b0(v2);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
        }
    }
    a1->f0x20_32 = a2;
    return a1;
}

void class_14663f5a0::ctor()
{
    void *v1, *v3;
    uint64_t v2;
    struct class_14663bde0 *v4;
    struct s_14503e5c0_0 *v5;

    this->vt = ((struct class_14663f5a0_vtbl *)((void *)&g_14663e440));
    sub_1456ae070(((struct s_140bd38a0_37 *)(this)));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 3) - 8;
        do {
            sub_1409d0a30(v3);
            v3 = ((char *)(v3)) - 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x40_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
    this->vt = ((struct class_14663f5a0_vtbl *)((void *)&g_14663f5a0));
    v5 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v5 == NULL) {
        return;
    }
    sub_14503e5c0(v5); return;
}

void sub_1456ae070(struct s_1456ae070_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1456ae070_32 *v5;

    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return;
    }
    v2 = (v1 << 3) - 8;
    v3 = -v1;
    do {
        v4 = (void *)(a1->f0x40_64 + v2);
        v5 = ((struct class_14663ea80 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1409d0a30(v4);
            *(uint64_u *)v4 = 0;
        }
        sub_1456ae0e0(((struct s_1402bfcf0_34 *)(v5->f0x30_64)), v5);
        v2 = v2 - 8;
        v3 = v3 + 1;
    } while (v3 != 0);
    return;
}

void sub_1456ae0e0(struct s_1456ae0e0_0 *a1, struct s_1402bfcf0_0 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_18;

    a1->f0x70_32 = a1->f0x70_32 - 1;
    local_18 = (uint64_t)a1;
    a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
    v1 = a1->f0x60_64;
    if (v1 == 0) {
        sub_140bd6970(&local_18);
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    do {
        if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a2) {
            sub_1402bfcf0(a2);
            sub_1456ae150(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), v3);
            sub_140bd6970(&local_18);
            return;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    sub_140bd6970(&local_18);
    return;
}

void sub_1456ae150(struct s_1456ae150_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x8_64 != 1) {
        v1 = a2 << 3;
        sub_1409d0a30(((void *)(v1 + a1->f0x0_64)));
        v2 = (void *)(a1->f0x0_64 + v1);
        memmove(v2, ((char *)(v2)) + 8, (~a2 + a1->f0x8_64) << 3);
        a1->f0x8_64 = a1->f0x8_64 - 1;
        return;
    }
    sub_140bd3ed0(a1, ((uint64_t)(a1)), 0); return;
}
