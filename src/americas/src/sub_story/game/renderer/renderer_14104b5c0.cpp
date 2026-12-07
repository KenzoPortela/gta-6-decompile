#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b5c0.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

struct class_146514d80 *class_146514d80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 912);
    }
    return this;
}

void class_146514d80::dtor()
{
    void *v1;

    this->vt = ((struct class_146514d80_vtbl *)((void *)&g_146514d80));
    sub_144e3af50(((char *)((void *)this)) + 904);
    this->f0x368_64 = 6;
    v1 = (void *)this->f0x1a0_64;
    this->f0x194_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 432 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x190_32 = 4;
    this->f0x1a0_64 = 0;
    ((struct class_146514c20 *)((struct class_146514c20 *)this))->dtor(); return;
}
