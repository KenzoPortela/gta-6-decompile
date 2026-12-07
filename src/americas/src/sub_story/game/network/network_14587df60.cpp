#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587df60.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bba60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146638360::dtor()
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146638360_vtbl *)((void *)&g_146638360));
    this->f0x10_64 = (uint64_t)&g_146638370;
    this->f0x18_64 = (uint64_t)&g_146638398;
    sub_14587dfb0(((char *)((void *)this)) + 40);
    v1 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_14587dfb0(void *a1)
{
    struct s_14587dfb0_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b4;
        v6 = ((struct class_146568df0 *)(*(ptr_u *)(v5 + 16)));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_14503e5c0(v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b4:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = *(uint64_u *)a1;
    if (v7 != 0) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v7);
    }
    *(uint64_u *)a1 = 0;
    return;
}
