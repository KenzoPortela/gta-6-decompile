#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147a70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141147a70(struct s_141147a70_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_141147a70_32 *v2;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_141147a70_32 *)sub_144e63d10(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x234_32 = (v2->f0x234_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
    }
    a1->f0x14_8 = a1->f0x14_8 & 0xfb;
    a1->f0x20_8 = a1->f0x20_8 | 4;
    sub_141147ad0(*(uint32_u *)v1); return;
}

void sub_141147ad0(uint32_t a1)
{
    struct s_141147ad0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141147ad0_32 *)sub_144e371c0(a1);
    v2 = v1->f0x10_32;
    v3 = v1->f0x20_32 | v2;
    v1->f0x10_32 = v3;
    if (v2 != v3) {
        sub_1409d2b10(v1, v2, v3); return;
    }
    return;
}
