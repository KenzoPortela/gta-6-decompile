#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa910.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51560.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141190230.h"
#include "americas/src/sub_story/game/network/network_1419515e0.h"
#include "americas/src/sub_story/game/system/system_141b99cc0.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/script/script_142b068a0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/network/network_143ed42a0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_143eceb10(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_1498fa810))); return;
}

void sub_143eceb20(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_1498fa968))); return;
}

void sub_143eceb30(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149fee628))); return;
}

void sub_143eceb40(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498fadcc = 0;
    v1 = *(uint64_u *)&g_1498fadd0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498fadc8 = 0;
    *(uint64_u *)&g_1498fadd0 = 0;
    return;
}

struct class_146560670 *sub_143eceb80(uint64_t a1, uint64_t a2)
{
    struct class_146560670 *v1;

    v1 = (struct class_146560670 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465606e0 *)((struct class_1465606e0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146560670_vtbl *)((void *)&g_146560670));
    }
    return v1;
}

void sub_143ecebc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498fb040 == 1) {
        v1 = *(uint64_u *)&g_1498fb030;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14655f280 *sub_143ecebe0(void)
{
    struct class_14655f280 *v1;

    v1 = (struct class_14655f280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_14655f280 *)(v1))->ctor_3();
    }
    return v1;
}

struct class_14655f2f0 *sub_143ecec10(void)
{
    struct class_14655f2f0 *v1;

