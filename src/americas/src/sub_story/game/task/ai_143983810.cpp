#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143983810.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14077d3e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14109fcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff470.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/text/text_141bea380.h"
#include "americas/src/sub_story/game/animation/animation_141db8060.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/peds/peds_14282e3f0.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/text/text_145979c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9a1b0.h"
#include "americas/src/sub_story/game/peds/peds_145ef50e0.h"

void sub_143983810(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_149096fe8)));
    v1 = *(uint64_u *)&g_149096ff0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149096ff0 = 0;
    return;
}

void sub_143983850(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149097010 != 0) {
        v1 = *(uint64_u *)&g_149097000;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143983870(void)
{
    *(uint64_u *)&g_149097058 = 17;
    return;
}

void sub_143983880(void)
{
    *(uint64_u *)&g_149097290 = 5;
    return;
}

int32_t sub_143983890(void)
{
    uint32_t v1, v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_1490972b0;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_1490972ac = 512;
        return v2;
    }
    v3 = (void *)&g_1490972b4;
    v2 = v1;
    do {
        if (*(uint32_u *)v3 != 0) {
            v4 = v2 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1490972b0 = v4;
            v2 = v4;
        }
        v3 = ((char *)(v3)) + 8;
    } while (v2 != 0);
    *(uint32_u *)&g_1490972ac = 512;
    return v2;
}

void sub_1439838d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_1490982d0))); return;
}

void sub_1439838e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_1490982e0))); return;
}

void sub_1439838f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_1490982f0))); return;
}

void sub_143983900(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a943ce8 = (void *)&g_14651ebb0;
    if (*(uint16_u *)&g_14a943df2 != 0) {
        v1 = *(uint64_u *)&g_14a943de8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a943ce8))->dtor(); return;
}

void sub_143983940(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975390)), *(uint16_u *)&g_14997539a); return;
}

void sub_143983960(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149098378))->dtor(); return;
}

void sub_143983970(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149098a4a != 0) {
        v1 = *(uint64_u *)&g_149098a40;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct s_143983990_0 *sub_143983990(struct s_143983990_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    sub_145ef50e0(((struct s_140308c10_34 *)(((char *)((void *)a1)) + 16)));
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0xc_32 = 0xb946aef0;
    return a1;
}

void sub_1439839d0(void)
{
    uint64_t v1, v2;

    sub_1416aa610(((struct s_1416aa610_0 *)(&g_14a945370)));
    v1 = *(uint64_u *)&g_14a945378;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a945378 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(&g_14a945360)));
    v2 = *(uint64_u *)&g_14a945368;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a945368 = 0;
    return;
}

void sub_143983a30(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14a9d607a != 0) {
        v1 = *(uint64_u *)&g_14a9d6070;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143983a50(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_149098f84 = 0;
    v1 = *(uint64_u *)&g_149098f88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149098f80 = 0;
    *(uint64_u *)&g_149098f88 = 0;
    *(uint32_u *)&g_149098f74 = 0;
    v2 = *(uint64_u *)&g_149098f78;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149098f70 = 0;
    *(uint64_u *)&g_149098f78 = 0;
    *(uint32_u *)&g_149098f64 = 0;
    v3 = *(uint64_u *)&g_149098f68;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149098f60 = 0;
    *(uint64_u *)&g_149098f68 = 0;
    return;
}

void sub_143983ae0(void)
{
    ((struct class_14651f060 *)((struct class_14651f060 *)&g_149a62840))->dtor(); return;
}

int32_t sub_143983af0(void)
{
    return sub_14521d280(((struct s_140b0ad20_0 *)(&g_149099148)));
}

void sub_143983b00(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1490995f0))->dtor(); return;
}

void sub_143983b10(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149099680))->dtor(); return;
}

void sub_143983b20(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499753a8)), *(uint16_u *)&g_1499753b2); return;
}

