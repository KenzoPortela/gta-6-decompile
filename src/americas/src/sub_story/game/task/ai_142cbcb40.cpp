#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbcb40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14589d270.h"

struct class_146351af0 *sub_142cbcb40(void)
{
    struct class_146351af0 *v1;

    v1 = (struct class_146351af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146351af0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cbcb70(uint64_t a1, struct class_146351af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146351af0 *)(a2))->ctor(); return;
}

struct class_146351af0 *class_146351af0::ctor()
{
    ((struct class_146351ad0 *)((struct class_146351ad0 *)this))->ctor();
    this->vt = ((struct class_146351af0_vtbl *)((void *)&g_146351af0));
    this->f0x48_64 = 0;
    return this;
}

struct class_146351af0 *class_146351af0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_146351af0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a05208));
}

void class_146351af0::dtor()
{
    void *v1;

    this->vt = ((struct class_146351af0_vtbl *)((void *)&g_146351af0));
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
