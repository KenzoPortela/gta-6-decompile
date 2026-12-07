#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142409550.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"
#include "americas/src/sub_story/game/peds/peds_141c3d2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461dd960 *class_1461dd960::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1;

    this->f0x80_64 = 11;
    this->vt = ((struct class_1461dd960_vtbl *)((void *)&g_1461dd960));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_141c3d2a0(((struct s_141c3d2a0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
