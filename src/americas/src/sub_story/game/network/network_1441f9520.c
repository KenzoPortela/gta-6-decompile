#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f9520.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/camera/camera_1441a05b0.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"

void sub_1441f9520(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    sub_1441f9560(sub_141b1d520(), a1, a2, a3, a4);
    return;
}

void sub_1441f9560(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1441a05b0_0 *v1;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_1441a05b0_0 *)sub_1441f9390(a1, a2, a3, &local_10);
    if (v1 != NULL) {
        sub_1441a05b0(v1, a4, a5);
    }
    return;
}
