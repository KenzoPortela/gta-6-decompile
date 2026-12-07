#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5490.h"
#include "americas/src/sub_story/game/animation/animation_142cc7870.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146364dc0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc78d0_32 *v2;
    void *v5;
    struct s_142cc7990_0 *v6, *v7;
    uint8_t local_12[2];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = (struct s_142cc7990_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    sub_145302b30(local_12, 1);
    v7 = (struct s_142cc7990_0 *)sub_14532e230(v6);
    if (v7 != NULL) {
        sub_142cc7990(v7, this->f0x8_8);
        if (this->f0x9_8 == 1) {
            sub_142cc79b0(((struct s_1423a5cb0_0 *)(v7)));
        }
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}

void sub_142cc7990(struct s_142cc7990_0 *a1, uint8_t a2)
{
    a1->f0x12d8_64 = ((uint32_t)a2 << 19) | (a1->f0x12d8_64 & 0xfffffffffff7ffff);
    return;
}

void sub_142cc79b0(struct s_142cc79b0_0 *a1)
{
    a1->f0x1234_32 = 0x4cbebc20;
    return;
}
