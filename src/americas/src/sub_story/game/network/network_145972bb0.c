#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145972bb0.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"

uint64_t sub_145972bb0(void)
{
    return sub_145972bc0();
}

uint64_t sub_145972bc0(void)
{
    void *v1;

    v1 = *(ptr_u *)(sub_144f507b0() + 384);
    return VCALL(v1, 6)(v1);
}
