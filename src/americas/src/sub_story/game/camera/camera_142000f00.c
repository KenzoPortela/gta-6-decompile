#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142000f00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_142000f00(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xaa9b677));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 0;
    }
    v2 = local_14;
    if (v2 > 345525984) {
        if (v2 != 345525985) {
            if (v2 == 1203035403) {
                v3 = 5;
            } else if (v2 != 1952192729) {
                v3 = 0;
            } else {
                v3 = 4;
            }
        } else {
            v3 = 2;
        }
    } else if (v2 != 286618014) {
        if (v2 == -1868977180) {
            v3 = 3;
        } else if (v2 != 285955811) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else {
        v3 = 6;
    }
    return v3;
}
