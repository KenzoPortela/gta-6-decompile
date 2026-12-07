#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4c0a0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_145177890.h"

struct class_14633a4f0 *class_14633a4f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_14633a4f0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14633a4f0_vtbl *)((void *)&g_14633a4f0));
    sub_145177890(this, 1);
    v1 = (void *)this->f0xa0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    sub_144fefc30(((char *)((void *)this)) + 112);
    v2 = (void *)this->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    sub_144fefc30(((char *)((void *)this)) + 88);
    sub_144fefc30(((char *)((void *)this)) + 84); return;
}
