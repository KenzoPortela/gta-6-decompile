#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a56b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/physics/physics_1413ce560.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/stats/stats_141d81320.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_1424a56b0(struct s_1424a56b0_0 *a1)
{
    struct s_1421b9400_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_14591efb0_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    uint64_t v11;

    v1 = *(ptr_u *)&g_14abb6918;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_147647da0;
    *(uint64_u *)&g_14abb6918 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_149299670;
    *(uint64_u *)&g_147647da0 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_1492dd8d8;
    *(uint64_u *)&g_149299670 = 0;
    if (v4 != NULL) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = *(ptr_u *)&g_147ed1568;
    *(uint64_u *)&g_1492dd8d8 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = *(ptr_u *)&g_147ed55f0;
    *(uint64_u *)&g_147ed1568 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = *(ptr_u *)&g_1492de8f0;
    *(uint64_u *)&g_147ed55f0 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = *(ptr_u *)&g_14a951410;
    *(uint64_u *)&g_1492de8f0 = 0;
    if (v8 != NULL) {
        sub_14591efb0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = *(ptr_u *)&g_147f03260;
    *(uint64_u *)&g_14a951410 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = *(ptr_u *)&g_147f03268;
    *(uint64_u *)&g_147f03260 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    *(uint32_u *)&g_14760e6e4 = 0;
    *(uint64_u *)&g_147f03268 = 0;
    *(uint64_u *)&g_14760e6f0 = 0;
    a1->f0x4_32 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1424a58c0(void)
{
    struct s_1424a56b0_0 *v1;

    v1 = *(ptr_u *)&g_1478aeef0;
    if (v1 != NULL) {
        sub_1424a56b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_1478aeef0 = 0;
    return;
}
