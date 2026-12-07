#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be8710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63c50.h"
#include "americas/src/sub_story/game/animation/animation_145baba50.h"

void class_146362e40__vf19(uint64_t a1, struct s_145be8710_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145be8710_32 *v2;
    void *v5;
    struct s_145be8710_33 *v6;
    struct s_145be87a0_0 *v7;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145be8710_33 *)sub_144dd7540(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v6->f0x10_8 & 0x20) == 0), 0)) {
        v7 = NULL;
    } else {
        v7 = (struct s_145be87a0_0 *)v6->f0x898_64;
    }
    sub_145be87a0(v7, 2); return;
}

void sub_145be87a0(struct s_145be87a0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_145be87a0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_44[12];
    uint8_t local_38[32];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            *(ptr_u *)local_38 = local_44;
            *(uint32_u *)local_44 = a2;
            *(ptr_u *)&local_38[8] = (void *)sub_145b63c50;
            *(uint32_u *)&local_44[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_145baba50;
            *(uint32_u *)&local_44[8] = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_145955790;
            sub_1407e3090(v2, a1, 0xac411d57, local_38);
        }
    }
    return;
}
