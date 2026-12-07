#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56a90.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"

uint64_t sub_141c56a90(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_141b3e2c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 44)(v1);
}
