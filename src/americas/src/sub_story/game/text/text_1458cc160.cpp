#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cc160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1463d8e80 *class_1463d8e80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1463d8e80::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_1463d8e80_vtbl *)((void *)&g_1463d8e80));
    v1 = (struct s_1452e2b10_0 *)this->f0xe0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xd8_16);
    }
    this->f0xe0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xd0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xc8_16);
    }
    this->f0xd0_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0xc0_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0xb8_16);
    }
    this->f0xc0_64 = 0;
    if (this->f0xaa_16 != 0) {
        v4 = this->f0xa0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->f0x94_32 = 0;
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
