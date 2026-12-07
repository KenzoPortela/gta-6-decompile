#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005180.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"

struct class_1463d6850 *class_1463d6850::ctor(void *a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x66c9091f, ((uint64_t)(a2)), ((void *)(a3)));
    this->vt = ((struct class_1463d6850_vtbl *)((void *)&g_1463d6850));
    return this;
}
