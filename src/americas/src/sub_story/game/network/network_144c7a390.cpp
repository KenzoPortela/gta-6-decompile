#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c7a390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_143011790.h"
#include "americas/src/sub_story/game/network/network_144c7a2d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146703110::vf13()
{
    void *v1;
    struct s_144c7a390_32 *v2;
    struct s_143011790_0 *v3;
    uint64_t local_10;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)(v1)) + 80)), &local_10);
    v2 = (struct s_144c7a390_32 *)local_10;
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
            v3 = (struct s_143011790_0 *)sub_144eae890(v2->f0x110_32);
            if (v3 != NULL) {
                sub_143011790(v3, 0);
            }
        }
    }
    return;
}
