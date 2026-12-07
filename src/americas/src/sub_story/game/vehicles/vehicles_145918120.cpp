#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918120.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2abe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146597d10::vf1()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        sub_141c2abe0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    this->f0x10_64 = 0;
    return;
}
