#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/game/system/system_141534780.h"
#include "americas/src/sub_story/game/system/system_141534790.h"

void class_14663bd90::dtor()
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14663bd90_vtbl *)((void *)&g_14663bd90));
    this->f0x18_64 = (uint64_t)&g_14663bdb0;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141534770)(*(uint64_u *)v1, 176);
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_14663bcf0 *)((struct class_14663bcf0 *)this))->dtor(); return;
}

void sub_141534770(void *a1)
{
    sub_141534780(a1); return;
}
