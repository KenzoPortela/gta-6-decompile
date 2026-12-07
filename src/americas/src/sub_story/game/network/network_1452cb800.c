#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_1452cb800(struct class_1466cb1e0 *a1)
{
    struct s_1452cb800_32 *v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_1452cb800_32 *)sub_145228df0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1404c8fd0(v1->f0x50_64, 0xba5ed3a2, &local_14, 0) != 0) {
            return;
        }
    }
    return;
}
