#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"

uint64_t sub_1400be6e0(void)
{
    return sub_1400be700();
}

uint32_t sub_1400be6f0(uint32_t a1)
{
    return a1 < 3 ? a1 : 255;
}

uint64_t sub_1400be700(void)
{
    void *v1;

    v1 = *(ptr_u *)(sub_144f507b0() + 384);
    return VCALL(v1, 7)(v1);
}
