#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int8_t sub_1454c57a0(struct s_1454c57a0_0 *a1)
{
    struct s_1454c57a0_32 *v1;
    uint64_t local_10;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_10, a1->f0x8_32, 1);
        v1 = (struct s_1454c57a0_32 *)local_10;
        if (v1 != NULL) {
            return (v1->f0x8_64 != 0) & ((int32_t)v1->f0x43c_32 > 2);
        }
    }
    return 0;
}
