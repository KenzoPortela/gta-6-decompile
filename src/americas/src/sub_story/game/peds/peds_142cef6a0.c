#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_142cb0910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142cef6a0(struct s_142cef6a0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6;

    *(uint128_t *)&a1->f0x20_32 = *(uint128_t *)a2;
    *(uint128_t *)&a1->f0x30_32 = *(uint128_t *)a3;
    v1 = a1->f0x20_f32;
    v2 = a1->f0x30_f32;
    if (!(v2 >= v1)) {
        a1->f0x20_f32 = v2;
        a1->f0x30_f32 = v1;
    }
    v3 = a1->f0x24_f32;
    v4 = a1->f0x34_f32;
    if (!(v4 >= v3)) {
        a1->f0x24_f32 = v4;
        a1->f0x34_f32 = v3;
    }
    v5 = a1->f0x28_f32;
    v6 = a1->f0x38_f32;
    if (!(v6 >= v5)) {
        a1->f0x28_f32 = v6;
        a1->f0x38_f32 = v5;
    }
    a1->f0x44_8 = 1;
    a1->f0x40_8 = a1->f0x40_8 | 0xd6;
    return;
}

int32_t sub_142cef710(void *a1)
{
    uint32_t v1, v2;

    v1 = (void *)a1 != &g_147c276d0 ? ((void *)a1 != &g_147c27680 ? ((void *)a1 != &g_147c27630 ? ((void *)a1 != &g_147c275e0 ? ((void *)a1 != &g_147c27590 ? ((void *)a1 != &g_147c27540 ? ((void *)a1 != &g_147c274f0 ? ((void *)a1 != &g_147c274a0 ? ((void *)a1 != &g_147c27450 ? ((void *)a1 != &g_147c27400 ? ((void *)a1 != &g_147c273b0 ? (int32_t)-(int32_t)((void *)a1 != &g_147c27360) : 1) : 2) : 3) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11;
    v2 = (void *)a1 != &g_147c27a90 ? ((void *)a1 != &g_147c27a40 ? ((void *)a1 != &g_147c279f0 ? ((void *)a1 != &g_147c279a0 ? ((void *)a1 != &g_147c27950 ? ((void *)a1 != &g_147c27900 ? ((void *)a1 != &g_147c278b0 ? ((void *)a1 != &g_147c27860 ? ((void *)a1 != &g_147c27810 ? ((void *)a1 != &g_147c277c0 ? ((void *)a1 != &g_147c27770 ? ((void *)a1 != &g_147c27720 ? v1 : 12) : 13) : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
    return (void *)a1 != &g_147c27f90 ? ((void *)a1 != &g_147c27f40 ? ((void *)a1 != &g_147c27ef0 ? ((void *)a1 != &g_147c27ea0 ? ((void *)a1 != &g_147c27e50 ? ((void *)a1 != &g_147c27e00 ? ((void *)a1 != &g_147c27db0 ? ((void *)a1 != &g_147c27d60 ? ((void *)a1 != &g_147c27d10 ? ((void *)a1 != &g_147c27cc0 ? ((void *)a1 != &g_147c27c70 ? ((void *)a1 != &g_147c27c20 ? ((void *)a1 != &g_147c27bd0 ? ((void *)a1 != &g_147c27b80 ? ((void *)a1 != &g_147c27b30 ? ((void *)a1 != &g_147c27ae0 ? v2 : 24) : 25) : 26) : 27) : 28) : 29) : 30) : 31) : 32) : 33) : 34) : 35) : 36) : 37) : 38) : 39;
}

void sub_142cefa20(void)
{
    void *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;

    v1 = (void *)&g_147c26c00;
    v2 = 40;
    do {
        if (*(uint64_u *)v1 == 0) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v3 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1452dfd90(v3, v1);
        }
        *(uint64_u *)v1 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b2:
        sub_1451f26c0(sub_144e3bfa0(v1 - 32));
        v1 = v1 + 48;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

int32_t sub_142cefa90(void *a1, void *a2, void *a3)
{
    struct s_142cefa90_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)&g_147c273a4 == 0) {
        v1 = (struct s_142cefa90_32 *)&g_147c27360;
        v2 = 0;
    } else if (*(uint8_t *)&g_147c273f4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c273b0;
        v2 = 1;
    } else if (*(uint8_t *)&g_147c27444 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27400;
        v2 = 2;
    } else if (*(uint8_t *)&g_147c27494 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27450;
        v2 = 3;
    } else if (*(uint8_t *)&g_147c274e4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c274a0;
        v2 = 4;
    } else if (*(uint8_t *)&g_147c27534 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c274f0;
        v2 = 5;
    } else if (*(uint8_t *)&g_147c27584 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27540;
        v2 = 6;
    } else if (*(uint8_t *)&g_147c275d4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27590;
        v2 = 7;
    } else if (*(uint8_t *)&g_147c27624 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c275e0;
        v2 = 8;
    } else if (*(uint8_t *)&g_147c27674 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27630;
        v2 = 9;
    } else if (*(uint8_t *)&g_147c276c4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27680;
        v2 = 10;
    } else if (*(uint8_t *)&g_147c27714 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c276d0;
        v2 = 11;
    } else if (*(uint8_t *)&g_147c27764 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27720;
        v2 = 12;
    } else if (*(uint8_t *)&g_147c277b4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27770;
        v2 = 13;
    } else if (*(uint8_t *)&g_147c27804 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c277c0;
        v2 = 14;
    } else if (*(uint8_t *)&g_147c27854 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27810;
        v2 = 15;
    } else if (*(uint8_t *)&g_147c278a4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27860;
        v2 = 16;
    } else if (*(uint8_t *)&g_147c278f4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c278b0;
        v2 = 17;
    } else if (*(uint8_t *)&g_147c27944 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27900;
        v2 = 18;
    } else if (*(uint8_t *)&g_147c27994 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27950;
        v2 = 19;
    } else if (*(uint8_t *)&g_147c279e4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c279a0;
        v2 = 20;
    } else if (*(uint8_t *)&g_147c27a34 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c279f0;
        v2 = 21;
    } else if (*(uint8_t *)&g_147c27a84 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27a40;
        v2 = 22;
    } else if (*(uint8_t *)&g_147c27ad4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27a90;
        v2 = 23;
    } else if (*(uint8_t *)&g_147c27b24 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27ae0;
        v2 = 24;
    } else if (*(uint8_t *)&g_147c27b74 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27b30;
        v2 = 25;
    } else if (*(uint8_t *)&g_147c27bc4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27b80;
        v2 = 26;
    } else if (*(uint8_t *)&g_147c27c14 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27bd0;
        v2 = 27;
    } else if (*(uint8_t *)&g_147c27c64 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27c20;
        v2 = 28;
    } else if (*(uint8_t *)&g_147c27cb4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27c70;
        v2 = 29;
    } else if (*(uint8_t *)&g_147c27d04 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27cc0;
        v2 = 30;
    } else if (*(uint8_t *)&g_147c27d54 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27d10;
        v2 = 31;
    } else if (*(uint8_t *)&g_147c27da4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27d60;
        v2 = 32;
    } else if (*(uint8_t *)&g_147c27df4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27db0;
        v2 = 33;
    } else if (*(uint8_t *)&g_147c27e44 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27e00;
        v2 = 34;
    } else if (*(uint8_t *)&g_147c27e94 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27e50;
        v2 = 35;
    } else if (*(uint8_t *)&g_147c27ee4 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27ea0;
        v2 = 36;
    } else if (*(uint8_t *)&g_147c27f34 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27ef0;
        v2 = 37;
    } else if (*(uint8_t *)&g_147c27f84 != 1) {
        v1 = (struct s_142cefa90_32 *)&g_147c27f40;
        v2 = 38;
    } else {
        if (*(uint8_t *)&g_147c27fd4 == 1) {
            return 0xffffffff;
        }
        v1 = (struct s_142cefa90_32 *)&g_147c27f90;
        v2 = 39;
    }
    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    sub_142cef6a0(v1, &local_38, &local_28);
    v1->f0x40_32 = *(uint32_u *)a3;
    v3 = *(uint32_u *)&g_1469ece78;
    *(uint32_u *)&g_1469ece78 = v3 <= (int32_t)v2 ? v2 : (uint32_t)v3;
    ((void (*)(FD_ANYARGS))sub_140ddc770)(__noarg);
    return v2;
}
