#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d540.h"
#include "americas/src/sub_story/game/network/network_1443fa7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd690 *sub_14587d540(void)
{
    struct class_1465fd690 *v1;

    v1 = (struct class_1465fd690 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fd690 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd690 *class_1465fd690::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_1465fd690;
    this->f0x10_32 = 0;
    return this;
}
