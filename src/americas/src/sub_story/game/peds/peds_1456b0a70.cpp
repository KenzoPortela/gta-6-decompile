#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/network/network_140266580.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ff0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3010.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/audio/audio_1410d51d0.h"
#include "americas/src/sub_story/game/peds/peds_1410d5320.h"
#include "americas/src/sub_story/game/renderer/renderer_1411707d0.h"
#include "americas/src/sub_story/game/peds/peds_141500f50.h"
#include "americas/src/sub_story/game/scene/scene_141581c60.h"
#include "americas/src/sub_story/game/scene/scene_141581eb0.h"
#include "americas/src/sub_story/game/scene/scene_141582270.h"
#include "americas/src/sub_story/game/scene/scene_141582e70.h"
#include "americas/src/sub_story/game/scene/scene_141583170.h"
#include "americas/src/sub_story/game/peds/peds_1415835a0.h"
#include "americas/src/sub_story/game/network/network_1416e8870.h"
#include "americas/src/sub_story/game/network/network_1416e8a20.h"
#include "americas/src/sub_story/game/network/network_1416e8c90.h"
#include "americas/src/sub_story/game/network/network_1416e8fa0.h"
#include "americas/src/sub_story/game/peds/peds_1419220e0.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_141922a40.h"
#include "americas/src/sub_story/game/system/system_141d6c980.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/task/ai_142d02d70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145128fa0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145521e00.h"
#include "americas/src/sub_story/game/peds/peds_145524fd0.h"
#include "americas/src/sub_story/game/network/network_145538bf0.h"
#include "americas/src/sub_story/game/peds/peds_1456a50e0.h"
#include "americas/src/sub_story/game/peds/peds_145810790.h"

void sub_1456b0a70(void)
{
    *(ptr_u *)&g_14a9d60a0 = (void *)&g_1462eaec0;
    *(uint64_u *)&g_14a9d60c8 = 0;
    *(uint128_u *)&g_14a9d60e8 = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(&g_14a9d60f8)));
    *(uint32_u *)&g_14a9d6118 = 0;
    *(uint16_u *)&g_14a9d611c = 1;
    *(uint128_t *)&g_14a9d6120 = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(&g_14a9d6130)));
    *(uint32_u *)&g_14a9d6150 = 0;
    *(uint16_u *)&g_14a9d6154 = 1;
    *(v256_u *)&g_14a9d6160 = v256(0, 0, 0, 0);
    sub_1456b0c00();
    sub_1456b0ef0();
    sub_1456b0cc0();
    sub_1456b0b70();
    *(uint32_u *)&g_14a9e7ba8 = 0;
    *(uint128_u *)&g_14a9e7b98 = 0;
    *(uint128_u *)&g_14a9e7baf = 0;
    *(uint64_u *)&g_14a9e7bbc = 0;
    *(uint128_u *)&g_14a9e7bc7 = 0;
    *(uint8_t *)&g_14a9e7bd7 = 0;
    *(uint64_u *)&g_14a9e7be0 = 127;
    *(uint64_u *)&g_14a9e7bd8 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9e7be8 = 0;
    *(uint32_u *)&g_14a9e7bf4 = 1000;
    *(uint8_t *)&g_14a9e7c00 = 1;
    return;
}

void sub_1456b0b70(void)
{
    sub_144fc2180(0, ((void *)("Eye Presets")));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)&g_14a9d7b18))->ctor();
    *(ptr_u *)&g_14a9d7b18 = (void *)&g_1462eade0;
    *(uint64_u *)&g_14a9d7b68 = 0;
    *(uint32_u *)&g_14a9d7b70 = 0;
    *(uint8_t *)&g_14a9d7b8f = 0;
    *(uint128_t *)&g_14a9d7b40 = 0;
    *(uint32_u *)&g_14a9d7b50 = 0;
    *(uint64_u *)&g_14a9d7b57 = 0;
    *(uint64_u *)&g_14a9d7b5c = 0;
    *(uint128_u *)&g_14a9d7b78 = 0;
    *(uint32_u *)&g_14a9d7b88 = 0;
    *(uint64_u *)&g_14a9d7bb0 = 2047;
    return;
}

