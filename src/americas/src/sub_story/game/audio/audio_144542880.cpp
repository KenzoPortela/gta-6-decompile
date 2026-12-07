#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144542880.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/scene/scene_141558bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141558d00.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_144542810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

uint64_t class_146630150__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144542880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ee68)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ee60));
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
                ((struct class_14662cdd0 *)((struct class_14662cdd0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ee68)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ee68)));
    return (uint64_t)v10;
}

uint64_t sub_144542940(void)
{
    return 0x288b3da5;
}

void *class_146630150__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2ee90)), a2);
    return a2;
}

uint64_t class_146630150__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ee68)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ee68)))));
}

struct class_14662cdd0 *class_14662cdd0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662cdd0_vtbl *)((void *)&g_14662cdd0));
    sub_144542a00(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)));
    sub_144542a00(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 224)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 320)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 336)));
    this->f0x166_8 = this->f0x166_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 352)), 0);
    return this;
}

struct s_144542a00_0 *sub_144542a00(struct s_144542a00_0 *a1)
{
    a1->f0x6_8 = a1->f0x6_8 & 0xef;
    sub_14513ccb0(a1, 0);
    a1->f0xe_8 = a1->f0xe_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 8)), 0);
    a1->f0x16_8 = a1->f0x16_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 16)), 0);
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 24)));
    sub_144542a50(((struct s_144542a50_0 *)(a1)));
    return a1;
}

void sub_144542a50(struct s_144542a50_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x4e_64 = 0;
    a1->f0x56_8 = 1;
    return;
}

struct class_14662cdd0 *class_14662cdd0::deleting_dtor(uint32_t a2)
{
    struct s_144542a70_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ee60));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_14662cdd0::vf1()
{
    sub_144542a50(((struct s_144542a50_0 *)(((char *)((void *)this)) + 128)));
    sub_144542a50(((struct s_144542a50_0 *)(((char *)((void *)this)) + 224)));
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 320)), 1.0f, 0);
    return sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 336)), 1.0f, 0);
}
