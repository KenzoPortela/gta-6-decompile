#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419cadd0.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fdce0 *sub_1419cadd0(void)
{
    struct class_1465fdce0 *v1;

    v1 = (struct class_1465fdce0 *)sub_144d9c160(88, 8);
    if (v1 != NULL) {
        ((struct class_1465fdce0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fdce0 *class_1465fdce0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_1465fdce0;
    this->f0x10_32 = 0;
    sub_140c182c0((void *)this + 24);
    return this;
}
