#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141dddda0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/animation/animation_142299600.h"
#include "americas/src/sub_story/game/animation/animation_1422996e0.h"
#include "americas/src/sub_story/game/animation/animation_142299880.h"
#include "americas/src/sub_story/game/animation/animation_142299ba0.h"
#include "americas/src/sub_story/game/animation/animation_142299d40.h"
#include "americas/src/sub_story/game/animation/animation_142299ee0.h"
#include "americas/src/sub_story/game/animation/animation_142299fb0.h"
#include "americas/src/sub_story/game/animation/animation_14229a090.h"
#include "americas/src/sub_story/game/script/script_14229a240.h"
#include "americas/src/sub_story/game/animation/animation_14229a460.h"
#include "americas/src/sub_story/game/animation/animation_14229a620.h"
#include "americas/src/sub_story/game/animation/animation_14229a7e0.h"
#include "americas/src/sub_story/game/animation/animation_14229a990.h"
#include "americas/src/sub_story/game/animation/animation_14229ab50.h"
#include "americas/src/sub_story/game/animation/animation_14229ad30.h"
#include "americas/src/sub_story/game/animation/animation_14229b090.h"
#include "americas/src/sub_story/game/animation/animation_14229b1c0.h"
#include "americas/src/sub_story/game/animation/animation_14229b2f0.h"
#include "americas/src/sub_story/game/animation/animation_14229b420.h"
#include "americas/src/sub_story/game/animation/animation_14229b5b0.h"
#include "americas/src/sub_story/game/animation/animation_14229b750.h"
#include "americas/src/sub_story/game/animation/animation_14229b9b0.h"
#include "americas/src/sub_story/game/animation/animation_14229bb60.h"
#include "americas/src/sub_story/game/animation/animation_14229bd10.h"
#include "americas/src/sub_story/game/animation/animation_14229bea0.h"
#include "americas/src/sub_story/game/animation/animation_14229c040.h"
#include "americas/src/sub_story/game/animation/animation_14229c1e0.h"
#include "americas/src/sub_story/game/animation/animation_14229c380.h"
#include "americas/src/sub_story/game/animation/animation_14229c530.h"
#include "americas/src/sub_story/game/animation/animation_14229c6e0.h"
#include "americas/src/sub_story/game/animation/animation_14229c890.h"
#include "americas/src/sub_story/game/animation/animation_14229ca40.h"
#include "americas/src/sub_story/game/animation/animation_14229cbe0.h"
#include "americas/src/sub_story/game/animation/animation_14229cd90.h"
#include "americas/src/sub_story/game/animation/animation_14229cf40.h"
#include "americas/src/sub_story/game/animation/animation_14229d190.h"
#include "americas/src/sub_story/game/animation/animation_14229d3e0.h"
#include "americas/src/sub_story/game/animation/animation_14229d7c0.h"
#include "americas/src/sub_story/game/animation/animation_14229d970.h"
#include "americas/src/sub_story/game/animation/animation_14229e540.h"
#include "americas/src/sub_story/game/animation/animation_14229e970.h"
#include "americas/src/sub_story/game/animation/animation_14229eb30.h"
#include "americas/src/sub_story/game/animation/animation_14229efb0.h"
#include "americas/src/sub_story/game/animation/animation_1422a0af0.h"
#include "americas/src/sub_story/game/animation/animation_1422a0ca0.h"
#include "americas/src/sub_story/game/animation/animation_1422a0e70.h"
#include "americas/src/sub_story/game/animation/animation_1422a1010.h"
#include "americas/src/sub_story/game/animation/animation_1422a11b0.h"
#include "americas/src/sub_story/game/animation/animation_1422a1350.h"
#include "americas/src/sub_story/game/animation/animation_1422a14f0.h"
#include "americas/src/sub_story/game/animation/animation_1422a1690.h"
#include "americas/src/sub_story/game/animation/animation_1422a1880.h"
#include "americas/src/sub_story/game/animation/animation_1422a19a0.h"
#include "americas/src/sub_story/game/animation/animation_1422a1b50.h"
#include "americas/src/sub_story/game/network/network_145866390.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98460.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98550.h"

