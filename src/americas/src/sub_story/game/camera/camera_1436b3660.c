#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b3660.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t class_1464b2cc0__vf75(uint64_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1436b3660_33 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436b3660_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        v3 = 330;
    } else {
        v4 = sub_144ef6280(v1);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 139) & 8) != 0 || (*(uint8_t *)(v4 + 279) & 8) != 0) {
                return 1;
            }
        }
        v3 = (uint8_t)sub_1452fec40(v2->f0xd0_32, v2->f0x1e0_64, 0) != 0 ? (uint32_t)565 : 484;
    }
    return v3;
}
