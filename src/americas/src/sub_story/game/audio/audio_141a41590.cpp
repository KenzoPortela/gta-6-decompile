#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a41590.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"

uint64_t class_1465ce788::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ce788_vtbl *)((void *)&g_1465ce788));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)&g_1465ce788;
    }
    return VCALL(v1, 0)(v1, 1);
}
