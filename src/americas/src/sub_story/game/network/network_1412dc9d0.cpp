#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dc9d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146631ef0 *class_146631ef0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146631ef0::dtor()
{
    struct s_1412dca00_32 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;

    this->vt = ((struct class_146631ef0_vtbl *)((void *)&g_146631ef0));
    v1 = (struct s_1412dca00_32 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_1412dca50(((struct s_140007b80_0 *)(v1->f0x18_64)), this);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1412dca50(struct s_1412dca50_0 *a1, struct class_146631ef0 *a2)
{
    uint64_t v1, v5, v6, v7, v8;
    void *v2, *v4;
    struct s_1412dca50_32 *v3, *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = ((a2->f0x20_64 >> 2) ^ a2->f0x28_64 ^ *(uint32_u *)a2->f0x30_64 ^ (((uint32_t)(uint8_t)(a2->f0x1b_8 * 3 + a2->f0x1a_8) << 4) ^ (((uint32_t)(uint8_t)(a2->f0x19_8 * 3 + a2->f0x18_8) << 2) ^ (a2->f0x14_32 ^ a2->f0x10_32)))) & a1->f0x8_64;
    v2 = ((char *)((void *)a1)) + v1 * 24;
    v3 = ((struct s_1401850f0_32 *)(((char *)(v2)) + 16));
    if (v3->f0x0_64 == -2 || *(uint64_u *)(((char *)(v2)) + 24) != v1) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 16;
    v5 = v1;
    v6 = v1;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v6 != v1) {
            v8 = v3->f0x0_64;
        } else {
            v8 = v3->f0x0_64;
            if (v3->f0x10_64 == (uint64_t)a2) {
                if (__builtin_expect(!!(v1 != v5), 0)) {
                    *(uint64_u *)(((char *)(v4)) + v7 * 24) = v8;
                } else if (v8 != -1) {
                    v3->f0x0_64 = 0xfffffffffffffffe;
                    v9 = ((struct s_1401850f0_32 *)(((char *)(v4)) + v8 * 24));
                    *(uint128_u *)v3 = *(uint128_u *)v9;
                    v3->f0x10_64 = v9->f0x10_64;
                    v3 = v9;
                }
                v3->f0x0_64 = 0xfffffffffffffffe;
                a1->f0x0_64 = a1->f0x0_64 - 1;
                break;
            }
        }
        if (v8 == -1) break;
        v3 = ((struct s_1401850f0_32 *)(((char *)(v4)) + v8 * 24));
        v6 = *(uint64_u *)(((char *)((void *)v3)) + 8);
        v7 = v5;
        v5 = v8;
    }
    return;
}
