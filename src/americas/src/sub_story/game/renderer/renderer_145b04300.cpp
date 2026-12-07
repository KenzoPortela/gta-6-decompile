#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04300.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b04300(void)
{
    struct class_14639a6d8 *v1;

    if (*(uint64_u *)&g_14a922be0 == 0) {
        v1 = (struct class_14639a6d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
        if (v1 != NULL) {
            ((struct class_14639a6d8 *)(v1))->ctor();
            v1->vt = ((struct class_14639a6d8_vtbl *)((void *)&g_14639a6d8));
        }
        *(ptr_u *)&g_14a922be0 = v1;
    }
    return;
}

struct class_14639a6d8 *class_14639a6d8::ctor()
{
    this->vt = ((struct class_14639a6d8_vtbl *)((void *)&g_14639a6d8));
    this->f0x1f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
