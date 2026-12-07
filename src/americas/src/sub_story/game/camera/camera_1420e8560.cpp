#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e8560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_14660a4f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e8560_32 *v1;
    uint64_t v2, v6, v9;
    void *v3, *v4, *v7;
    uint32_t v5, v8;
    uint8_t local_228[512];
    uint8_t local_28[16];

    v1 = (struct s_1420e8560_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450a16e0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 200);
    __chkstk();
    *(ptr_u *)&local_28[8] = local_228;
    *(uint64_u *)local_28 = 128;
    sub_140fa1680(((struct s_1407c6c60_1 *)(v3)), this->f0x14_32, 7, ((struct s_140003fc0_0 *)(local_28)));
    v4 = *(ptr_u *)&local_28[8];
    v5 = *(uint32_u *)&local_28[4];
    v6 = (uint64_t)v5 << 2;
    v7 = ((char *)(v4)) + v6;
    if (v5 == 0) {
        return v4 != v7;
    }
    v8 = this->f0x1c_32;
    v9 = 0;
    do {
        if (*(uint32_u *)(((char *)(v4)) + v9) == v8) {
            return 0;
        }
        v9 = v9 + 4;
    } while (v6 != v9);
    do {
        if (*(uint32_u *)v4 == this->f0x18_32) {
            return v4 != v7;
        }
        v4 = ((char *)(v4)) + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    v4 = v7;
    return v4 != v7;
}
