#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144991640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/network/network_1416e71b0.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"

int8_t sub_144991640(struct s_140f08230_0 *a1, struct s_140f08230_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_78[32];
    uint8_t local_54[52];

    v1 = (void *)sub_1416e71b0();
    if (v1 != NULL) {
        *(uint64_u *)local_54 = 0xb0000000b;
        *(v256_u *)&local_54[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_54[20] = v256(0, 0, 0, 0);
        sub_140f08230(a1, a2, a3, 0xef1e3594, local_54, v1);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v2 = sub_14366efa0(v1, local_54, local_78);
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}
