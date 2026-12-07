#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8af0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

int8_t sub_1445e8af0(struct s_1445e8af0_0 *a1)
{
    struct s_1445e8af0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1445e8af0_32 *)a1->f0x28_64;
        if (v1->f0x90_32 == 18) {
            return (v1->f0x88_8 & 0x20) == 0;
        }
    }
    return 0;
}
