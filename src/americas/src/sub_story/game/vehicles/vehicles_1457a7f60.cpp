#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7f60.h"
#include "americas/src/sub_story/game/network/network_141b32fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14618dfa0 *class_14618dfa0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14618dfa0_vtbl *)((void *)&g_14618dfa0));
    sub_141b32fa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