    v1 = (struct class_14655f2f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 16);
    if (v1 != NULL) {
        ((struct class_14655f2f0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_143ecec40(void)
{
    uint32_t v1, v3, v5, v11, v13, v15, v21, v23, v25;
    void *v2, *v12, *v22;
    struct s_141190230_0 *v4;
    uint64_t v6, v7, v8, v9, v10, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30;
    struct s_141190230_0 *v14;
    struct s_141190230_0 *v24;

    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc2d0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc2a0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc270)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc240)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc210)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc1e0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc1b0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc180)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc150)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc120)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc0f0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc0c0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc090)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc060)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc030)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fc000)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbfd0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbfa0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbf70)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbf40)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbf10)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbee0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbeb0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbe80)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbe50)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbe20)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbdf0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbdc0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbd90)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbd60)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbd30)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbd00)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbcd0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbca0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbc70)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbc40)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbc10)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbbe0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbbb0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbb80)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbb50)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbb20)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbaf0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fbac0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fba90)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fba60)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fba30)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fba00)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb9d0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb9a0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb970)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb940)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb910)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb8e0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb8b0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb880)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb850)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb820)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb7f0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb7c0)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb790)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb760)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb730)));
    sub_143ecfbb0(((struct s_141b99cc0_0 *)(&g_1498fb700)));
    v1 = *(uint32_u *)&g_1498fb6f4;
    v2 = *(ptr_u *)&g_1498fb6f8;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (*(uint64_u *)v2 == 0) goto continue_b5;
            *(uint64_u *)v2 = 0;
            v4 = ((struct s_1406eaa90_0 *)(*(ptr_u *)(((char *)(v2)) + 8)));
            if (v4 != NULL) {
                sub_143ecfba0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = *(uint32_u *)&g_1498fb6f4;
            }
            v5 = v3 - 1;
            *(uint32_u *)&g_1498fb6f4 = v5;
            v3 = v5;
        continue_b5:
            v2 = ((char *)(v2)) + 16;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_1498fb6f8;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1498fb6f0 = 0;
    *(uint64_u *)&g_1498fb6f8 = 0;
    v6 = *(uint64_u *)&g_1498fb678;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = *(uint64_u *)&g_1498fb6c0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(uint64_u *)&g_1498fb6c8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)&g_1498fb690;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = *(uint64_u *)&g_1498fb698;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = *(uint32_u *)&g_1498fb664;
    v12 = *(ptr_u *)&g_1498fb668;
    if (v11 != 0) {
        v13 = v11;
        do {
            if (*(uint64_u *)v12 == 0) goto continue_b24;
            *(uint64_u *)v12 = 0;
            v14 = ((struct s_1406eaa90_0 *)(*(ptr_u *)(((char *)(v12)) + 8)));
            if (v14 != NULL) {
                sub_143ecfba0(v14);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v13 = *(uint32_u *)&g_1498fb664;
            }
            v15 = v13 - 1;
            *(uint32_u *)&g_1498fb664 = v15;
            v13 = v15;
        continue_b24:
            v12 = ((char *)(v12)) + 16;
        } while (v13 != 0);
        v12 = *(ptr_u *)&g_1498fb668;
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    *(uint32_u *)&g_1498fb660 = 0;
    *(uint64_u *)&g_1498fb668 = 0;
    v16 = *(uint64_u *)&g_1498fb5e8;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = *(uint64_u *)&g_1498fb630;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = *(uint64_u *)&g_1498fb638;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = *(uint64_u *)&g_1498fb600;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = *(uint64_u *)&g_1498fb608;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = *(uint32_u *)&g_1498fb5d4;
    v22 = *(ptr_u *)&g_1498fb5d8;
    if (v21 != 0) {
        v23 = v21;
        do {
            if (*(uint64_u *)v22 == 0) goto continue_b43;
            *(uint64_u *)v22 = 0;
            v24 = ((struct s_1406eaa90_0 *)(*(ptr_u *)(((char *)(v22)) + 8)));
            if (v24 != NULL) {
                sub_143ecfba0(v24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                v23 = *(uint32_u *)&g_1498fb5d4;
            }
            v25 = v23 - 1;
            *(uint32_u *)&g_1498fb5d4 = v25;
            v23 = v25;
        continue_b43:
            v22 = ((char *)(v22)) + 16;
        } while (v23 != 0);
        v22 = *(ptr_u *)&g_1498fb5d8;
    }
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    *(uint32_u *)&g_1498fb5d0 = 0;
    *(uint64_u *)&g_1498fb5d8 = 0;
    v26 = *(uint64_u *)&g_1498fb520;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = *(uint64_u *)&g_1498fb568;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = *(uint64_u *)&g_1498fb570;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = *(uint64_u *)&g_1498fb538;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = *(uint64_u *)&g_1498fb540;
    if (v30 == 0) {
        return;
    }
    sub_144d9c130(v30); return;
}

uint64_t sub_143ecf1d0(void)
{
    struct class_146560310 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3, v25, v26;
    uint64_t v4, v5, v22, v23;
    struct s_143ecf1d0_32 *v24;

    v1 = ((struct class_146560310 *)(*(ptr_u *)&g_1499304f8));
    if (v1 != NULL) {
        v1->vt->vf2_deleting_dtor(v1);
    }
    v2 = *(ptr_u *)&g_149930418;
    v3 = *(uint32_u *)&g_149930410;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 48;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_149930418;
    }
    *(uint32_u *)&g_149930414 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_149930410 = 0;
    *(uint64_u *)&g_149930418 = 0;
    sub_143ecfba0(((struct s_1406eaa90_0 *)(&g_149930380)));
    v22 = sub_143ecfba0(((struct s_1406eaa90_0 *)(&g_149930360)));
    v23 = 0x33fa0;
    do {
        v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)(g_1498fc320 + v23)));
        if (v24 == NULL) goto continue_b45;
        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v25 != 1) goto continue_b45;
        v22 = VCALL(v24, 1)(v24);
        v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
        if (v26 == 1) {
            v22 = VCALL(v24, 2)(v24);
        }
    continue_b45:
        v23 = v23 - 104;
    } while (v23 != -96);
    return v22;
}

uint64_t sub_143ecf380(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_149930508)));
}

void *sub_143ecf390(void *a1, void *a2)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 0) {
            v2 = *(ptr_u *)a2;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   != 0) {
                v3 = *(ptr_u *)a2;
                VCALL(v3, 3)(v3);
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return a1;
}

uint64_t sub_143ecf3e0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_149930678)));
}

uint64_t sub_143ecf3f0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_149930688)));
}

void sub_143ecf400(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149930720))); return;
}

struct class_14659e650 *sub_143ecf410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6ee98));
}

uint64_t sub_143ecf420(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
}

struct class_14659e650 *sub_143ecf430(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6ecd0));
}

struct s_143ecf860_0 *sub_143ecf440(void)
{
    struct s_143ecf860_0 *v1;

    v1 = (struct s_143ecf860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        sub_143ecf860(v1);
    }
    return v1;
}

