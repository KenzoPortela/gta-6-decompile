#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086f90.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/script/script_1418ac010.h"
#include "americas/src/sub_story/game/network/network_141a40f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbc60.h"
#include "americas/src/sub_story/game/network/network_141dfb610.h"
#include "americas/src/sub_story/game/physics/physics_1420ac790.h"
#include "americas/src/sub_story/game/camera/BoundingBox.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"
#include "americas/src/sub_story/game/network/network_14405d370.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144d97650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144d97660.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144d97670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/audio/audio_144f21050.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/control/control_145283330.h"
#include "americas/src/sub_story/game/renderer/renderer_145338110.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/system/system_1454f5400.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1455c9210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c380.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4250.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145f02860.h"

uint64_t sub_144079f50(void *a1, struct class_14659e650 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint128_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[72];

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    local_b8 = *(uint128_u *)((v1 != 0 ? v1 : (uint64_t)a1 + 104) + 8);
    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_a8))->ctor();
    *(ptr_u *)local_a8 = (void *)&g_1465a0ad0;
    *(uint64_u *)&local_a8[40] = 0;
    sub_14128bdf0(((struct s_140003340_34 *)(local_78)));
    v2 = local_b8;
    *(ptr_u *)&local_78[48] = (void *)&g_1462feb60;
    *(uint128_u *)&local_78[56] = v2;
    *(uint64_u *)&local_78[40] = 0;
    sub_144fc5a80(((struct class_146307100 *)(local_a8)), ((void *)(a3)), a2);
    v3 = *(uint64_u *)local_78;
    *(uint64_u *)local_78 = 0;
    *(ptr_u *)local_a8 = (void *)&g_1465a0ad0;
    sub_140115780(((struct s_1401154a0_33 *)(local_78)));
    return v3;
}

struct class_1465a0ad0 *class_1465a0ad0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a0ad0_vtbl *)((void *)&g_1465a0ad0));
    sub_140115780(((struct s_1401154a0_33 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_1465a0ad0::sub_14407a050(struct s_140008a30_3 *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_1 *v1;
    struct s_145b3b550_0 *v2;
    uint64_t v3, v4, v6;
    struct s_14407a050_34 *v5;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a3);
    }
    sub_14407c550(v2, a2);
    sub_145b3b550(v2, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(a3->f0x8_64 + 34) & 1) != 0) {
        v3 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
        v4 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_14407a050_34 *)a3->f0x8_64;
    if ((v5->f0x22_8 & 2) != 0) {
        v6 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
        v5 = (struct s_14407a050_34 *)sub_14044fdf0(v2, ((void *)(&g_1467789e4)));
        *(uint8_t *)(((char *)((void *)v5)) + 17) = *(uint8_t *)(((char *)((void *)v5)) + 17) | 0x20;
    }
    return (uint64_t)v5;
}

uint64_t class_1465a0ad0::sub_14407a150(struct s_14001b8c0_0 *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_1 *v1;
    struct s_145b3b550_0 *v2;
    uint64_t v3, v4, v5, v7, v8;
    struct s_14407a150_34 *v6;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a3);
    }
    sub_14407c4f0(v2, a2);
    sub_145b3b550(v2, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(a3->f0x8_64 + 34) & 1) != 0) {
        v3 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
        v4 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
        v5 = sub_14044fdf0(v2, ((void *)(&g_1467783f3))) + 17;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_14407a150_34 *)a3->f0x8_64;
    if ((v6->f0x22_8 & 2) != 0) {
        v7 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
        v8 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
        v6 = (struct s_14407a150_34 *)sub_14044fdf0(v2, ((void *)(&g_1467783f3)));
        *(uint8_t *)(((char *)((void *)v6)) + 17) = *(uint8_t *)(((char *)((void *)v6)) + 17) | 0x20;
    }
    return (uint64_t)v6;
}

uint64_t class_1465a0ad0::sub_14407a270(struct s_140303700_1 *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_1 *v1;
    struct s_145b3b550_0 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    struct s_14407a270_34 *v7;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a3);
    }
    sub_14407c480(v2, a2);
    sub_145b3b550(v2, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(a3->f0x8_64 + 34) & 1) != 0) {
        v3 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
        v4 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
        v5 = sub_14044fdf0(v2, ((void *)(&g_1467783f3))) + 17;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
        v6 = sub_14044fdf0(v2, ((void *)(&g_14677955b))) + 17;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_14407a270_34 *)a3->f0x8_64;
    if ((v7->f0x22_8 & 2) != 0) {
        v8 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
        v9 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x20;
        v10 = sub_14044fdf0(v2, ((void *)(&g_1467783f3))) + 17;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
        v7 = (struct s_14407a270_34 *)sub_14044fdf0(v2, ((void *)(&g_14677955b)));
        *(uint8_t *)(((char *)((void *)v7)) + 17) = *(uint8_t *)(((char *)((void *)v7)) + 17) | 0x20;
    }
    return (uint64_t)v7;
}

uint64_t class_1465a0ad0::vf25(void *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_1 *v1;
    struct s_145b3b550_0 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    struct s_14407a3b0_34 *v7;
    uint128_t local_38;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a3);
    }
    local_38 = *(uint128_t *)a2;
    sub_14407c480(v2, ((struct s_140303700_1 *)(&local_38)));
    sub_145b3b550(v2, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(a3->f0x8_64 + 34) & 1) != 0) {
        v3 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
        v4 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
        v5 = sub_14044fdf0(v2, ((void *)(&g_1467783f3))) + 17;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
        v6 = sub_14044fdf0(v2, ((void *)(&g_14677955b))) + 17;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_14407a3b0_34 *)a3->f0x8_64;
    if ((v7->f0x22_8 & 2) != 0) {
        v8 = sub_14044fdf0(v2, ((void *)(&g_146778eee))) + 17;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
        v9 = sub_14044fdf0(v2, ((void *)(&g_1467789e4))) + 17;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x20;
        v10 = sub_14044fdf0(v2, ((void *)(&g_1467783f3))) + 17;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
        v7 = (struct s_14407a3b0_34 *)sub_14044fdf0(v2, ((void *)(&g_14677955b)));
        *(uint8_t *)(((char *)((void *)v7)) + 17) = *(uint8_t *)(((char *)((void *)v7)) + 17) | 0x20;
    }
    return (uint64_t)v7;
}

void class_1465a0ad0::vf27(struct s_14007c4d0_32 *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_0 *v1;

    v1 = (struct s_145b3b550_0 *)sub_144f97130(104);
    sub_145b3b5a0(v1, a3);
    sub_14080e1d0(v1, ((void *)(&g_146778eee)), a2->f0x0_32 != 0, 0);
    sub_14080e1d0(v1, ((void *)(&g_1467789e4)), a2->f0x4_32 != 0, 0);
    sub_14080e1d0(v1, ((void *)(&g_1467783f3)), a2->f0x8_32 != 0, 0);
    sub_14080e1d0(v1, ((void *)(&g_14677955b)), a2->f0xc_32 != 0, 0);
    sub_145b3b550(v1, ((struct s_14044f900_0 *)(this->f0x28_64))); return;
}

