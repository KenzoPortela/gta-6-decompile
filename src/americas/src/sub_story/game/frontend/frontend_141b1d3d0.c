#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d3d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_141b1d3d0(void *a1)
{
    uint64_t rdx;
    uint64_t v1;
    void *v2;
    struct s_141b1d3d0_32 *v3;
    uint32_t v4;

    v1 = 0;
    do {
        v2 = a1 + (v1 << 3);
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, rdx);
            rdx = __clobbered_rdx;
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 + 1;
    } while (v1 != 67);
    return;
}
