#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f1a30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1427c5250.h"
#include "americas/src/sub_story/game/peds/peds_1443f1990.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1465fe160::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v6;
    struct s_1443f1a30_32 *v3;
    void *v5, *v8, *v9;
    uint8_t local_c8[136];
    uint8_t local_40[16];
    uint32_t local_2c;

    if (this->f0x18_32 == 0) {
        return 0;
    }
    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x14_32;
    v3 = (struct s_1443f1a30_32 *)sub_145168730(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v1 != ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64)))))) {
        return 0;
    }
    sub_141aaa7a0(&local_2c, v2, 0);
    v4 = local_2c;
    if (v4 == 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_40[8] = local_c8;
    *(uint64_u *)local_40 = 31;
    if ((uint8_t)sub_1427c5250(v2, this->f0x18_32, ((struct s_140003fc0_0 *)(local_40))) == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&local_40[8];
    v6 = *(uint32_u *)&local_40[4];
    v7 = (uint64_t)v6 << 2;
    v8 = ((char *)(v5)) + v7;
    if (v6 == 0) {
        return (uint32_t)(v5 != v8);
    }
    do {
        if (*(uint32_u *)v5 == v4) {
            return (uint32_t)(v5 != v8);
        }
        v5 = ((char *)(v5)) + 4;
        v7 = v7 - 4;
    } while (v7 != 0);
    v9 = v8;
    return (uint32_t)(v9 != v8);
}
