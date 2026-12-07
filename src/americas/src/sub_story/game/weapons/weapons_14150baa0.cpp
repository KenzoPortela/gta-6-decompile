#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150baa0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/weapons/weapons_1414935e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466836d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466836d0_vtbl *)((void *)&g_1466836d0));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_14068ae70(((struct class_146307620 *)(this))); return;
}
