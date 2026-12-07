#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5e460.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146634c98::dtor()
{
    struct s_141d5e460_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v7, v15, v16, v18;
    void *v4, *v9, *v10, *v17;
    struct class_14663bde0 *v5;
    struct s_141d5e460_33 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_141d5e460_34 *v14;
    struct class_14663bde0 *v19;
    uint64_t local_68;

    this->vt = ((struct class_146634c98_vtbl *)((void *)&g_146634c98));
    sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_68)), *(uint64_u *)&g_14abcc310);
    v1 = (struct s_141d5e460_32 *)this->f0x30_64;
    v2 = 0;
    while (v1 != NULL) {
        this->f0x30_64 = v1->f0x1bc8_64;
        v3 = 0;
        do {
            v4 = ((char *)((void *)v1)) + v3;
            if (*(uint64_u *)v4 == 0) goto continue_b8;
            if (v2 <= 15) {
                sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), ((void *)(v2 == 0 ? (uint64_t)&g_146789ea5 : (uint64_t)", '")), 0xffffffffffffffff);
                sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), ((void *)(*(uint64_u *)v4)), 0xffffffffffffffff);
                sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), ((void *)(&g_146789ea5)), 0xffffffffffffffff);
            }
            v2 = v2 + 1;
            if ((*(uint8_t *)(((char *)(v4)) + 31) & 0x40) == 0) {
                sub_140d0a2d0(this, ((void *)(*(uint64_u *)v4)), *(uint32_u *)(((char *)(v4)) + 32));
            }
        continue_b8:
            v3 = v3 + 56;
        } while (v3 != 7112);
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v1);
        v1 = (struct s_141d5e460_32 *)this->f0x30_64;
    }
    for (;;) {
        v6 = (struct s_141d5e460_33 *)this->f0x40_64;
        if (v6 == NULL) break;
        v7 = v6->f0x7e8_64;
        this->f0x40_64 = v6->f0x7e0_64;
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v7);
    }
    sub_1445d6390(local_68);
    v9 = (void *)(this->f0xc0_64 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v9);
    }
    v13 = (struct s_14503e5c0_0 *)this->f0xb8_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_141d5e460_34 *)this->f0x18_64;
    if (v14 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
        return;
    }
    v15 = v14->f0x8_64;
    v16 = v15 + 1;
    v17 = ((char *)((void *)v14)) + 16;
    v18 = v16 + (v15 == -1);
    do {
        if (*(uint64_u *)v17 != -2) {
            *(uint64_u *)v17 = 0xfffffffffffffffe;
        }
        v17 = ((char *)(v17)) + 16;
        v18 = v18 - 1;
    } while (v18 != 0);
    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v19->vt->vf12__purecall(v19, v14, v16);
    this->f0x18_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    return;
}