void sub_141dddda0(struct class_14619bac0 *a1)
{
    struct s_141c86590_16 *v1;
    struct s_141c86590_16 *v2;
    struct s_141c86590_16 *v3;
    struct s_141c86590_16 *v4;
    struct s_141c86590_16 *v5;
    void *v6, *v8;
    uint64_t v7, v10, v11, v14, v15, v19, v21, v22;
    struct s_14229a7e0_16 *v9;
    struct s_14229b9b0_16 *v12;
    struct s_14229bb60_16 *v13;
    struct s_14229d3e0_16 *v16;
    struct s_14229d7c0_16 *v17;
    struct s_141c86590_16 *v18;
    struct s_1422a1350_16 *v20;
    uint8_t local_109[33];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    sub_1401416f0(a1);
    sub_140141730(((struct s_140141730_0 *)(a1)));
    sub_145866390(0);
    a1->f0x121_8 = a1->f0x121_8 | 0x80;
    v1 = (struct s_141c86590_16 *)sub_142299600(a1);
    v2 = (struct s_141c86590_16 *)sub_1422996e0(a1, v1);
    *(uint64_u *)&local_109[25] = ((uint64_u)(sub_142299880(a1, v1)));
    v3 = (struct s_141c86590_16 *)sub_142299ba0(a1, v2);
    v4 = (struct s_141c86590_16 *)sub_142299d40(a1, v2);
    v5 = (struct s_141c86590_16 *)sub_142299ee0(a1);
    *(ptr_u *)&local_109[17] = v5;
    v6 = (void *)sub_142299fb0(a1);
    v7 = sub_14229a240(a1, sub_14229a090(a1, v5));
    v8 = (void *)sub_14229a620(a1, sub_14229a460(a1, v6));
    v9 = (struct s_14229a7e0_16 *)sub_14229a7e0(a1, v7);
    *(uint64_u *)local_c8 = sub_14229a990(a1, v9, 2);
    *(uint64_u *)&local_c8[8] = sub_14229a990(a1, v9, 3);
    *(uint64_u *)&local_c8[16] = sub_14229a990(a1, v9, 4);
    *(uint64_u *)&local_c8[24] = sub_14229a990(a1, v9, 5);
    *(ptr_u *)local_d8 = local_c8;
    *(uint32_u *)&local_d8[8] = 4;
    v10 = sub_14229ab50(((struct s_140141730_0 *)(a1)), ((struct s_14001b020_1 *)(local_d8)));
    sub_14229ad30(a1, v9, v3);
    sub_14229b090(a1, v9);
    sub_14229b1c0(a1, v9);
    sub_14229b2f0(a1, v9);
    v11 = sub_14229b420(a1, v9);
    sub_145c98460(a1, v9);
    sub_145c98550(a1, v9);
    sub_14229b5b0(a1, v9);
    sub_14229b750(a1, v9, v4);
    v12 = (struct s_14229b9b0_16 *)sub_14229b9b0(a1, v9);
    v13 = (struct s_14229bb60_16 *)sub_14229bb60(a1, v12);
    *(ptr_u *)&local_109[9] = v13;
    sub_14229bd10(a1, v13);
    sub_14229bea0(a1, v9);
    sub_14229c040(a1, v9);
    sub_14229c1e0(a1, v9);
    sub_14229c380(a1, v9);
    sub_14229c530(a1, v10);
    sub_14229c6e0(a1, v9);
    sub_14229c890(a1, v10);
    sub_14229ca40(a1, v9);
    sub_14229cbe0(a1, v9, 2);
    sub_14229cbe0(a1, v9, 3);
    sub_14229cbe0(a1, v9, 4);
    sub_14229cbe0(a1, v9, 5);
    *(uint64_u *)&local_109[1] = ((uint64_u)(sub_14229cd90(a1, v9)));
    v14 = sub_14229cf40(a1, v9, v8);
    sub_14229d190(a1, v14, v11);
    v15 = *(uint64_u *)&local_109[25];
    v16 = (struct s_14229d3e0_16 *)sub_14229d3e0(a1, v14, *(uint64_u *)&local_109[17], v15, v10);
    v17 = (struct s_14229d7c0_16 *)sub_14229d7c0(a1, v16);
    v18 = (struct s_141c86590_16 *)((struct class_14619bac0 *)(a1))->sub_14229e540(sub_14229d970(a1, v16, v10, v12), v17);
    sub_14229e970(a1, v10);
    sub_14229eb30(a1, v10, v18, v8, *(uint64_u *)&local_109[9], ((uint64_t)(v12)));
    v19 = ((struct class_14619bac0 *)(a1))->sub_14229efb0(v18, v15);
    *(uint64_u *)local_88 = ((uint64_u)(sub_1422a0af0(a1, v9)));
    *(uint64_u *)&local_88[8] = ((uint64_u)(sub_1422a0ca0(a1, v10)));
    *(uint64_u *)&local_88[16] = sub_1422a0e70(a1, v9);
    *(uint64_u *)&local_88[24] = ((uint64_u)(sub_1422a1010(a1, v9)));
    *(uint64_u *)&local_88[32] = ((uint64_u)(sub_1422a11b0(a1, v9)));
    v20 = (struct s_1422a1350_16 *)sub_1422a1350(a1, v9);
    v21 = *(uint64_u *)&local_109[1];
    *(ptr_u *)&local_88[40] = v20;
    *(uint64_u *)&local_88[48] = ((uint64_u)(sub_1422a14f0(a1, v21)));
    *(uint64_u *)&local_88[56] = v19;
    *(ptr_u *)local_e8 = local_88;
    *(uint32_u *)&local_e8[8] = 8;
    sub_1422a1690(((struct s_140141730_0 *)(a1)), ((struct s_14001b020_1 *)(local_e8)));
    sub_1422a1880(a1, v19);
    sub_1422a19a0(a1, v18);
    *(ptr_u *)local_a8 = local_109;
    *(ptr_u *)&local_a8[8] = (void *)sub_1422a1b50;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_141c86590(local_a8, 0xe384b550, 0);
    v22 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v22 = *(uint32_u *)v22 & 0xffff7fff;
    sub_141c864b0();
    sub_141704df0(0);
    sub_141794930(254);
    sub_140141810(((struct s_140141730_0 *)(a1)));
    sub_140141710();
    return;
}
