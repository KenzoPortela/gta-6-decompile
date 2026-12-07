#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144864d90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/script/script_1421468b0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"

int32_t sub_144864d90(struct s_144864d90_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14485cc00_0 *v1;
    uint32_t v2;
    struct s_144864d90_32 *v3;
    uint64_t v4;
    struct s_144864d90_33 *v5;
    struct s_144864d90_34 *v6;
    struct s_144864d90_35 *v7;

    v1 = (struct s_14485cc00_0 *)a1->f0x8_64;
    *(ptr_u *)&g_14aad3d10 = v1;
    if (a3 != 0) {
        v2 = a1->f0x10_32;
        v3 = (struct s_144864d90_32 *)g_14aa53888;
        v4 = 0;
        do {
            if (v3->f0x10_32 != (uint32_t)a2) goto continue_b5;
            v5 = (struct s_144864d90_33 *)v3->f0x18_64;
            if (v5 != NULL && v5->f0x10_32 == v2) {
                sub_1417bb0c0(v3);
                return v4;
            }
        continue_b5:
            v3 = (void *)v3 + 96;
            v4 = v4 + 1;
        } while (v4 != 32);
    }
    if (*(uint32_u *)&g_14aa53898 == 0) {
        v6 = (struct s_144864d90_34 *)g_14aa53888;
        v4 = 0;
    } else if (*(uint32_u *)&g_14aa538f8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa538e8;
        v4 = 1;
    } else if (*(uint32_u *)&g_14aa53958 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53948;
        v4 = 2;
    } else if (*(uint32_u *)&g_14aa539b8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa539a8;
        v4 = 3;
    } else if (*(uint32_u *)&g_14aa53a18 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53a08;
        v4 = 4;
    } else if (*(uint32_u *)&g_14aa53a78 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53a68;
        v4 = 5;
    } else if (*(uint32_u *)&g_14aa53ad8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53ac8;
        v4 = 6;
    } else if (*(uint32_u *)&g_14aa53b38 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53b28;
        v4 = 7;
    } else if (*(uint32_u *)&g_14aa53b98 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53b88;
        v4 = 8;
    } else if (*(uint32_u *)&g_14aa53bf8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53be8;
        v4 = 9;
    } else if (*(uint32_u *)&g_14aa53c58 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53c48;
        v4 = 10;
    } else if (*(uint32_u *)&g_14aa53cb8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53ca8;
        v4 = 11;
    } else if (*(uint32_u *)&g_14aa53d18 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53d08;
        v4 = 12;
    } else if (*(uint32_u *)&g_14aa53d78 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53d68;
        v4 = 13;
    } else if (*(uint32_u *)&g_14aa53dd8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53dc8;
        v4 = 14;
    } else if (*(uint32_u *)&g_14aa53e38 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53e28;
        v4 = 15;
    } else if (*(uint32_u *)&g_14aa53e98 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53e88;
        v4 = 16;
    } else if (*(uint32_u *)&g_14aa53ef8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53ee8;
        v4 = 17;
    } else if (*(uint32_u *)&g_14aa53f58 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53f48;
        v4 = 18;
    } else if (*(uint32_u *)&g_14aa53fb8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa53fa8;
        v4 = 19;
    } else if (*(uint32_u *)&g_14aa54018 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54008;
        v4 = 20;
    } else if (*(uint32_u *)&g_14aa54078 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54068;
        v4 = 21;
    } else if (*(uint32_u *)&g_14aa540d8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa540c8;
        v4 = 22;
    } else if (*(uint32_u *)&g_14aa54138 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54128;
        v4 = 23;
    } else if (*(uint32_u *)&g_14aa54198 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54188;
        v4 = 24;
    } else if (*(uint32_u *)&g_14aa541f8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa541e8;
        v4 = 25;
    } else if (*(uint32_u *)&g_14aa54258 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54248;
        v4 = 26;
    } else if (*(uint32_u *)&g_14aa542b8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa542a8;
        v4 = 27;
    } else if (*(uint32_u *)&g_14aa54318 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54308;
        v4 = 28;
    } else if (*(uint32_u *)&g_14aa54378 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa54368;
        v4 = 29;
    } else if (*(uint32_u *)&g_14aa543d8 == 0) {
        v6 = (struct s_144864d90_34 *)&g_14aa543c8;
        v4 = 30;
    } else {
        if (*(uint32_u *)&g_14aa54438 != 0) {
            v7 = (struct s_144864d90_35 *)&g_14aa4d490;
            v4 = 0xffffffff;
            goto L_b75;
        }
        v6 = (struct s_144864d90_34 *)&g_14aa54428;
        v4 = 31;
    }
    v6->f0x8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_14485cc00(v1, v6);
        a2 = (uint32_t)a2;
    }
    v7 = (void *)g_14aa53888 + (uint32_t)v4 * 96;
L_b75:
    sub_14485cca0(v7, a2, a1);
    v7->f0x30_8 = a4 | a1->f0x78_8;
    return v4;
}
