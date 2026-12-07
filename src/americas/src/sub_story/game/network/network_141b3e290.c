#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"

uint64_t sub_141b3e290(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_141b3e2c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 40)(v1);
}