void sub_1456b0c00(void)
{
    sub_144fc2180(0, ((void *)("Skin Tones")));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)&g_14a9d6180))->ctor();
    *(ptr_u *)&g_14a9d6180 = (void *)&g_1462eb130;
    sub_1456b0ca0(((struct s_140238170_38 *)(&g_14a9d61a8)));
    *(uint8_t *)&g_14a9d620f = 0;
    *(uint32_u *)&g_14a9d61d8 = 0;
    *(uint128_u *)&g_14a9d61c8 = 0;
    *(uint128_u *)&g_14a9d61df = 0;
    *(uint64_u *)&g_14a9d61ec = 0;
    *(uint128_u *)&g_14a9d61f7 = 0;
    *(uint64_u *)&g_14a9d6204 = 0;
    sub_145810790(((struct s_145810790_0 *)(&g_14a9d6210)));
    sub_141922a40(((struct s_141922410_0 *)(&g_14a9d62d0)));
    *(uint64_u *)&g_14a9d6328 = 0;
    return;
}

struct s_1456b0ca0_0 *sub_1456b0ca0(struct s_1456b0ca0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return a1;
}

void sub_1456b0cc0(void)
{
    sub_144fc2180(0, ((void *)("Hair Bedding")));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)&g_14a9d7660))->ctor();
    *(ptr_u *)&g_14a9d7660 = (void *)&g_1462eb110;
    *(uint64_u *)&g_14a9d7688 = 0;
    *(uint32_u *)&g_14a9d7690 = 0;
    *(uint64_u *)&g_14a9d7698 = 0;
    *(uint32_u *)&g_14a9d76a0 = 0;
    *(uint64_u *)&g_14a9d76a8 = 0;
    *(uint32_u *)&g_14a9d76b0 = 0;
    *(uint64_u *)&g_14a9d76b8 = 0;
    *(uint32_u *)&g_14a9d76c0 = 0;
    *(uint64_u *)&g_14a9d76c8 = 0;
    *(uint32_u *)&g_14a9d76d0 = 0;
    *(uint8_t *)&g_14a9d7787 = 0;
    *(uint128_t *)&g_14a9d76e0 = 0;
    *(uint32_u *)&g_14a9d76f0 = 0;
    *(uint64_u *)&g_14a9d7704 = 0;
    *(uint128_u *)&g_14a9d76f7 = 0;
    *(uint128_u *)&g_14a9d770f = 0;
    *(uint64_u *)&g_14a9d771c = 0;
    *(uint64_u *)&g_14a9d7734 = 0;
    *(uint128_u *)&g_14a9d7727 = 0;
    *(uint64_u *)&g_14a9d774c = 0;
    *(uint128_u *)&g_14a9d773f = 0;
    *(uint64_u *)&g_14a9d7764 = 0;
    *(uint128_u *)&g_14a9d7757 = 0;
    *(uint64_u *)&g_14a9d777c = 0;
    *(uint128_u *)&g_14a9d776f = 0;
    sub_1456b0e50();
    *(uint32_u *)&g_14a9d7988 = 0;
    *(uint32_u *)&g_14a9d7990 = 0;
    *(uint64_u *)&g_14a9d7998 = 0;
    *(uint32_u *)&g_14a9d79a0 = 0;
    *(uint64_u *)&g_14a9d79a8 = 0;
    *(uint32_u *)&g_14a9d79b0 = 0;
    *(uint64_u *)&g_14a9d79b8 = 0;
    *(uint32_u *)&g_14a9d79c0 = 0;
    *(uint64_u *)&g_14a9d79c8 = 0;
    *(uint64_u *)&g_14a9d79d8 = 0;
    *(uint32_u *)&g_14a9d79e0 = 0;
    *(uint8_t *)&g_14a9d79d0 = 1;
    sub_141500f50(((struct s_141500f50_0 *)(&g_14a9d79e8)));
    *(uint64_u *)&g_14a9d7af0 = 127;
    *(uint64_u *)&g_14a9d7ae8 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9d7af8 = 0;
    *(uint32_u *)&g_14a9d7b04 = 1000;
    *(uint64_u *)&g_14a9d7b08 = 0;
    *(uint32_u *)&g_14a9d7b10 = 0;
    return;
}

