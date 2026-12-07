#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_14109fcc0.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a60.h"
#include "americas/src/sub_story/game/audio/audio_141b9d980.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/system/system_145ba7510.h"

void sub_141e78860(void)
{
    uint64_t v1, v3;
    void *v2, *v4;

    ((struct class_146650250 *)((struct class_146650250 *)&g_14a9fbe08))->ctor();
    *(ptr_u *)&g_14a9fbe08 = (void *)&g_14631e2b0;
    ((struct class_14631da30 *)((struct class_14631da30 *)&g_14a9fbeb8))->ctor();
    sub_141e790a0();
    v1 = 0;
    v2 = (void *)&g_14a9fd4a0;
    do {
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint64_u *)(((char *)(v4)) - 16) = 0;
            *(uint32_u *)(((char *)(v4)) - 8) = 0xffffffff;
            *(uint128_u *)v4 = 0;
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            v3 = v3 + 40;
        } while (v3 != 5120);
        *(uint32_u *)(g_14a9fe8b0 + v1) = 0;
        *(v256_u *)(g_14a9fe890 + v1) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_14a9fe8c0 + v1) = 127;
        *(uint64_u *)(g_14a9fe8b8 + v1) = 0xffffffff00000000;
        *(uint32_u *)(g_14a9fe8c8 + v1) = 0;
        *(uint32_u *)(g_14a9fe8d4 + v1) = 1000;
        *(uint16_u *)(g_14a9fe8d8 + v1) = 0;
        v1 = v1 + 5200;
        v2 = ((char *)(v2)) + 5200;
    } while (v1 != 0x28a00);
    ((void (*)(FD_ANYARGS))sub_141e79130)(0, 127, 0, 80);
    *(uint64_u *)&g_14aa26980 = 127;
    *(uint64_u *)&g_14aa26978 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa26988 = 0;
    *(uint32_u *)&g_14aa26994 = 1000;
    *(uint8_t *)&g_14aa269af = 0;
    *(uint128_u *)&g_14aa26998 = 0;
    *(uint32_u *)&g_14aa269a8 = 0;
    *(uint64_u *)&g_14aa269b8 = 127;
    *(uint64_u *)&g_14aa269b0 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa269c0 = 0;
    *(uint32_u *)&g_14aa269cc = 1000;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa269d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26a08)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26a40)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26a78)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26ab0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26ae8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26b20)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26b58)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26b90)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26bb4)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26bd8)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26bfc)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26c20)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26c44)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26c68)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26c8c)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26cd0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26d08)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26d40)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26d78)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26db0)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26dd4)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26df8)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26e1c)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26e50)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26e88)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26ec0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26ef8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa26f30)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26f68)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26f8c)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26fb0)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26fd4)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa26ff8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa27030)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa27068)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa270a0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa270d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa27110)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa27148)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa2716c)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa27190)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa271b4)));
    sub_14109ff30(((struct s_1406ce820_0 *)(&g_14aa271d8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27210)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27228)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27240)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27258)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27270)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27288)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa272a0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa272b8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa272d0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa272e8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27300)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27318)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27330)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27348)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27360)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27378)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27390)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa273a8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa273c0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa273d8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa273f0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27408)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27420)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27438)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27450)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27468)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27480)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27498)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa274b0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa274c8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa274e0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa274f8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27510)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27528)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27540)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27558)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27570)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27588)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa275a0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa275b8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa275d0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa275e8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27600)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27618)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27630)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27648)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27660)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27678)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27690)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa276a8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa276c0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa276d8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa276f0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27708)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27720)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27738)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27750)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27768)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27780)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27798)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa277b0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa277c8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa277e0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa277f8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27810)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27828)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27840)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27858)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27870)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27888)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa278a0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa278b8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa278d0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa278e8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27900)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27918)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27930)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27948)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27960)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27978)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27990)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa279a8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa279c0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa279d8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa279f0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a08)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a20)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a38)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a50)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a68)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a80)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27a98)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27ab0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27ac8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27ae0)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27af8)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27b10)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_14aa27b28)));
    *(uint64_u *)&g_14aa27b48 = 127;
    *(uint64_u *)&g_14aa27b40 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa27b50 = 0;
    *(uint32_u *)&g_14aa27b5c = 1000;
    *(uint64_u *)&g_14aa27b60 = 0;
    *(uint16_u *)&g_14aa27b68 = 0;
    *(uint16_u *)&g_14aa27b6a = 0;
    return;
}

void sub_141e790a0(void)
{
    uint64_t v1;

    v1 = 584;
    do {
        *(uint64_u *)(g_14a9fbdf8 + v1) = 0;
        *(uint32_u *)(g_14a9fbe00 + v1) = 0xffffffff;
        *(uint128_u *)(g_14a9fbe08 + v1) = 0;
        *(uint32_u *)(g_14a9fbe18 + v1) = 0;
        v1 = v1 + 40;
    } while (v1 != 5704);
    *(uint32_u *)&g_14a9fd460 = 0;
    *(v256_u *)&g_14a9fd440 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a9fd470 = 127;
    *(uint64_u *)&g_14a9fd468 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9fd478 = 0;
    *(uint32_u *)&g_14a9fd484 = 1000;
    *(uint16_u *)&g_14a9fd488 = 0;
    return;
}

void sub_141e79130(void)
{
    uint64_t v1;

    v1 = 0;
    do {
        *(uint32_u *)(g_14aa25f30 + v1) = 0xffffffff;
        *(uint128_u *)(g_14aa25f38 + v1) = 0;
        *(uint32_u *)(g_14aa25f48 + v1) = 0;
        v1 = v1 + 40;
    } while (v1 != 2560);
    *(uint32_u *)&g_14aa26948 = 0;
    *(v256_u *)&g_14aa26928 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa26958 = 127;
    *(uint64_u *)&g_14aa26950 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa26960 = 0;
    *(uint32_u *)&g_14aa2696c = 1000;
    *(uint16_u *)&g_14aa26970 = 0;
    return;
}
