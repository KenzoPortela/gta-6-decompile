#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/system/system_144e35360.h"
#include "americas/src/sub_story/game/system/system_144e35390.h"
#include "americas/src/sub_story/game/system/system_144e35520.h"

uint64_t sub_144e35310(struct s_140004430_0 *a1, struct s_144e35320_1 *a2, struct s_144e35320_2 *a3)
{
    return sub_144e35320(a1, a2, a3);
}

uint64_t sub_144e35320(struct s_140004430_0 *a1, struct s_144e35320_1 *a2, struct s_144e35320_2 *a3)
{
    sub_144e35390(a1);
    sub_144e35360(a2->f0x0_64, a2->f0x8_32, a3->f0x0_64);
    return sub_144e35520(a2->f0xc_32, a3->f0xc_32, a2->f0x8_32, a3->f0x8_32);
}