void sub_143983b40(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149099738 = (void *)&g_14651fbe0;
    if (*(uint16_u *)&g_14909974a != 0) {
        v1 = *(uint64_u *)&g_149099740;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t sub_143983b70(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149099780)));
}

void class_14651fbe0__vf1(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_143983b80_32 *v4;

    v1 = *(uint16_u *)&g_149099748;
    if (v1 == 0) {
        *(uint8_t *)&g_149099750 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149099740;
    v3 = 0;
    do {
        v4 = ((struct s_140150f90_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            sub_143983d90(((struct s_1412e0310_34 *)(v4)));
            sub_14087af40(((void *)(v4->f0x70_64)));
            v2 = *(ptr_u *)&g_149099740;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    *(uint8_t *)&g_149099750 = 0;
    return;
}

int16_t class_14651fbe0__vf2(uint64_t a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_143983dc0_0 *v1;
    uint16_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_143983dc0_0 *)sub_144f97130(136);
    if (v1 != NULL) {
        sub_143983dc0(v1, a2, a3, a4);
    }
    v2 = *(uint16_u *)&g_149099748;
    if (__builtin_expect(!!(v2 == *(uint16_u *)&g_14909974a), 0)) {
        sub_145d9a1b0((uint64_t)v2 + 16, v2);
        v3 = *(uint16_u *)&g_149099748;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)&g_149099740;
    *(uint16_u *)&g_149099748 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    *(uint8_t *)&g_149099750 = 0;
    return v3;
}

int16_t class_14651fbe0__vf3(void)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_143983d90_0 *v5;

    v1 = *(uint16_u *)&g_149099748;
    if (v1 == 0) {
        v2 = v1;
        *(uint8_t *)&g_149099750 = 0;
        return v2;
    }
    v3 = *(ptr_u *)&g_149099740;
    v4 = 0;
    v2 = v1;
    do {
        v5 = ((struct s_1412e0310_34 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) {
            sub_143983d90(v5);
            v2 = *(uint16_u *)&g_149099748;
            v3 = *(ptr_u *)&g_149099740;
        }
        v4 = v4 + 1;
    } while (v4 < v2);
    *(uint8_t *)&g_149099750 = 0;
    return v2;
}

int16_t class_14651fbe0__vf4(void)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4, v8;
    struct s_143983cb0_32 *v5;
    uint32_t v6;
    struct s_144d9c190_0 *v7;

    v1 = *(uint16_u *)&g_149099748;
    if (v1 == 0) {
        v2 = v1;
        *(uint16_u *)&g_149099748 = 0;
        return v2;
    }
    v3 = *(ptr_u *)&g_149099740;
    v4 = 0;
    v2 = v1;
    do {
        v5 = ((struct s_140003c80_0 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 == NULL) goto continue_b7;
        sub_14099b200(v5);
        v6 = v5->f0x1c_32;
        if (v6 != 0) {
            v7 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 32));
            v8 = (uint64_t)v6 << 4;
            do {
                sub_144d9c180(v7);
                v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 136);
        v2 = *(uint16_u *)&g_149099748;
        v3 = *(ptr_u *)&g_149099740;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v2);
    *(uint16_u *)&g_149099748 = 0;
    return v2;
}

struct class_14651fbe0 *class_14651fbe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651fbe0_vtbl *)((void *)&g_14651fbe0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_143983d90(struct s_143983d90_0 *a1)
{
    sub_14099b200(((struct s_140003c80_0 *)(a1)));
    a1->f0x68_32 = 0;
    a1->f0x78_64 = 0;
    return;
}

struct s_143983dc0_0 *sub_143983dc0(struct s_143983dc0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    a1->f0x0_64 = 4;
    a1->f0x18_64 = 4;
    a1->f0x60_32 = 3;
    a1->f0x64_8 = 0;
    a1->f0x6c_32 = a2;
    a1->f0x70_64 = a3;
    a1->f0x68_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_8 = a4;
    return a1;
}
