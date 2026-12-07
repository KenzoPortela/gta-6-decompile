#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d0800.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146209270 *class_146209270::deleting_dtor(uint32_t a2)
{
    ((struct class_146209260 *)((struct class_146209260 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146209260::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146209260_vtbl *)((void *)&g_146209260));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v2 = this->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v3 = this->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v4 = this->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    return;
}
