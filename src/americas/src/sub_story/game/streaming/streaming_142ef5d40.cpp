#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef5d40.h"
#include "americas/src/sub_story/game/audio/audio_141fe7660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3790 *class_1463a3790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int8_t class_1463a3790__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x1405f48);
}

void *class_1463a3790__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1405f48;
    return a2;
}

void class_1463a3790::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3790_vtbl *)((void *)&g_1463a3790));
    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