uint64_t class_1465a0ad0::sub_14407a5b0(void *a2, struct class_14659e760 *a3)
{
    uint8_t v1;
    struct s_145b3b550_1 *v2;
    struct s_14407a5b0_35 *v3;
    uint64_t v4;
    struct s_14407a5b0_34 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(a3->f0x8_64 + 34);
    v2 = (struct s_145b3b550_1 *)this->f0x28_64;
    v3 = (struct s_14407a5b0_35 *)sub_144f97130(104);
    if (v3 != NULL) {
        sub_145b3b5a0(((struct s_14044f900_0 *)(v3)), a3);
    }
    sub_14407c340(((struct s_143210fb0_34 *)(v3)), a2);
    sub_145b3b550(((struct s_14044f900_0 *)(v3)), v2);
    if ((v1 & 1) != 0) {
        v4 = sub_14044fdf0(v3, ((void *)("content"))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_14407a5b0_34 *)a3->f0x8_64;
    if ((v5->f0x22_8 & 2) != 0) {
        v5 = (struct s_14407a5b0_34 *)sub_14044fdf0(v3, ((void *)("content")));
        *(uint8_t *)(((char *)((void *)v5)) + 17) = *(uint8_t *)(((char *)((void *)v5)) + 17) | 0x20;
        v3->f0x1b_8 = v3->f0x1b_8 | 2;
    }
    return (uint64_t)v5;
}

uint64_t class_1465a0ad0::sub_14407a690(void *a2, struct class_14659e760 *a3)
{
    uint8_t v1;
    struct s_145b3b550_1 *v2;
    struct s_14407a690_35 *v3;
    uint64_t v4;
    struct s_14407a690_34 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(a3->f0x8_64 + 34);
    v2 = (struct s_145b3b550_1 *)this->f0x28_64;
    v3 = (struct s_14407a690_35 *)sub_144f97130(104);
    if (v3 != NULL) {
        sub_145b3b5a0(((struct s_14044f900_0 *)(v3)), a3);
    }
    sub_14407c2a0(((struct s_143210fb0_34 *)(v3)), a2);
    sub_145b3b550(((struct s_14044f900_0 *)(v3)), v2);
    if ((v1 & 1) != 0) {
        v4 = sub_14044fdf0(v3, ((void *)("content"))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_14407a690_34 *)a3->f0x8_64;
    if ((v5->f0x22_8 & 2) != 0) {
        v5 = (struct s_14407a690_34 *)sub_14044fdf0(v3, ((void *)("content")));
        *(uint8_t *)(((char *)((void *)v5)) + 17) = *(uint8_t *)(((char *)((void *)v5)) + 17) | 0x20;
        v3->f0x1b_8 = v3->f0x1b_8 | 2;
    }
    return (uint64_t)v5;
}

uint64_t class_1465a0ad0::vf30(void *a2, struct class_14659e760 *a3)
{
    uint8_t v1;
    struct s_145b3b550_1 *v2;
    struct s_14407a770_35 *v3;
    uint64_t v4;
    struct s_14407a770_34 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(a3->f0x8_64 + 34);
    v2 = (struct s_145b3b550_1 *)this->f0x28_64;
    v3 = (struct s_14407a770_35 *)sub_144f97130(104);
    if (v3 != NULL) {
        sub_145b3b5a0(((struct s_14044f900_0 *)(v3)), a3);
    }
    sub_14407c3e0(((struct s_143210fb0_34 *)(v3)), a2);
    sub_145b3b550(((struct s_14044f900_0 *)(v3)), v2);
    if ((v1 & 1) != 0) {
        v4 = sub_14044fdf0(v3, ((void *)("content"))) + 17;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_14407a770_34 *)a3->f0x8_64;
    if ((v5->f0x22_8 & 2) != 0) {
        v5 = (struct s_14407a770_34 *)sub_14044fdf0(v3, ((void *)("content")));
        *(uint8_t *)(((char *)((void *)v5)) + 17) = *(uint8_t *)(((char *)((void *)v5)) + 17) | 0x20;
        v3->f0x1b_8 = v3->f0x1b_8 | 2;
    }
    return (uint64_t)v5;
}

void class_1465a0ad0__vf33(void)
{
    struct s_14407a850_33 *v1;

    v1 = ((struct s_1401004e0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    if ((*(uint8_t *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 21) & 4) == 0) {
        __trap("bp");
    }
    __trap("bp");
}

void class_1465a0ad0::vf34(struct s_1410c9460_3 *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_1 *v1;
    struct s_14405c3f0_0 *v2, *v3;
    uint8_t local_58[64];

    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_144fcb220(a2, local_58, 64, 0);
    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_14405c3f0_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a3);
        v3 = v2;
    } else {
        v3 = NULL;
    }
    sub_14405c3f0(v3, local_58);
    sub_145b3b550(v2, v1);
    return;
}

void class_1465a0ad0::vf35(void *a2, struct class_14659e760 *a3)
{
    struct s_14407a980_32 *v1;
    bool v2;
    uint16_t v3;
    uint8_t v4;
    uint64_t v5;
    struct s_145b3b550_1 *v6;
    void *v7;
    struct s_14405c3f0_0 *v8, *v9;
    uint64_t local_130;
    uint8_t local_128[256];

    v1 = (struct s_14407a980_32 *)a3->f0x8_64;
    v2 = (this->f0x70_64 >> 43) & 1;
    if (!v2) {
        v3 = *(uint16_u *)(((char *)(sub_1454f5400(v1))) + 30);
        if ((uint8_t)sub_1407bdfb0(v3) == 0) {
            return;
        }
    }
    v4 = v1->f0x1d_8;
    if (__builtin_expect(!!(v4 > 3), 0)) {
        v5 = 0;
    } else {
        switch ((uint64_t)v4) {
        case 0:
            v5 = *(uint64_u *)a2;
            break;
        case 1:
            v5 = *(int32_u *)a2;
            break;
        case 2:
            v5 = *(uint16_u *)a2;
            break;
        case 3:
            v5 = *(uint8_t *)a2;
            break;
        default:
            __unreachable();
        }
    }
    local_130 = v5;
    if (v2) {
        v6 = (struct s_145b3b550_1 *)this->f0x28_64;
    } else {
        v7 = (void *)sub_14407b9a0(((struct s_1410dc7e0_33 *)(v1->f0x2c_64)), v5, local_128);
        v6 = (struct s_145b3b550_1 *)this->f0x28_64;
        if (v7 != NULL) {
            v8 = (struct s_14405c3f0_0 *)sub_144f97130(104);
            if (v8 != NULL) {
                sub_145b3b5a0(v8, a3);
                v9 = v8;
            } else {
                v9 = NULL;
            }
            sub_14405c3f0(v9, v7);
            sub_145b3b550(v8, v6);
            return;
        }
    }
    sub_145b3b4c0(v6, a3, &local_130);
    return;
}

uint64_t class_1465a0ad0::vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14407aa80_32 *v1;
    struct s_14407aa80_33 *v2, *v16;
    uint64_t v3, v5, v8, v9, v13, v15, v17, v20, v23;
    uint16_t v4;
    struct s_14407aa80_35 *v6;
    int32_t v7, v11, v12, v18, v19, v22;
    int32_t v10, v21;
    void *v14;
    uint8_t local_38[16];

    v1 = (struct s_14407aa80_32 *)a5;
    v2 = (struct s_14407aa80_33 *)v1->f0x8_64;
    v3 = v2->f0x2c_64;
    if (v3 != 0) {
        if (v3 != (uint64_t)&g_146dbefa0) {
            if ((this->f0x75_8 & 8) == 0) {
                v4 = *(uint16_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1454f5400)(v2, 160)))   + 30);
                v5 = ((int32_t (*)(FD_ANYARGS))sub_1407bdfb0)(v4, 160);
                if ((uint8_t)v5 == 0) {
                    return v5;
                }
            }
        }
    }
    v6 = (struct s_14407aa80_35 *)sub_144f97130(104);
    sub_145b3b5a0(v6, v1);
    sub_145b3b550(v6, ((struct s_14044f900_0 *)(this->f0x28_64)));
    v6->f0x1a_16 = v6->f0x1a_16 | 0x180;
    v6->f0x18_8 = 4;
    if (*(uint8_t *)(v1->f0x8_64 + 29) == 3) {
        sub_14080e1b0(v6, ((void *)("bits")), a4, 0);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
    v7 = (uint32_t)sub_14407bea0(v1, this->f0x8_64, ((struct s_140008d40_0 *)(local_38)), v6->f0x18_8);
    if (__builtin_expect(!!(v7 == 0), 1)) {
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_38,   &v5);
        return v5;
    }
    if (v7 != 2) {
        v8 = *(uint64_u *)local_38;
        a3 = *(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb);
        v9 = strlen(((void *)(a3)));
        v10 = v6->f0x5c_32;
        v11 = (uint32_t)v9 + 1;
        if (v10 >= (int32_t)v11) {
            v12 = v10;
        } else {
            v13 = v6->f0x50_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint128_u *)&v6->f0x50_64 = 0;
            v12 = 0;
        }
        if (v12 < v11) {
            sub_145f02860(((struct s_140057810_32 *)(((char *)((void *)v6)) + 80)), v11, v6->f0x58_32);
        }
        v6->f0x58_32 = v11;
        if (__builtin_expect(!!((uint32_t)v9 == -1), 0)) {
            v14 = NULL;
        } else {
            v14 = (void *)v6->f0x50_64;
        }
        v15 = v11;
    } else {
        v16 = (struct s_14407aa80_33 *)v1->f0x8_64;
        v17 = sub_144f83350(v16, this->f0x8_64);
        v18 = (uint32_t)sub_144f832e0(v16->f0x1d_8);
        v19 = (uint32_t)v17 * v18;
        if (v18 == 1) {
            v20 = 6;
        } else if (v18 == 4) {
            v20 = 5;
        } else {
            if (v18 != 2) goto L_b26;
            v20 = 7;
        }
        sub_1404e0fa0(v6, ((void *)("content")), sub_14407bdd0(v20), 0, 0);
    L_b26:
        v21 = v6->f0x5c_32;
        if (v21 >= (int32_t)v19) {
            v22 = v21;
        } else {
            v23 = v6->f0x50_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint128_u *)&v6->f0x50_64 = 0;
            v22 = 0;
        }
        if (v22 < v19) {
            sub_145f02860(((struct s_140057810_32 *)(((char *)((void *)v6)) + 80)), v19, v6->f0x58_32);
        }
        v6->f0x58_32 = v19;
        if (v19 == 0) {
            v14 = NULL;
        } else {
            v14 = (void *)v6->f0x50_64;
        }
        v15 = v19;
    }
    memcpy(v14, ((void *)(a3)), v15);
    v6->f0x1a_8 = v6->f0x1a_8 | 0x20;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_38,   &v5);
    return v5;
}

