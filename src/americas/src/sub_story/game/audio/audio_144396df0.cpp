#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144396df0.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/renderer/renderer_144396ae0.h"
#include "americas/src/sub_story/game/audio/audio_144396de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecca0 *class_1465ecca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_1465ecca0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x2bd4dd73) | (a2 == 0xbf99a174);
}

void *class_1465ecca0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf99a174;
    return a2;
}

void class_1465ecca0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465ecca0_vtbl *)((void *)&g_1465ecca0));
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 20);
    }
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->dtor(); return;
}
