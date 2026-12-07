#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145885fd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145886050.h"

uint64_t sub_145885fd0(struct s_145885fd0_0 *a1, struct s_145885fd0_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_140004b40(&g_1479f76f8);
    v1 = a1->f0xa8_64;
    v2 = sub_140299090(v1);
    v3 = a2->f0x0_64;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140299090(v3) != 0) {
            sub_141b764c0(a1, a2);
            return sub_144d9dab0(&g_1479f76f8);
        }
    }
    if ((uint8_t)sub_145886040(v3, v1) != 0) {
        sub_141b764c0(a1, a2);
    }
    return sub_144d9dab0(&g_1479f76f8);
}

int8_t sub_145886040(uint64_t a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145886050(a1, a2) ^ 1;
    return v1;
}