void class_1465a0ad0::vf37(uint64_t a2, void *a3, struct class_14659e760 *a4)
{
    struct s_145b3b550_1 *v1;
    struct s_14405c3f0_0 *v2, *v3;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_14405c3f0_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a4);
        v3 = v2;
    } else {
        v3 = NULL;
    }
    sub_14405c3f0(v3, a3);
    sub_145b3b550(v2, v1); return;
}

void class_1465a0ad0::vf41(struct s_14407ad10_1 *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_1 *v1;
    int8_t v2;
    struct s_14407ad10_1 *v3;
    struct s_14405c3f0_0 *v4;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = a2->f0xf_8;
    v3 = (struct s_14407ad10_1 *)a2->f0x0_64;
    v4 = (struct s_14405c3f0_0 *)sub_144f97130(104);
    if (v4 != NULL) {
        sub_145b3b5a0(v4, a3);
    }
    sub_14405c3f0(v4, ((void *)(v2 != -128 ? (v3 == NULL ? (uint64_t)v3 : (v2 > -1 ? (uint64_t)v3 : (uint64_t)a2)) : 0)));
    sub_145b3b550(v4, v1); return;
}

void class_1465a0ad0::vf51(uint64_t a2, void *a3, struct class_14659e760 *a4)
{
    struct s_145b3b550_1 *v1;
    struct s_14407bde0_0 *v2, *v3;

    v1 = (struct s_145b3b550_1 *)this->f0x28_64;
    v2 = (struct s_14407bde0_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a4);
        v3 = v2;
    } else {
        v3 = NULL;
    }
    sub_14407bde0(v3, a3);
    sub_145b3b550(v2, v1); return;
}

void class_1465a0ad0::vf55(void *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_0 *v1;
    struct s_14407adf0_32 *v2;
    uint8_t v3;
    uint64_t v4;
    bool v5, v6;
    void *v7;

    v1 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v1 != NULL) {
        sub_145b3b5a0(v1, a3);
    }
    v2 = (struct s_14407adf0_32 *)a3->f0x8_64;
    v3 = v2->f0x1d_8;
    if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v3) - 1) > 1) {
        sub_145b3b550(v1, ((struct s_14044f900_0 *)(this->f0x28_64))); return;
    }
    v4 = *(uint64_u *)a2;
    v5 = v4 == 0;
    v6 = v3 == 1;
    if ((v6 & v5) == 0) {
        v7 = (void *)((fn_t)v2->f0x34_64)(v4, v6, v5);
    } else {
        v7 = (void *)"NULL";
    }
    sub_1404e0fa0(v1, ((void *)("ref")), v7, 0, 1);
    sub_145b3b550(v1, ((struct s_14044f900_0 *)(this->f0x28_64))); return;
}

int8_t class_1465a0ad0::vf56(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_14407ae80_32 *v1;
    struct s_145b3b550_0 *v2;
    uint32_t v3, v4;
    uint8_t local_48[40];

    v1 = (struct s_14407ae80_32 *)sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(a2)));
    if (__builtin_expect(!!((this->f0x75_8 & 8) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1407bdfb0(v1->f0x78_16) == 0), 1)) {
            return 0;
        }
    }
    v2 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v2 != NULL) {
        sub_145b3b5a0(v2, a3);
    }
    v3 = v1->f0x74_32;
    v4 = v3 & 0xffff;
    if (v4 != 0) {
        sub_145373ee0(local_48, ((void *)("%d.%d")), v4, v3 >> 16);
        sub_1404e0fa0(v2, ((void *)(&g_14677967d)), local_48, 0, 1);
    }
    sub_145b3b550(v2, ((struct s_14044f900_0 *)(this->f0x28_64)));
    this->f0x28_64 = (uint64_t)v2;
    return 1;
}

uint64_t class_1465a0ad0::sub_14407af30()
{
    uint64_t v1;

    v1 = *(uint64_u *)(this->f0x28_64 + 40);
    this->f0x28_64 = v1;
    return v1;
}

int32_t class_1465a0ad0::vf58(void *a2, struct class_14659e760 *a3)
{
    struct s_145b3b550_0 *v1;
    uint64_t v2, v9;
    void *v3, *v4;
    uint32_t v5, v7, v8;
    struct s_14407af40_33 *v6;
    uint8_t local_138;
    uint8_t local_128[256];

    v1 = (struct s_145b3b550_0 *)sub_144f97130(104);
    sub_145b3b5a0(v1, a3);
    sub_145b3b550(v1, ((struct s_14044f900_0 *)(this->f0x28_64)));
    this->f0x28_64 = (uint64_t)v1;
    v2 = *(uint64_u *)a2;
    if (v2 == 0) {
        local_138 = 0;
        v3 = (void *)"type";
        v4 = (void *)"NULL";
        v5 = 0;
    } else {
        v6 = (struct s_14407af40_33 *)sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v2)));
        if (__builtin_expect(!!((this->f0x75_8 & 8) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1407bdfb0(v6->f0x78_16) == 0), 1)) {
                return 0;
            }
        }
        v7 = v6->f0x74_32;
        v8 = v7 & 0xffff;
        if (v8 != 0) {
            sub_145373ee0(local_128, ((void *)("%d.%d")), v8, v7 >> 16);
            sub_1404e0fa0(v1, ((void *)(&g_14677967d)), local_128, 0, 1);
        }
        v9 = sub_144f836b0(*(uint8_t *)(a3->f0x8_64 + 29), 0);
        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 == 0) {
            return v5;
        }
        if ((this->f0x70_64 & 0x80000000000) != 0) {
            sub_14080e1b0(v1, ((void *)("type")), v6->f0x68_32, 0);
            return v5;
        }
        v4 = (void *)sub_141dfb610(v6->f0x68_32, local_128);
        local_138 = 1;
        v3 = (void *)"type";
    }
    sub_1404e0fa0(v1, v3, v4, 0, local_138);
    return v5;
}

