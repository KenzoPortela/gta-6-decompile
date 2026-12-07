#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_140603d80.h"
#include "americas/src/sub_story/game/physics/physics_140fd1830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

uint64_t sub_14506ee30(struct s_14506ee30_0 *a1)
{
    uint64_t v1;

    sub_14506ee90((void *)a1 + 128);
    sub_14506ee90((void *)a1 + 320);
    sub_14506ee90((void *)a1 + 704);
    v1 = sub_14506ef70((void *)a1 + 896);
    a1->f0x900_32 = 0;
    *(uint128_t *)((void *)a1 + 2288) = 0;
    return v1;
}

uint64_t sub_14506ee90(struct s_14506ee90_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0xb0_64 = 0xbf800000bf800000;
    a1->f0x20_32 = 0;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xbf80000000000000;
    a1->f0x10_64 = 0;
    a1->f0x15_64 = 0;
    a1->f0x1d_8 = (a1->f0x1d_8 & 0xc0) | 0x20;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    if (a1->f0x90_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x90_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 144);
        }
        a1->f0x90_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0xb8_32 = 0;
    a1->f0xbc_8 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0x98_64 = 0xffffffff00000000;
    return 0xffffffff00000000;
}

uint64_t sub_14506ef70(struct s_14506ef70_0 *a1)
{
    uint64_t v1;

    sub_14506f020((void *)a1 + 16);
    a1->f0x475_8 = 0;
    a1->f0x470_8 = a1->f0x470_8 & 0xfc;
    sub_14506f020((void *)a1 + 240);
    a1->f0x476_8 = 0;
    a1->f0x471_8 = a1->f0x471_8 & 0xfc;
    sub_14506f020((void *)a1 + 464);
    a1->f0x477_8 = 0;
    a1->f0x472_8 = a1->f0x472_8 & 0xfc;
    sub_14506f020((void *)a1 + 688);
    a1->f0x478_8 = 0;
    a1->f0x473_8 = a1->f0x473_8 & 0xfc;
    sub_14506f020((void *)a1 + 912);
    a1->f0x479_8 = 0;
    a1->f0x474_8 = a1->f0x474_8 & 0xfc;
    v1 = sub_14506f020((void *)a1 + 1152);
    a1->f0x560_16 = 0;
    return v1;
}
