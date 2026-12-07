#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8bca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_145e8bca0(struct s_145e8bca0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145e8bca0_32 *v3;
    void *v4;
    uint8_t local_38[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e8bca0_32 *)sub_14526e340(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_1450e1520(v3->f0x9c_32);
    if (v4 != NULL) {
        *(uint64_u *)local_38 = 0x300000002;
        *(uint8_t *)&local_38[12] = 0;
        *(uint32_u *)&local_38[8] = 0;
        *(uint32_u *)&local_38[15] = 0;
        *(uint16_u *)&local_38[19] = 0;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0;
        if (a2 != 0) {
            *(uint32_u *)local_38 = 0;
        }
        *(uint16_u *)&local_38[13] = 0;
        *(uint8_t *)&local_38[17] = 1;
        sub_141a899a0(v4, local_38);
    }
    return;
}
