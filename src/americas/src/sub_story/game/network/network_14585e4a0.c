#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585e4a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_14585e500.h"

int32_t sub_14585e4a0(void)
{
    struct s_14585e4a0_32 *v1;
    uint64_t v2;
    struct s_14585e4a0_33 *v3;
    uint32_t v4;
    uint64_t local_10;

    if ((uint32_t)sub_145268620() <= 3) {
        v1 = (struct s_14585e4a0_32 *)sub_1419db790();
        if (v1 != NULL) {
            v2 = sub_145268620();
            sub_14585e500(v1->f0x78_64, &local_10, (uint32_t)v2);
            v3 = (struct s_14585e4a0_33 *)local_10;
            if (v3 != NULL) {
                v4 = ((uint64_t)&local_10 & 0xffffffffffffff00) | (uint8_t)(v3->f0x10_64 != 0);
                sub_14190a010(v3);
                return v4;
            }
        }
    }
    return 0;
}