uint64_t class_1465a0ad0::vf60(void *a2)
{
    uint64_t r8;
    uint64_t v1;
    uint64_t local_8;

    v1 = *(uint64_u *)a2;
    local_8 = v1 != 1 ? (uint64_t)a2 + v1 : 0;
    return this->vt->vf58(this, &local_8, r8);
}

int32_t class_1465a0ad0::vf64(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14407b0c0_45 *v1;
    struct s_14407b0c0_33 *v2;
    struct s_14407b0c0_34 *v3;
    int8_t v4, v9, v17, v25;
    struct s_145283330_0 *v5;
    int32_t v6, v7, v14, v18, v21, v24, v27, v30;
    uint64_t v8, v10, v15, v19, v22, v28, v31;
    void *v11, *v12, *v16, *v23, *v29;
    int32_t v13, v20, v26;
    uint8_t local_48;

    v1 = (struct s_14407b0c0_45 *)a5;
    v2 = (struct s_14407b0c0_33 *)sub_144f97130(104);
    sub_145b3b5a0(v2, v1);
    sub_145b3b550(v2, ((struct s_14044f900_0 *)(this->f0x28_64)));
    v2->f0x1a_8 = v2->f0x1a_8 | 0x10;
    this->f0x28_64 = (uint64_t)v2;
    v3 = (struct s_14407b0c0_34 *)v1->f0x10_64;
    v4 = *(uint8_t *)(v3->f0x8_64 + 28);
    v5 = ((struct s_145283330_0 *)(*(ptr_u *)(v1->f0x8_64 + 8)));
    if (v5 != NULL) {
        v2->f0x18_8 = (uint8_t)sub_14407bdb0(v5);
    }
    if (v4 <= 32 && ((uint64_t)0x100000054 >> ((uint64_t)v4 & 0x3f)) & 1) {
        v2->f0x1b_8 = v2->f0x1b_8 | 1;
    }
    if (v4 <= 40) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v7 = a4 * *(uint64_u *)(v1->f0x8_64 + 36);
        switch ((uint64_t)v4) {
        case 0: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 22: case 23: case 24: case 25: case 26: case 27: case 34: case 38: case 39:
            return v6;
        case 1: case 2:
            v8 = 6;
            goto L_b13;
        case 3: case 4:
            v8 = 7;
            goto L_b13;
        case 5: case 6:
            v9 = *(uint8_t *)(*(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v3->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v3) + 8) + 29);
            if ((uint32_t)sub_144ed9290(v9) == 1) {
                v2->f0x1a_8 = v2->f0x1a_8 | 0x80;
            }
        case 28: case 29:
            v8 = 5;
            goto L_b13;
        case 7:
            v10 = 8;
            goto L_b32;
        case 8: case 9: case 10:
            __trap("bp");
        case 19:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"vec2v_array";
            break;
        case 20:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"vec3v_array";
            break;
        case 21:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"vector4_array";
            break;
        case 30:
            v10 = 23;
            goto L_b32;
        case 31: case 32:
            v8 = 19;
            goto L_b13;
        case 33:
            sub_1404e0fa0(v2, ((void *)("content")), sub_14407bdd0(20), 0, 0);
            v13 = v2->f0x5c_32;
            if (v13 >= (int32_t)v7) {
                v14 = v13;
            } else {
                v15 = v2->f0x50_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint128_u *)&v2->f0x50_64 = 0;
                v14 = 0;
            }
            if (v14 < v7) {
                sub_145f02860(((struct s_140057810_32 *)(((char *)((void *)v2)) + 80)), v7, v2->f0x58_32);
            }
            v2->f0x58_32 = v7;
            if (v7 == 0) {
                v16 = NULL;
            } else {
                v16 = (void *)v2->f0x50_64;
            }
            memcpy(v16, a3, v7);
            v2->f0x1a_8 = v2->f0x1a_8 | 0x20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14407b556;
            sub_1455db994();
            goto L_14407b556;
        case 35:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"vector2_array";
            break;
        case 36:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"quatv_array";
            break;
        case 37:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"pos3v_array";
            break;
        case 40:
            local_48 = 1;
            v11 = (void *)"content";
            v12 = (void *)"vector3_array";
            break;
        default:
            __unreachable();
        }
        sub_1404e0fa0(v2, v11, v12, 1, local_48);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v2->f0x1a_16 = ((uint32_t)v2->f0x1a_16 & 0xffffffbf) | (((uint32_t)*(uint16_u *)(v3->f0x8_64 + 34) << 6) & 0x40);
            if (v17 == 0) {
                sub_1455db994();
            }
        } else {
            v2->f0x1a_16 = ((uint32_t)v2->f0x1a_16 & 0xffffffbf) | (((uint32_t)*(uint16_u *)(v3->f0x8_64 + 34) << 6) & 0x40);
        }
        v18 = (uint32_t)*(uint16_u *)(v3->f0x8_64 + 34) & 2;
        v19 = sub_14044fdf0(v2, ((void *)("content"))) + 17;
        *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xdf) | ((uint8_t)v18 << 4);
        v2->f0x1a_16 = ((uint32_t)v2->f0x1a_16 & 0xfffffdff) | (v18 << 8);
        goto L_b49;
    L_b32:
        sub_1404e0fa0(v2, ((void *)("content")), sub_14407bdd0(v10), 0, 0);
        v20 = v2->f0x5c_32;
        if (v20 >= (int32_t)v7) {
            v21 = v20;
        } else {
            v22 = v2->f0x50_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint128_u *)&v2->f0x50_64 = 0;
            v21 = 0;
        }
        if (v21 < v7) {
            sub_145f02860(((struct s_140057810_32 *)(((char *)((void *)v2)) + 80)), v7, v2->f0x58_32);
        }
        v2->f0x58_32 = v7;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v23 = NULL;
        } else {
            v23 = (void *)v2->f0x50_64;
        }
        memcpy(v23, a3, v7);
        v24 = (uint32_t)v2->f0x1a_16 | 0x20;
        v2->f0x1a_16 = v24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2->f0x1a_16 = (v24 & 0xffffffbf) | (((uint32_t)*(uint16_u *)(v3->f0x8_64 + 34) << 6) & 0x40);
            goto L_14407b556;
        }
        sub_1455db994();
        v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v2->f0x1a_16 = ((uint32_t)v2->f0x1a_16 & 0xffffffbf) | (((uint32_t)*(uint16_u *)(v3->f0x8_64 + 34) << 6) & 0x40);
        if (v25 != 0) goto L_14407b556;
        sub_1455db994();
        goto L_14407b556;
    L_b13:
        sub_1404e0fa0(v2, ((void *)("content")), sub_14407bdd0(v8), 0, 0);
    L_b49:
        v26 = v2->f0x5c_32;
        if (v26 >= (int32_t)v7) {
            v27 = v26;
        } else {
            v28 = v2->f0x50_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint128_u *)&v2->f0x50_64 = 0;
            v27 = 0;
        }
        if (v27 < v7) {
            sub_145f02860(((struct s_140057810_32 *)(((char *)((void *)v2)) + 80)), v7, v2->f0x58_32);
        }
        v2->f0x58_32 = v7;
        if (v7 == 0) {
            v29 = NULL;
        } else {
            v29 = (void *)v2->f0x50_64;
        }
        memcpy(v29, a3, v7);
        v2->f0x1a_8 = v2->f0x1a_8 | 0x20;
        return 0;
    }
    if (v4 != 255) {
        return 0;
    }
    __trap("bp");
