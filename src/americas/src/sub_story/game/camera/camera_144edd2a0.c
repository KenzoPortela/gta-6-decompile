#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_144edd2a0(uint32_t a1)
{
    struct s_144edd2a0_32 *v1;

    v1 = (struct s_144edd2a0_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x773_8);
}
