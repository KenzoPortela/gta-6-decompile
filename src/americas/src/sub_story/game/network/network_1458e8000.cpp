#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e8000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/game/network/network_1445f2b60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14663e178 *class_14663e178::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663fbf8 *)((struct class_14663fbf8 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663fbf8::dtor()
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_14663fbf8_vtbl *)((void *)&g_14663fbf8));
    this->f0x94_8 = this->f0x94_8 | 0x20;
    sub_1408fec60(((struct s_14044e720_0 *)(this)), 2, 0, 0);
    v1 = (struct s_14503e5c0_0 *)this->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(v1);
    }
    sub_1458e8090(((char *)((void *)this)) + 136);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1458e8090(void *a1)
{
    struct s_1458e8090_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = v2 + 1;
    v4 = ((char *)((void *)v1)) + 16;
    v5 = v3 + (v2 == -1);
    do {
        if (*(uint64_u *)v4 != -2) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
        }
        v4 = ((char *)(v4)) + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1, v3);
    *(uint64_u *)a1 = 0;
    return;
}