L_14407b556:
    v30 = (uint32_t)*(uint16_u *)(v3->f0x8_64 + 34) & 2;
    v31 = sub_14044fdf0(v2, ((void *)("content"))) + 17;
    *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xdf) | ((uint8_t)v30 << 4);
    v2->f0x1a_16 = ((uint32_t)v2->f0x1a_16 & 0xfffffdff) | (v30 << 8);
    return 0;
}

int8_t class_1465a0ad0::sub_14407b5b0(uint64_t a2, struct class_14659e760 *a3)
{
    struct s_14407b5b0_32 *v1;

    v1 = (struct s_14407b5b0_32 *)sub_144f97130(104);
    sub_145b3b5a0(v1, a3);
    sub_145b3b550(v1, ((struct s_14044f900_0 *)(this->f0x28_64)));
    v1->f0x1a_8 = v1->f0x1a_8 | 0x10;
    this->f0x28_64 = (uint64_t)v1;
    return 1;
}

uint64_t class_1465a0ad0::vf67(uint64_t a2, struct s_14407b600_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_14407b600_36 *v5;

    v1 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
    if (v1 > 32) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 & 0x3f;
        if (lshr64(0x8000002a, v4) & 1) {
            v2 = 1;
            v3 = 0;
        } else if (lshr64(0x100000054, v4) & 1) {
            v2 = 1;
            v3 = 1;
        } else {
            v2 = 0;
            v3 = 0;
        }
    }
    v5 = ((struct s_1401004e0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    if ((*(uint8_t *)((v5 != NULL ? (uint64_t)v5 : *(uint64_u *)&g_14abcd240 + 104) + 21) & 2) == 0) {
        sub_14407b9e0(((struct s_14407bc10_0 *)(this->f0x28_64)), v2, v3);
    }
    v6 = *(uint64_u *)(this->f0x28_64 + 40);
    this->f0x28_64 = v6;
    return v6;
}

void class_1465a0ad0::vf68(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14407b690_33 *v1;
    struct s_14407b690_36 *v2;
    void *v3, *v7, *v13, *v19;
    uint8_t v4, v11;
    uint32_t v5, v21;
    uint64_t v6, v8, v9, v10, v12, v14, v15, v16, v17, v20, v22, v23;
    uint16_t v18;
    uint8_t local_138;
    uint8_t local_128[264];

    v1 = (struct s_14407b690_33 *)a5;
    sub_140087040(((struct class_146558760 *)(this)), a4, ((struct class_14659e760 *)(v1->f0x18_64)));
    v2 = ((struct s_14004bc60_32 *)(*(ptr_u *)(v1->f0x10_64 + 8)));
    v3 = *(ptr_u *)(this->f0x28_64 + 64);
    v4 = v2->f0x1c_8;
    v5 = (uint64_t)v4 - 1;
    if (v5 <= 13) {
        switch ((uint64_t)v5) {
        case 0:
            v6 = *(int8_t *)a3;
            v7 = (void *)"key";
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            goto L_b19;
        case 1:
            v9 = *(uint8_t *)a3;
            goto L_b16;
        case 2:
            v6 = *(int16_u *)a3;
            v7 = (void *)"key";
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            goto L_b19;
        case 3:
            v9 = *(uint16_u *)a3;
            goto L_b16;
        case 4:
            v6 = *(int32_u *)a3;
            v7 = (void *)"key";
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            goto L_b19;
        case 5:
            v9 = *(uint32_u *)a3;
            goto L_b16;
        case 6: case 7: case 8: case 9: case 11: case 12:
            goto L_b20;
        case 10:
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
            v11 = v2->f0x1d_8;
            if (*(int8_t *)((v10 != 0 ? v10 : *(uint64_u *)&g_14abcd240 + 104) + 20) < 0) {
                if (!((uint32_t)((uint64_t)v11 - 7) < 2)) {
                    if (v11 == 14) {
                        sub_145534890(local_128, ((void *)("0x%016I64x")), *(uint64_u *)a3);
                        v12 = (uint64_t)local_128;
                        local_138 = 1;
                        v13 = (void *)"key";
                        v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    if (v11 != 11) {
                        v12 = (uint64_t)local_128;
                        local_138 = 1;
                        v13 = (void *)"key";
                        v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    sub_145534890(local_128, ((void *)("0x%08x")), *(uint32_u *)a3);
                    v12 = (uint64_t)local_128;
                } else {
                    sub_145534890(local_128, ((void *)("0x%08x")), *(uint32_u *)a3);
                    v12 = (uint64_t)local_128;
                }
            } else {
                if (v11 != 14) {
                    if (v11 == 11) {
                        v15 = v2->f0x22_8;
                        v16 = *(uint32_u *)a3;
                    } else {
                        if (v11 != 8) {
                            v12 = 0;
                            local_138 = 1;
                            v13 = (void *)"key";
                            v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            break;
                        }
                        v15 = 1;
                        v16 = *(uint32_u *)a3;
                    }
                    v12 = ((uint64_t)(sub_144da8040(v15, v16)));
                    local_138 = 1;
                    v13 = (void *)"key";
                    v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    break;
                }
                v12 = ((uint64_t)(sub_145338110(v2->f0x22_8, *(uint64_u *)a3)));
            }
            local_138 = 1;
            v13 = (void *)"key";
            v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            break;
        case 13:
            v17 = sub_14407b960(v2, a3);
            if ((this->f0x75_8 & 8) == 0) {
                v18 = *(uint16_u *)(((char *)(sub_1454f5400(v2))) + 30);
                if ((uint8_t)sub_1407bdfb0(v18) != 0) {
                    v12 = ((uint64_t)(sub_14407b9a0(((struct s_1410dc7e0_33 *)(v2->f0x2c_64)), v17, local_128)));
                    local_138 = 1;
                    v13 = (void *)"key";
                    v14 = 0;
                    break;
                }
            }
            v19 = (void *)"key";
            v20 = 0;
            sub_14080e1b0(v3, v19, v17, v20);
            goto L_b20;
        default:
            __unreachable();
        }
        sub_1404e0fa0(v3, v13, ((void *)(v12)), v14, local_138);
        goto L_b20;
    }
    v21 = (uint32_t)v4 - 28;
    if (__builtin_expect(!!(v21 <= 4), 1)) {
        switch ((uint64_t)v21) {
        case 0: case 3:
            v6 = *(uint64_u *)a3;
            v7 = (void *)"key";
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            goto L_b19;
        case 1:
            v9 = *(uint64_u *)a3;
            break;
        case 2:
            goto L_b20;
        case 4:
            v9 = *(uint64_u *)a3;
            break;
        default:
            __unreachable();
        }
    L_b16:
        v22 = sub_14080e1b0(v3, ((void *)("key")), v9, 1) + 17;
        *(uint8_t *)v22 = *(uint8_t *)v22 | 8;
        goto L_b20;
    L_b19:
        sub_14080e1b0(v3, v7, v6, v8);
    }
L_b20:
    v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if ((*(uint8_t *)((v23 != 0 ? v23 : *(uint64_u *)&g_14abcd240 + 104) + 21) & 2) == 0) {
        sub_144f21050(((struct s_14080e5f0_0 *)(((char *)(v3)) + 8)));
    }
    return;
}

uint64_t class_1465a0ad0::vf71(void *a2, struct class_14659e760 *a3)
{
    uint64_t v1;
    uint8_t local_50[42];

    if ((this->f0x73_8 & 0x40) != 0) {
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_50))->ctor();
        *(ptr_u *)local_50 = (void *)&g_1465a0890;
        *(uint16_u *)&local_50[40] = 1;
        v1 = ((struct class_1465a0890 *)((struct class_1465a0890 *)local_50))->vf71(a2, a3);
        if (*(uint8_t *)&local_50[41] != 1) {
            return v1;
        }
    }
    v1 = sub_140087040(((struct class_146558760 *)(this)), a2, a3);
    return v1;
}

int32_t sub_14407b960(struct s_14407b960_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x1d_8;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        return *(uint32_u *)(((char *)(a2)) + a1->f0x10_64);
    case 2:
        return *(uint16_u *)(((char *)(a2)) + a1->f0x10_64);
    case 3:
        return *(uint8_t *)(((char *)(a2)) + a1->f0x10_64);
    default:
        __unreachable();
    }
}

