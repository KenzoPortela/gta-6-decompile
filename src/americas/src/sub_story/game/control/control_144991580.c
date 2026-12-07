#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144991580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/network/network_1416e71b0.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"
#include "americas/src/sub_story/game/network/network_1442ae990.h"

int32_t sub_144991580(struct s_140f08230_0 *a1, struct s_140f08230_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_144991580_32 *v3;
    uint8_t local_88[32];
    uint8_t local_5c[52];

    v1 = (void *)sub_1416e71b0();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_5c = 0xb0000000b;
        *(v256_u *)&local_5c[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5c[20] = v256(0, 0, 0, 0);
        sub_140f08230(a1, a2, a3, 0xff7caec1, local_5c, v1);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        v3 = (struct s_144991580_32 *)sub_14366efa0(v1, local_5c, local_88);
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0x7352ab98)   == 0) {
            v2 = 0;
        } else {
            v2 = v3->f0x20_16;
        }
    }
    return v2;
}
