#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144db7720.h"
#include "americas/src/sub_story/game/system/system_1408cd850.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"

int32_t sub_144db7720(struct s_144db7720_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_144db7760(a1->f0x12c_32, (uint8_t)a1->f0x190_32);
    if ((uint8_t)v1 == 0) {
        v2 = sub_144db7790();
        *(uint8_t *)a2 = ((int32_t)a1->f0x8_32 > 2) & (uint8_t)v2;
    }
    return v1;
}

int32_t sub_144db7760(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return sub_144db7770(a1);
    }
    return 0;
}
