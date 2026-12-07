#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1d40.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458d1a90.h"

struct class_146719fe0 *sub_144ca1d40(void)
{
    struct class_146719fe0 *v1;

    v1 = (struct class_146719fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1072, 16);
    if (v1 != NULL) {
        ((struct class_146719fe0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca1d70(uint64_t a1, struct class_146719fe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719fe0 *)(a2))->ctor(); return;
}

struct class_146719fe0 *class_146719fe0::ctor()
{
    ((struct class_14671a138 *)((struct class_14671a138 *)this))->ctor();
    this->vt = ((struct class_146719fe0_vtbl *)((void *)&g_146719fe0));
    this->f0x420_32 = 0x3f000000;
    return this;
}
