#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142fcf4b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14193b780.h"
#include "americas/src/sub_story/game/system/system_142fcf3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b44a8 *class_1463b44a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1463b44a8::dtor()
{
    struct s_142fcf3e0_0 *v1;
    void *v2, *v3;

    this->vt = ((struct class_1463b44a8_vtbl *)((void *)&g_1463b44a8));
    v1 = (struct s_142fcf3e0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_142fcf3e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
