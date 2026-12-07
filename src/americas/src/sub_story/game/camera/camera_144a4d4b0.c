#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4d4b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"

float sub_144a4d4b0(struct s_144a4d4b0_0 *a1, uint64_t a2)
{
    struct s_1404c8fd0_0 *v1;
    uint32_t v2;
    uint32_t local_4;

    local_4 = 0;
    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = (struct s_1404c8fd0_0 *)a1->f0x50_64;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1404c8fd0(v1, 0xba5ed3a2, &local_4, 0) != 0) {
        v2 = local_4;
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}