void *sub_14407b9a0(struct s_14407b9a0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1455c9210(((struct s_1455c9210_0 *)(a1)), a2);
        if (v2 != -1) {
            sub_141a41050(((void *)(*(uint64_u *)(((char *)(v1)) + ((int64_t)v2 << 3)))), a3);
            return a3;
        }
    }
    a3 = NULL;
    return a3;
}

void sub_14407b9e0(struct s_14407bc10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_40[24];
    uint8_t local_20[16];

    *(ptr_u *)local_40 = ((ptr_u)("key"));
    if (a2 == 0) {
        *(uint128_t *)&local_40[8] = 0;
        sub_144d97670(((uint64_t)(local_40)), &local_40[16]);
    } else if (a3 == 0) {
        *(uint128_t *)&local_40[8] = 0;
        sub_144d97650(((uint64_t)(local_40)), &local_40[16]);
    } else {
        *(uint128_t *)&local_40[8] = 0;
        sub_144d97660(((uint64_t)(local_40)), &local_40[16]);
    }
    *(ptr_u *)local_20 = local_40;
    v1 = *(uint64_u *)&local_40[16];
    *(uint64_u *)&local_20[8] = v1;
    sub_14407bc10(a1, local_20);
    return;
}

int32_t sub_14407ba70(void *a1, void *a2, void *a3)
{
    struct s_141d275c0_0 *v1;
    struct s_141d275c0_0 *v2;
    uint64_t v3;
    void *v4, *v5;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = (struct s_141d275c0_0 *)sub_14044fdf0(a2, ((void *)(*(uint64_u *)a1)));
    v2 = (struct s_141d275c0_0 *)sub_14044fdf0(a3, ((void *)(*(uint64_u *)a1)));
    if (v1 == NULL) {
        v3 = v2 != NULL;
    } else if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = (void *)sub_141d275c0(v1, local_58, 64, 0, 0);
        v5 = (void *)sub_141d275c0(v2, local_98, 64, 0, 0);
        v3 = _stricmp(v4, v5);
    }
    return v3;
}

int32_t sub_14407bb10(void *a1, void *a2, void *a3)
{
    struct s_14405d370_0 *v1;
    struct s_14405d370_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_14405d370_0 *)sub_14044fdf0(a2, ((void *)(*(uint64_u *)a1)));
    v2 = (struct s_14405d370_0 *)sub_14044fdf0(a3, ((void *)(*(uint64_u *)a1)));
    if (v1 == NULL) {
        v3 = v2 != NULL;
    } else if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = sub_14405d370(v1);
        v5 = sub_14405d370(v2);
        v3 = v4 >= v5 ? (uint32_t)(v4 != v5) : 0xffffffff;
    }
    return v3;
}

int32_t sub_14407bb90(void *a1, void *a2, void *a3)
{
    struct s_14405d370_0 *v1;
    struct s_14405d370_0 *v2;
    uint32_t v3;
    int64_t v4, v5;

    v1 = (struct s_14405d370_0 *)sub_14044fdf0(a2, ((void *)(*(uint64_u *)a1)));
    v2 = (struct s_14405d370_0 *)sub_14044fdf0(a3, ((void *)(*(uint64_u *)a1)));
    if (v1 == NULL) {
        v3 = v2 != NULL;
    } else if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = sub_14405d370(v1);
        v5 = sub_14405d370(v2);
        v3 = v4 >= v5 ? (uint32_t)(v4 != v5) : 0xffffffff;
    }
    return v3;
}

void sub_14407bc10(struct s_14407bc10_0 *a1, void *a2)
{
    struct s_14407bc10_32 *v1, *v2;
    struct s_14407bc10_33 *v3;
    struct s_14407bc10_34 *v4;
    void *v5;
    uint128_t local_18;

    v1 = (struct s_14407bc10_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    local_18 = *(uint128_u *)a2;
    v2 = (struct s_14407bc10_32 *)sub_14407bc80(v1, ((struct s_140007b80_0 *)(&local_18)));
    a1->f0x48_64 = (uint64_t)v2;
    v2->f0x38_64 = 0;
    v3 = (struct s_14407bc10_33 *)v2->f0x30_64;
    if (v3 != NULL) {
        v4 = (struct s_14407bc10_34 *)v3->f0x30_64;
        v5 = ((char *)((void *)v3)) + 48;
        while (v4 != NULL) {
            v4->f0x38_64 = (uint64_t)v3;
            v5 = (void *)(*(uint64_u *)v5 + 48);
            v4 = ((struct s_14407bc10_32 *)(*(ptr_u *)v5));
        }
    }
    a1->f0x40_64 = (uint64_t)v3;
    return;
}

void *sub_14407bc80(struct s_14407bc80_0 *a1, struct s_14407bc80_1 *a2)
{
    struct s_14407bc80_0 *v1, *v2, *v3, *v4;
    struct s_14407bc80_32 *v5, *v6, *v9, *v10, *v11, *v12, *v15;
    uint64_t v7, v8, v13, v14;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 != NULL) {
        v1 = (struct s_14407bc80_0 *)a1->f0x30_64;
        if (v1 == NULL) {
            return (void *)a1;
        }
        v2 = a1;
        for (;;) {
            v3 = (struct s_14407bc80_0 *)v2->f0x30_64;
            v4 = (struct s_14407bc80_0 *)v1->f0x30_64;
            if (v4 == NULL) break;
            v1 = (struct s_14407bc80_0 *)v4->f0x30_64;
            if (v1 != NULL) {
                v2 = v3;
            } else {
                break;
            }
        }
        v2->f0x30_64 = 0;
        v2->f0x40_64 = 0;
        local_38 = *(uint128_u *)a2;
        v5 = (struct s_14407bc80_32 *)sub_14407bc80(a1, ((struct s_140007b80_0 *)(&local_38)));
        local_48 = *(uint128_u *)a2;
        v6 = (struct s_14407bc80_32 *)sub_14407bc80(v3, ((struct s_140007b80_0 *)(&local_48)));
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
        if (((uint64_t)v5 | (uint64_t)v6) == 0) {
            a1 = NULL;
            return (void *)a1;
        }
        v9 = (struct s_14407bc80_32 *)__clobbered_r8;
        a1 = NULL;
        v10 = NULL;
        do {
            if (((uint8_t)v8 & 1) == 0) {
                v11 = v5;
                v5 = (struct s_14407bc80_32 *)v5->f0x30_64;
                v6 = NULL;
            } else if (((uint8_t)v7 & 1) == 0) {
                v5 = NULL;
                v12 = (struct s_14407bc80_32 *)v6->f0x30_64;
                v11 = v6;
                v6 = v12;
            } else {
                v13 = a2->f0x0_64;
                v14 = a2->f0x8_64;
                if (v13 == 0) {
                    v7 = ((fn_t)v14)(v5, v6, v9, v8);
                } else {
                    v7 = ((fn_t)v14)(v13, v5, v6, v8);
                }
                if ((int32_t)v7 < 1) {
                    v11 = v5;
                    v5 = (struct s_14407bc80_32 *)v5->f0x30_64;
                    v8 = __clobbered_r9;
                } else {
                    v15 = (struct s_14407bc80_32 *)v6->f0x30_64;
                    v8 = __clobbered_r9;
                    v11 = v6;
                    v6 = v15;
                }
            }
            if (a1 == NULL) {
                a1 = (struct s_14407bc80_0 *)v11;
            } else {
                v10->f0x30_64 = (uint64_t)v11;
            }
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
            v9 = v6;
            v10 = v11;
        } while (((uint64_t)v5 | (uint64_t)v9) != 0);
    }
    return (void *)a1;
}

