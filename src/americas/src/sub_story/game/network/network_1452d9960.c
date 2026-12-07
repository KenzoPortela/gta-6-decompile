#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"

int32_t sub_1452d9960(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_1452d99a0_0 *v1, *v2;

    v1 = (struct s_1452d99a0_0 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1452d99a0_0 *)sub_1452d99a0(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
