#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_1429cb2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42e10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b431e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43710.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43720.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43750.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44580.h"
#include "americas/src/sub_story/game/script/script_142b44590.h"
#include "americas/src/sub_story/game/script/script_142b445d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44600.h"
#include "americas/src/sub_story/game/script/script_142b44610.h"
#include "americas/src/sub_story/game/frontend/frontend_142b454f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45520.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"

uint64_t sub_145b21780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b77b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b77b8)), ((uint64_t)(sub_142b42e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b42e10)), ((uint64_t)(sub_142b42e40)), ((uint64_t)(sub_142b42e50)));
        *(uint64_u *)&g_1469b5e85 = sub_145b21d70();
        *(uint64_u *)&g_1469b6779 = sub_145b21d60();
        *(uint64_u *)&g_1469b67d5 = sub_145b21d60();
        *(uint64_u *)&g_1469b6831 = sub_145b21d60();
        *(uint64_u *)&g_1469b688d = sub_145b21d60();
        *(uint64_u *)&g_1469b76b1 = sub_1458ea1d0();
        *(uint64_u *)&g_1469b7751 = sub_145b21d80();
        sub_141293be0(&g_1469b6a55, 0x78ca2a46);
        sub_141293be0(&g_1469b6a7d, 0xb785e4bb);
        sub_141293be0(&g_1469b6aa5, 0xdba69d18);
        sub_141293be0(&g_1469b6acd, 0xb455ba3a);
        sub_141293be0(&g_1469b6af5, 0xa59a96a5);
        sub_141293be0(&g_1469b6b1d, 0xbb463643);
        sub_141293be0(&g_1469b6b45, 0xb8bcb241);
        sub_141293be0(&g_1469b6b6d, 0xa339bdff);
        sub_141293be0(&g_1469b6b95, 0xdd5eb647);
        sub_141293be0(&g_1469b6bbd, 0x78f58b63);
        sub_141293be0(&g_1469b6be5, 0x5f3191b9);
        sub_141293be0(&g_1469b6c0d, 0xfc5517c9);
        sub_141293be0(&g_1469b6c35, 0x85724160);
        sub_141293be0(&g_1469b6c5d, 0xb1df2121);
        sub_141293be0(&g_1469b6c85, 0xa339bdff);
        sub_141293be0(&g_1469b6cad, 0xc5e1ca3);
        sub_141293be0(&g_1469b6cd5, 0x7e1c8464);
        sub_141293be0(&g_1469b6cfd, 0xf416c5e4);
        sub_141293be0(&g_1469b6d25, 0xd60c89c4);
        sub_141293be0(&g_1469b6d4d, 0xb58f45c);
        sub_141293be0(&g_1469b6d75, 0xb193c0d3);
        sub_141293be0(&g_1469b6d9d, 0xe6cd2b45);
        sub_141293be0(&g_1469b6dc5, 0x951e87e9);
        sub_141293be0(&g_1469b6ded, 0x7290ad29);
        sub_141293be0(&g_1469b6e15, 0x5f6786d7);
        sub_141293be0(&g_1469b6e3d, 0xce2de462);
        sub_141293be0(&g_1469b6e65, 0xbcd941b9);
        sub_141293be0(&g_1469b6e8d, 0xc4c7d192);
        sub_141293be0(&g_1469b6eb5, 0xb291ad26);
        sub_141293be0(&g_1469b6edd, 0x8ce799d7);
        sub_141293be0(&g_1469b6f05, 0x6fd18070);
        sub_141293be0(&g_1469b6f2d, 0x45625bfc);
        sub_141293be0(&g_1469b6f55, 0x79cea850);
        sub_141293be0(&g_1469b6f7d, 0x71c21326);
        sub_141293be0(&g_1469b6fa5, 0x34f4a9e5);
        sub_141293be0(&g_1469b6fcd, 0xa4fcc9);
        sub_141293be0(&g_1469b6ff5, 0xc4d05998);
        sub_141293be0(&g_1469b701d, 0x26cd0c07);
        sub_141293be0(&g_1469b7045, 0xe76329c3);
        sub_141293be0(&g_1469b706d, 0x47df09df);
        sub_141293be0(&g_1469b7095, 0xe61dc582);
        sub_141293be0(&g_1469b70bd, 0xe75df650);
        sub_141293be0(&g_1469b70e5, 0xb801a3af);
        sub_141293be0(&g_1469b710d, 0x930ca7f2);
        sub_141293be0(&g_1469b7135, 0xd0964f55);
        sub_141293be0(&g_1469b715d, 0x2325a549);
        sub_141293be0(&g_1469b7209, 0xa847e6e2);
        sub_141293be0(&g_1469b7231, 0x769db684);
        sub_141293be0(&g_1469b7259, 0xb1bfa839);
        sub_141293be0(&g_1469b7281, 0x92c7b00e);
        sub_141293be0(&g_1469b72a9, 0xa2625290);
        sub_141293be0(&g_1469b72d1, 0x6553c028);
        sub_141293be0(&g_1469b72f9, 0xcd76aed7);
        sub_141293be0(&g_1469b7321, 0x8a542794);
        sub_141293be0(&g_1469b7349, 0xcf827059);
        sub_141293be0(&g_1469b7371, 0xa1656702);
        sub_141293be0(&g_1469b7399, 0x5f604629);
        sub_141293be0(&g_1469b73c1, 0x654aae01);
        sub_141293be0(&g_1469b73e9, 0xd7c4ea7e);
        sub_141293be0(&g_1469b7411, 0x8e456fcb);
        sub_141293be0(&g_1469b7439, 0xfd9d74c3);
        sub_141293be0(&g_1469b7461, 0xd07fe4c3);
        sub_141293be0(&g_1469b7489, 0x36c46271);
        sub_141293be0(&g_1469b74b1, 0xfbc8d2b7);
        sub_141293be0(&g_1469b74d9, 0x3c6e0d05);
        sub_141293be0(&g_1469b7501, 0xf27ab949);
        sub_141293be0(&g_1469b7529, 0x6d178493);
        sub_141293be0(&g_1469b757d, 0x7cf31699);
        sub_141293be0(&g_1469b75a5, 0x4c59eee2);
        sub_141293be0(&g_1469b75cd, 0xf1152bcf);
        sub_141293be0(&g_1469b75f5, 0x1d596ab6);
        sub_141293be0(&g_1469b761d, 0x976f22f2);
        sub_141293be0(&g_1469b7645, 0x15599eb0);
    }
    return (uint64_t)v1;
}

uint64_t sub_145b21d60(void)
{
    return sub_145b21d90();
}

uint64_t sub_145b21d70(void)
{
    return sub_145b21e60();
}

uint64_t sub_145b21d80(void)
{
    return sub_145b21eb0();
}

uint64_t sub_145b21d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3258)), ((uint64_t)(sub_142b44580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44590)), ((uint64_t)(sub_142b445d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469b31c1 = sub_145b21e00();
        *(uint64_u *)&g_1469b321d = sub_145b21e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b21e00(void)
{
    return sub_145b21e10();
}

uint64_t sub_145b21e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3160)), ((uint64_t)(sub_142b44600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44610)), ((uint64_t)(sub_1429cb2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145b21e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b5370)), ((uint64_t)(sub_142b43710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43720)), ((uint64_t)(sub_142b43750)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145b21eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0038)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b454f0)), ((uint64_t)(sub_142b45520)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885c00());
    }
    return (uint64_t)v1;
}