uint64_t sub_14407bdb0(struct s_145283330_0 *a1)
{
    return sub_140086f90(a1, ((void *)("xValuesPerLine")), 1);
}

void *sub_14407bdd0(uint32_t a1)
{
    return *(ptr_u *)(g_1465a07d0 + ((uint64_t)a1 << 3));
}

struct s_14407bde0_0 *sub_14407bde0(struct s_14407bde0_0 *a1, void *a2)
{
    int32_t v1, v3;
    int32_t v2;
    uint64_t v4;
    void *v5;

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        return a1;
    }
    v1 = (wcslen(a2) << 1) + 2;
    sub_1404e0fa0(a1, ((void *)("content")), sub_14407bdd0(2), 0, 0);
    v2 = a1->f0x5c_32;
    if (v2 >= (int32_t)v1) {
        v3 = v2;
    } else {
        v4 = a1->f0x50_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint128_u *)&a1->f0x50_64 = 0;
        v3 = 0;
    }
    if (v3 < v1) {
        sub_145f02860(((struct s_140057810_32 *)(((char *)((void *)a1)) + 80)), v1, a1->f0x58_32);
    }
    a1->f0x58_32 = v1;
    if (v1 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)a1->f0x50_64;
    }
    memcpy(v5, a2, v1);
    a1->f0x1a_8 = a1->f0x1a_8 | 0x20;
    return a1;
}

int32_t sub_14407bea0(struct s_14407bea0_0 *a1, uint64_t a2, struct s_141a66930_0 *a3, uint32_t a4)
{
    struct s_14407bea0_32 *v1, *v2;
    uint32_t v3, v4, v5, v17, v18, v19, v20, v21, v23, v25, v28, v29;
    void *v6, *v15, *v16;
    uint64_t v7, v8, v10, v22, v24, v26, v27;
    uint8_t v9, v11, v12, v13;
    struct s_14407bea0_35 *v14;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[12];
    uint8_t local_150[8];
    uint8_t local_148[264];

    v1 = (struct s_14407bea0_32 *)a1->f0x8_64;
    local_184 = a4;
    *(uint64_u *)local_180 = sub_144f832e0(v1->f0x1d_8);
    local_168 = a2;
    *(uint32_u *)local_15c = 0;
    sub_144f83300(a1, ((void *)(a2)), local_150, local_15c);
    v2 = (struct s_14407bea0_32 *)a1->f0x8_64;
    local_170 = (uint64_t)a1;
    if (__builtin_expect(!!(*(uint16_u *)(v2->f0x2c_64 + 28) == 0), 0)) {
        v3 = 2;
    } else {
        v4 = *(uint32_u *)local_15c;
        v5 = v4 + 31;
        if ((v5 & 0x1fffe0) == 0) {
            if ((uint16_t)v4 != 0) {
                v6 = NULL;
                v7 = 0;
                memset(v6, 0, v7);
                goto L_b5;
            }
            v6 = NULL;
        } else {
            v8 = (v5 >> 3) & 0x3fffc;
            v6 = (void *)sub_144f97130(v8);
            if ((uint16_t)v4 != 0) {
                memset(v6, 0, v8);
                memset(v6, 0, v8);
                goto L_b5;
            }
        }
        if (v4 == 0) {
            v9 = 0;
            v3 = ((uint32_t)v9 & 1) << 1;
            goto L_b41;
        }
    L_b5:
        local_188 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((struct s_14407bea0_35 *)(*(ptr_u *)(local_170 + 8)));
            if ((uint8_t)sub_14407c210(((struct s_1418ac010_32 *)(v14)), local_168, (uint32_t)v10) == 0) goto continue_b14;
            v15 = (void *)sub_14407b9a0(((struct s_1410dc7e0_33 *)(v14->f0x2c_64)), v10, local_148);
            if (v15 == NULL) {
                v16 = ((char *)(v6)) + ((uint64_t)((uint32_t)v10 >> 5) << 2);
                *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                v13 = 1;
            } else {
                if ((v11 & 1) != 0) {
                    sub_141a66930(a3, ((void *)(&g_14678a350)), 1);
                }
                sub_141a66930(a3, v15, (uint32_t)strlen(v15));
                v17 = local_188;
                v12 = 1;
                v18 = v17 + 1;
                if (v17 == 0x7ffffffe) {
                    sub_141a66930(a3, ((void *)(&g_14678d164)), 1);
                    local_188 = 0;
                    v11 = 0;
                } else {
                    local_188 = v18;
                    v11 = 1;
                }
            }
        continue_b14:
            v10 = v10 + 1;
        } while (v4 != v10);
        if ((v12 & 1) == 0) {
            v3 = ((uint32_t)v13 & 1) << 1;
        } else if ((v13 & 1) == 0) {
            v3 = 1;
        } else {
            if ((uint32_t)sub_144f83350(((struct s_14004bc60_32 *)(*(uint64_u *)(local_170 + 8))), local_168) >= 2) {
                sub_141a66930(a3, ((void *)(&g_14678d164)), 1);
                local_188 = 0;
            }
            v19 = *(uint64_u *)local_180;
            local_178 = (uint64_t)a3;
            v20 = v19 - 1;
            if (v20 > 3) {
                *(uint64_u *)&local_15c[4] = 0;
            } else {
                *(uint64_u *)&local_15c[4] = *(uint64_u *)(g_1465a2068 + ((uint64_t)v20 << 3));
            }
            v21 = *(uint64_u *)local_180 << 3;
            v22 = 0;
            do {
                if (*(uint32_u *)local_180 == 0) {
                    v23 = 0;
                } else {
                    v24 = 1;
                    v23 = 0;
                    for (;;) {
                        v25 = v22 + v24 - 1;
                        v23 = ((*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v25 >> 5) << 2)) >> (v25 & 0x1f)) & 1 ? (uint32_t)1 << ((uint8_t)(v24 - 1) & 0x1f) : 0) | v23;
                        v26 = (uint32_t)(v24 + 1);
                        if ((uint32_t)v24 >= v21 || (uint32_t)v24 + (uint32_t)v22 >= v4) {
                            break;
                        } else {
                            v24 = v26;
                        }
                    }
                    v22 = (uint32_t)(v22 + v26 - 1);
                }
                if ((v11 & 1) != 0) {
                    sub_141a66930(((struct s_140008d40_0 *)(local_178)), ((void *)(&g_14678a350)), 1);
                }
                sub_145373ee0(local_148, ((void *)(*(uint64_u *)&local_15c[4])), v23);
                v27 = strlen(local_148);
                sub_141a66930(((struct s_140008d40_0 *)(local_178)), local_148, (uint32_t)v27);
                v28 = local_188 + 1;
                if (v28 != local_184) {
                    v29 = v28;
                    goto continue_b35;
                }
                if (__builtin_expect(!!((uint32_t)sub_144f83350(((struct s_14004bc60_32 *)(*(uint64_u *)(local_170 + 8))), local_168) < 2), 0)) {
                    v29 = local_184;
                } else {
                    sub_141a66930(((struct s_140008d40_0 *)(local_178)), ((void *)(&g_14678d164)), 1);
                    v29 = 0;
                }
            continue_b35:
                local_188 = v29;
                v11 = 1;
            } while ((uint32_t)v22 < v4);
            v3 = 3;
        }
    L_b41:
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    return v3;
}

