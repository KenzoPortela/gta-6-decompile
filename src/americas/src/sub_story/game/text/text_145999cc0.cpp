#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146635ac0 *class_146635ac0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146635ac0::dtor()
{
    void *v1, *v2, *v5, *v6, *v9, *v10, *v13, *v14, *v21;
    uint32_t v3, v7, v11, v15;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    struct class_146638560 *v17;
    struct s_145999cf0_32 *v18;
    uint64_t v19, v20, v22;
    struct class_14663bde0 *v23;

    this->vt = ((struct class_146635ac0_vtbl *)((void *)&g_146635ac0));
    v1 = (void *)(this->f0x68_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x60_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v5);
    }
    v9 = (void *)(this->f0x58_64 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v9);
    }
    v13 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    v14 = ((char *)(v13)) + 8;
    v15 = atomic_add32((uint64_t)v14, 0xffffffff);
    if (v15 == 1) {
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v13);
    }
    v17 = (struct class_146638560 *)this->f0x48_64;
    if (v17 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v17)));
    }
    sub_145999df0(((struct s_140045f20_0 *)(((char *)((void *)this)) + 24)));
    v18 = (struct s_145999cf0_32 *)this->f0x10_64;
    if (v18 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v19 = v18->f0x8_64;
    v20 = v19 + 1;
    v21 = ((char *)((void *)v18)) + 16;
    v22 = v20 + (v19 == -1);
    do {
        if (*(uint64_u *)v21 != -2) {
            *(uint64_u *)v21 = 0xfffffffffffffffe;
        }
        v21 = ((char *)(v21)) + 32;
        v22 = v22 - 1;
    } while (v22 != 0);
    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v23->vt->vf12__purecall(v23, v18, v20);
    this->f0x10_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_145999df0(struct s_145999df0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_140d07710_0 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        if (v1 != NULL) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1); return;
        }
        return;
    }
    do {
        v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
        if (v4 != NULL) {
            sub_140d07710(v4);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1); return;
    }
    return;
}
