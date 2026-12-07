#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/peds/peds_14433a9f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144aa2560(struct s_144aa2560_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_14433a9f0_0 *v3;
    struct s_144aa2560_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14433a9f0_0 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144aa2560_32 *)sub_14433a9f0(v3);
            if (v4 != NULL) {
                v4->f0x810_32 = as_u32(a2);
                return 1;
            }
        }
    }
    return 0;
}
