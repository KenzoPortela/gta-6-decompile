#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d7dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

uint64_t class_14639b670::vf42()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 42)(v1);
}
