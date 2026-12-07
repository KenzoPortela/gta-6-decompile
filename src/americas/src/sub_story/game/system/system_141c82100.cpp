#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82100.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_141a8d550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_1467305e0::dtor()
{
    struct s_141c82100_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_1467305e0_vtbl *)((void *)&g_1467305e0));
    v1 = (struct s_141c82100_32 *)this->f0x10_64;
    if (v1 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v2 = v1->f0x8_64;
    v3 = v2 + 1;
    v4 = ((char *)((void *)v1)) + 16;
    v5 = v3 + (v2 == -1);
    do {
        if (__builtin_expect(!!(*(uint64_u *)v4 != -2), 0)) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
        }
        v4 = ((char *)(v4)) + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1, v3);
    this->f0x10_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
