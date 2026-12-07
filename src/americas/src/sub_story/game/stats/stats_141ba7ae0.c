#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba7ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141ba7ae0(struct s_141ba7ae0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_141ba7ae0_32 *v3;
    struct s_1452dfd90_0 *v4;
    uint8_t local_1c[4];

    v1 = a1->f0x14_32;
    a1->f0x14_32 = a2;
    v2 = (void *)a1 + ((uint64_t)a2 << 3) + 32;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL || (uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21) != a3) {
        a1->f0x14_32 = v1;
        return;
    }
    if ((v3->f0xc0_8 & 4) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3, 1, 0, local_1c)   == 0) {
            a1->f0x14_32 = v1;
            return;
        }
        v3 = *(ptr_u *)v2;
    }
    sub_14529f970(a1, v3);
    if (*(uint64_u *)v2 != 0) {
        sub_140004b40(&g_14abbf350);
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_1452dfd90(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x14_32 = v1;
    return;
}