void sub_1456b0e50(void)
{
    sub_141500f50(((struct s_141500f50_0 *)(&g_14a9d7790)));
    *(uint32_u *)&g_14a9d7890 = 0;
    *(uint32_u *)&g_14a9d7898 = 0;
    *(uint64_u *)&g_14a9d78a0 = 0;
    *(uint32_u *)&g_14a9d78a8 = 0;
    *(uint64_u *)&g_14a9d78b0 = 0;
    *(uint32_u *)&g_14a9d78b8 = 0;
    *(uint64_u *)&g_14a9d78c0 = 0;
    *(uint32_u *)&g_14a9d78c8 = 0;
    *(uint64_u *)&g_14a9d78d0 = 0;
    *(uint64_u *)&g_14a9d78e0 = 0;
    *(uint32_u *)&g_14a9d78e8 = 0;
    *(uint8_t *)&g_14a9d78d8 = 1;
    *(v256_u *)&g_14a9d78f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9d7910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9d7930 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9d7950 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a9d7970 = 0;
    return;
}

void sub_1456b0ef0(void)
{
    sub_144fc2180(0, ((void *)("Skin Layer Presets")));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)&g_14a9d6340))->ctor();
    *(ptr_u *)&g_14a9d6340 = (void *)&g_1462eb0f0;
    *(uint8_t *)&g_14a9d6397 = 0;
    *(uint128_u *)&g_14a9d6368 = 0;
    *(uint32_u *)&g_14a9d6378 = 0;
    *(uint128_u *)&g_14a9d637f = 0;
    *(uint64_u *)&g_14a9d638c = 0;
    sub_1402e3010(((struct s_1402e3010_0 *)(&g_14a9d6398)));
    sub_1402e3040(((struct s_1402e3040_0 *)(&g_14a9d6590)));
    *(uint64_u *)&g_14a9d74d8 = 0;
    *(uint32_u *)&g_14a9d74e0 = 0;
    *(uint8_t *)&g_14a9d74d0 = 1;
    *(uint128_u *)&g_14a9d7508 = 0;
    *(uint64_u *)&g_14a9d7518 = 0xffffffff00000000;
    sub_1415835a0(((struct s_1415835a0_0 *)(&g_14a9d74d0)));
    *(uint64_u *)&g_14a9d7528 = 0;
    *(uint32_u *)&g_14a9d7530 = 0;
    *(uint64_u *)&g_14a9d7538 = 0;
    *(uint32_u *)&g_14a9d7540 = 0;
    *(uint64_u *)&g_14a9d7548 = 0;
    *(uint32_u *)&g_14a9d7550 = 0;
    *(uint64_u *)&g_14a9d7558 = 0;
    *(uint32_u *)&g_14a9d7560 = 0;
    *(uint64_u *)&g_14a9d7570 = 0;
    *(uint32_u *)&g_14a9d7578 = 0;
    *(uint8_t *)&g_14a9d7568 = 1;
    *(uint64_u *)&g_14a9d7590 = 0xfffffff00000000;
    *(uint32_u *)&g_14a9d7598 = 0xfffffff;
    *(uint32_u *)&g_14a9d75b8 = 0;
    *(uint128_t *)&g_14a9d75a0 = 0;
    *(uint64_u *)&g_14a9d75bc = 0xfffffff0fffffff;
    *(uint32_u *)&g_14a9d75e0 = 0;
    *(uint128_u *)&g_14a9d75c8 = 0;
    *(uint64_u *)&g_14a9d75e4 = 0xfffffff0fffffff;
    *(uint32_u *)&g_14a9d7608 = 0;
    *(uint128_t *)&g_14a9d75f0 = 0;
    *(uint64_u *)&g_14a9d760c = 0xfffffff0fffffff;
    *(uint32_u *)&g_14a9d7630 = 0;
    *(uint128_u *)&g_14a9d7618 = 0;
    *(uint64_u *)&g_14a9d7634 = 0xfffffff0fffffff;
    *(uint8_t *)&g_14a9d7658 = 0;
    *(uint128_t *)&g_14a9d7640 = 0;
    return;
}
