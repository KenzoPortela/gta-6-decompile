#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437ea10.h"
#include "americas/src/sub_story/game/system/system_144377e90.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"

int32_t sub_14437ea10(void *a1, uint32_t a2)
{
    struct s_14437ea10_32 *v1;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a1;
    sub_144377e90(v1->f0x2080_64, local_28, a2);
    if (*(uint64_u *)&local_28[8] != 0) {
        sub_144df0470(v1->f0x77e0_64, local_28);
    }
    return 0;
}