void sub_143ecf470(uint64_t a1, struct s_143ecf860_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143ecf860(a2); return;
}

void sub_143ecf480(uint64_t a1, struct s_143ecf4b0_0 *a2)
{
    sub_143ecf4b0(a2); return;
}

uint64_t sub_143ecf490(struct s_143ecf490_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    return (int8_t)a1->f0x4f_8 < 0 ? (uint64_t)&a1->f0x40_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb);
}

void sub_143ecf4b0(struct s_143ecf4b0_0 *a1)
{
    struct s_143ecf4b0_32 *v1;
    void *v2, *v6, *v7, *v9, *v13, *v14, *v16, *v20, *v21, *v23, *v27, *v28, *v30, *v34, *v35, *v37, *v41,
        *v42, *v44, *v48, *v49, *v51, *v55, *v56;
    uint32_t v3, v10, v17, v24, v31, v38, v45, v52;
    uint64_t v4, v5, v8, v11, v12, v15, v18, v19, v22, v25, v26, v29, v32, v33, v36, v39, v40, v43, v46,
        v47, v50, v53, v54, v57;

    v1 = (struct s_143ecf4b0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 64)));
        v2 = (void *)v1->f0x38_64;
        v3 = v1->f0x34_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                *(uint32_u *)(((char *)(v6)) + 4) = 0;
                v7 = ((char *)(v6)) + 8;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 24;
            } while (v4 != v5);
            v2 = (void *)v1->f0x38_64;
        }
        v1->f0x34_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
        v9 = (void *)v1->f0x28_64;
        v10 = v1->f0x24_32;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 5;
            v12 = 0;
            do {
                v13 = ((char *)(v9)) + v12;
                *(uint32_u *)(((char *)(v13)) + 12) = 0;
                v14 = ((char *)(v13)) + 16;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v13)) + 8) = 0;
                *(uint64_u *)v14 = 0;
                v12 = v12 + 32;
            } while (v11 != v12);
            v9 = (void *)v1->f0x28_64;
        }
        v1->f0x24_32 = 0;
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v16 = (void *)v1->f0x18_64;
        v17 = v1->f0x14_32;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 5;
            v19 = 0;
            do {
                v20 = ((char *)(v16)) + v19;
                *(uint32_u *)(((char *)(v20)) + 12) = 0;
                v21 = ((char *)(v20)) + 16;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v20)) + 8) = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 32;
            } while (v18 != v19);
            v16 = (void *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v23 = (void *)v1->f0x8_64;
        v24 = v1->f0x4_32;
        if (v24 != 0) {
            v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
            v26 = 0;
            do {
                v27 = ((char *)(v23)) + v26;
                *(uint32_u *)(((char *)(v27)) + 12) = 0;
                v28 = ((char *)(v27)) + 16;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(((char *)(v27)) + 8) = 0;
                *(uint64_u *)v28 = 0;
                v26 = v26 + 24;
            } while (v25 != v26);
            v23 = (void *)v1->f0x8_64;
        }
        v1->f0x4_32 = 0;
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 80)));
    v30 = (void *)a1->f0x48_64;
    v31 = a1->f0x44_32;
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
        v33 = 0;
        do {
            v34 = ((char *)(v30)) + v33;
            *(uint32_u *)(((char *)(v34)) + 4) = 0;
            v35 = ((char *)(v34)) + 8;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v35 = 0;
            v33 = v33 + 24;
        } while (v32 != v33);
        v30 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v37 = (void *)a1->f0x38_64;
    v38 = a1->f0x34_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 << 5;
        v40 = 0;
        do {
            v41 = ((char *)(v37)) + v40;
            *(uint32_u *)(((char *)(v41)) + 12) = 0;
            v42 = ((char *)(v41)) + 16;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(((char *)(v41)) + 8) = 0;
            *(uint64_u *)v42 = 0;
            v40 = v40 + 32;
        } while (v39 != v40);
        v37 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v44 = (void *)a1->f0x28_64;
    v45 = a1->f0x24_32;
    if (v45 != 0) {
        v46 = (uint64_t)v45 << 5;
        v47 = 0;
        do {
            v48 = ((char *)(v44)) + v47;
            *(uint32_u *)(((char *)(v48)) + 12) = 0;
            v49 = ((char *)(v48)) + 16;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            *(uint32_u *)(((char *)(v48)) + 8) = 0;
            *(uint64_u *)v49 = 0;
            v47 = v47 + 32;
        } while (v46 != v47);
        v44 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v51 = (void *)a1->f0x18_64;
    v52 = a1->f0x14_32;
    if (v52 != 0) {
        v53 = ((uint64_t)v52 << 3) + ((uint64_t)v52 << 4);
        v54 = 0;
        do {
            v55 = ((char *)(v51)) + v54;
            *(uint32_u *)(((char *)(v55)) + 12) = 0;
            v56 = ((char *)(v55)) + 16;
            v57 = *(uint64_u *)v56;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            *(uint32_u *)(((char *)(v55)) + 8) = 0;
            *(uint64_u *)v56 = 0;
            v54 = v54 + 24;
        } while (v53 != v54);
        v51 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v51 != NULL) {
        sub_144d9c130(((uint64_t)(v51)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct s_143ecf860_0 *sub_143ecf860(struct s_143ecf860_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 80)), 0, 0);
    return a1;
}

struct class_14659e650 *sub_143ecf8a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6ebb8));
}