int8_t sub_14407c210(struct s_14407c210_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x1d_8;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint32_u *)(a2 + a1->f0x10_64 + ((uint64_t)((uint32_t)a3 >> 5) << 2));
        break;
    case 1:
        v2 = *(uint16_u *)(a2 + a1->f0x10_64 + ((uint64_t)((uint32_t)a3 >> 4) << 1));
        a3 = (uint32_t)a3 & 0xf;
        break;
    case 2:
        v2 = *(uint8_t *)(((uint32_t)a3 >> 3) + (a2 + a1->f0x10_64));
        a3 = (uint32_t)a3 & 7;
        break;
    case 3:
        v2 = *(uint32_u *)(*(uint64_u *)(a2 + a1->f0x10_64) + ((uint64_t)((uint32_t)a3 >> 5) << 2));
        break;
    case 4:
        return (*(uint64_u *)(a2 + a1->f0x10_64 + ((uint64_t)((uint32_t)a3 >> 6) << 3)) >> (a3 & 0x3f)) & 1;
    default:
        __unreachable();
    }
    return (v2 >> ((uint32_t)a3 & 0x1f)) & 1;
}

struct s_14407c2a0_0 *sub_14407c2a0(struct s_14407c2a0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;

    sub_1404e0fa0(a1, ((void *)("content")), sub_14407bdd0(18), 0, 0);
    v1 = (void *)a1->f0x50_64;
    if ((int32_t)a1->f0x5c_32 <= 63) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint128_u *)&a1->f0x50_64 = 0;
        v1 = (void *)sub_144d9c140(16, 64);
        a1->f0x5c_32 = 64;
        a1->f0x50_64 = (uint64_t)v1;
    }
    a1->f0x58_32 = 64;
    v2 = *(v256_u *)a2;
    *(v256_u *)(((char *)(v1)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v1 = v2;
    a1->f0x1a_8 = a1->f0x1a_8 | 0x20;
    return a1;
}

struct s_14407c340_0 *sub_14407c340(struct s_14407c340_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;

    sub_1404e0fa0(a1, ((void *)("content")), sub_14407bdd0(16), 0, 0);
    v1 = (void *)a1->f0x50_64;
    if ((int32_t)a1->f0x5c_32 <= 63) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint128_u *)&a1->f0x50_64 = 0;
        v1 = (void *)sub_144d9c140(16, 64);
        a1->f0x5c_32 = 64;
        a1->f0x50_64 = (uint64_t)v1;
    }
    a1->f0x58_32 = 64;
    v2 = *(v256_u *)a2;
    *(v256_u *)(((char *)(v1)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v1 = v2;
    a1->f0x1a_8 = a1->f0x1a_8 | 0x20;
    return a1;
}

struct s_14407c3e0_0 *sub_14407c3e0(struct s_14407c3e0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;

    sub_1404e0fa0(a1, ((void *)("content")), sub_14407bdd0(15), 0, 0);
    v1 = (void *)a1->f0x50_64;
    if ((int32_t)a1->f0x5c_32 <= 47) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint128_u *)&a1->f0x50_64 = 0;
        v1 = (void *)sub_144d9c140(16, 48);
        a1->f0x5c_32 = 48;
        a1->f0x50_64 = (uint64_t)v1;
    }
    a1->f0x58_32 = 48;
    v2 = *(v256_u *)a2;
    *(v256_u *)(((char *)(v1)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)v1 = v2;
    a1->f0x1a_8 = a1->f0x1a_8 | 0x20;
    return a1;
}

void *sub_14407c480(void *a1, struct s_14407c480_1 *a2)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3;

    ((uint64_t (*)(FD_ANYARGS))sub_14080e1c0)(a1, &g_146778eee, insert128(xmm0, as_u64((double)a2->f0x0_f32), 0, 64), 0,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14080e1c0)(a1, &g_1467789e4, insert128(v1, as_u64((double)a2->f0x4_f32), 0, 64), 0,   &v2);
    ((uint64_t (*)(FD_ANYARGS))sub_14080e1c0)(a1, &g_1467783f3, insert128(v2, as_u64((double)a2->f0x8_f32), 0, 64), 0,   &v3);
    sub_14080e1c0(a1, ((void *)(&g_14677955b)), insert128(v3, as_u64((double)a2->f0xc_f32), 0, 64), 0);
    return a1;
}

void *sub_14407c4f0(void *a1, struct s_14407c4f0_1 *a2)
{
    uint128_t xmm0;
    uint128_t v1, v2;

    ((uint64_t (*)(FD_ANYARGS))sub_14080e1c0)(a1, &g_146778eee, insert128(xmm0, as_u64((double)a2->f0x0_f32), 0, 64), 0,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14080e1c0)(a1, &g_1467789e4, insert128(v1, as_u64((double)a2->f0x4_f32), 0, 64), 0,   &v2);
    sub_14080e1c0(a1, ((void *)(&g_1467783f3)), insert128(v2, as_u64((double)a2->f0x8_f32), 0, 64), 0);
    return a1;
}

void *sub_14407c550(void *a1, struct s_14407c550_1 *a2)
{
    uint128_t xmm0;
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_14080e1c0)(a1, &g_146778eee, insert128(xmm0, as_u64((double)a2->f0x0_f32), 0, 64), 0,   &v1);
    sub_14080e1c0(a1, ((void *)(&g_1467789e4)), insert128(v1, as_u64((double)a2->f0x4_f32), 0, 64), 0);
    return a1;
}

void sub_14407c590(struct s_145b3b550_1 *a1, struct s_145b3b5a0_1 *a2, void *a3)
{
    struct s_145b3b550_0 *v1;

    v1 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v1 != NULL) {
        sub_145b3b5a0(v1, a2);
    }
    sub_14405c390(v1, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)a3);
    sub_145b3b550(v1, a1); return;
}

struct s_145b3b550_0 *sub_14407c5e0(struct s_145b3b550_1 *a1, struct s_145b3b5a0_1 *a2, void *a3)
{
    struct s_145b3b550_0 *v1;
    uint128_t v2;

    v1 = (struct s_145b3b550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(104,   &v2);
    if (v1 != NULL) {
        ((struct s_145b3b5a0_0 * (*)(FD_ANYARGS))sub_145b3b5a0)(v1, a2,   &v2);
    }
    sub_14405c3c0(v1, insert128(v2, as_u64((double)*(float_u *)a3), 0, 64));
    sub_145b3b550(v1, a1);
    return v1;
}

struct s_145b3b550_0 *sub_14407c640(struct s_145b3b550_1 *a1, struct s_145b3b5a0_1 *a2, void *a3)
{
    struct s_145b3b550_0 *v1;

    v1 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v1 != NULL) {
        sub_145b3b5a0(v1, a2);
    }
    sub_14405c3c0(v1, *(uint64_u *)a3);
    sub_145b3b550(v1, a1);
    return v1;
}

int32_t sub_14407c6a0(struct s_141dbbc60_0 *a1, void *a2, struct class_14659e650 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14407c6a0_34 *v2;
    bool v3;
    struct s_14407c6a0_35 *v4;
    uint64_t v5, v6;

    v1 = a5;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    v3 = (*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v3) {
        sub_144ec6720();
    }
    v4 = (struct s_14407c6a0_35 *)sub_144f97130(40);
    if (v4 != NULL) {
        sub_14128bdf0(((struct s_140003340_34 *)(v4)));
    }
    v5 = sub_144079f50(a1, a3, ((uint64_t)(a4)));
    v4->f0x0_64 = v5;
    v6 = sub_145bb4250(a1, ((uint64_t)(a2)), v5, v1);
    sub_140115780(v4);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
    if (v3) {
        sub_144ec6670();
    }
    return v6;
}

void sub_14407c770(struct s_141dbbc60_0 *a1, struct class_14659e650 *a2, void *a3)
{
    struct s_140048b50_0 *v1;

    v1 = (struct s_140048b50_0 *)sub_145b5c380();
    if (v1 == NULL) {
        return;
    }
    sub_14407c6a0(a1, v1, a2, a3, 0);
    sub_140048b50(v1); return;
}