void *sub_143ecf8b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_143ecfa80(v1);
    }
    return v1;
}

void sub_143ecf8e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143ecfa80(a2); return;
}

void sub_143ecf8f0(uint64_t a1, struct s_143ecf8f0_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v12, *v13, *v15, *v19, *v20, *v22, *v26, *v27;
    uint32_t v2, v9, v16, v23;
    uint64_t v3, v4, v7, v10, v11, v14, v17, v18, v21, v24, v25, v28;

    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 64)));
    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = a2->f0x24_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 5;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 32;
        } while (v10 != v11);
        v8 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v15 = (void *)a2->f0x18_64;
    v16 = a2->f0x14_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 5;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            *(uint32_u *)(((char *)(v19)) + 12) = 0;
            v20 = ((char *)(v19)) + 16;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v19)) + 8) = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 32;
        } while (v17 != v18);
        v15 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v22 = (void *)a2->f0x8_64;
    v23 = a2->f0x4_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 24;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            *(uint32_u *)(((char *)(v26)) + 12) = 0;
            v27 = ((char *)(v26)) + 16;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(((char *)(v26)) + 8) = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 24;
        } while (v24 != v25);
        v22 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void *sub_143ecfa80(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(a1)) + 64)), 0, 0);
    return a1;
}

struct class_14659e650 *sub_143ecfab0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e918));
}

struct class_14659e650 *sub_143ecfac0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e810));
}

struct s_143ecfad0_16 *sub_143ecfad0(void)
{
    struct s_143ecfad0_16 *v1;

    v1 = (struct s_143ecfad0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->f0x18_8 = 7;
    }
    return v1;
}

uint128_t sub_143ecfb00(uint128_t a1, struct s_143ecfb00_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->f0x18_8 = 7;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143ecfb20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e688));
}

void *sub_143ecfb30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)(v1)) + 8) = 0;
    }
    return v1;
}

struct class_14659e650 *sub_143ecfb60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e4e8));
}

struct class_14659e650 *sub_143ecfb70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e3b0));
}

void sub_143ecfb80(uint64_t a1, struct s_1419515e0_0 *a2)
{
    sub_1419515e0(a2); return;
}

struct class_14659e650 *sub_143ecfb90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6e2e8));
}

int8_t sub_143ecfba0(struct s_141190230_0 *a1)
{
    return sub_141190230(a1);
}

void sub_143ecfbb0(struct s_143ecfbd0_0 *a1)
{
    sub_143ecfbd0(a1);
    sub_143ecfba0(((struct s_1406eaa90_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_143ecfbd0(struct s_143ecfbd0_0 *a1)
{
    void *v1;

    if (a1->f0x10_64 != 0) {
        v1 = ((char *)((void *)a1)) + 24;
        sub_141190230(((struct s_1406eaa90_0 *)(v1)));
        sub_144faf600(((struct class_1461e0350 *)(a1->f0x10_64)));
        a1->f0x10_64 = 0;
    }
    return;
}
