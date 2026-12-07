#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/script/script_14089b7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/camera/camera_143219310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"

int8_t sub_145073ad0(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3;

    if (a2 == 0) {
        if (sub_145073c10() == 0) {
            v1 = 0;
        } else {
            v2 = *(ptr_u *)(sub_145073c10() + 2320);
            if (v2 == NULL) {
                v1 = 0;
            } else {
                v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa2e92989);
            }
        }
    } else {
        v1 = *(uint32_u *)&g_1498c1590 == 0xa2e92989;
    }
    if (sub_145073c10() == 0 || a1 == 0) {
        return sub_145073b60(v1, a3);
    }
    v3 = sub_145073c10();
    if (*(uint8_t *)(v3 + 3054) != 0) {
        v4 = 1;
    } else {
        if (*(uint8_t *)(v3 + 3055) == 0) {
            return sub_145073b60(v1, a3);
        }
        v4 = 0;
    }
    return v4;
}

int8_t sub_145073b60(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v4, v6, v7, v9;
    struct s_145073b60_32 *v2;
    uint32_t v3;
    struct s_145073b60_33 *v5;
    struct s_145073b60_34 *v8;

    v1 = *(uint8_t *)&g_14ab83d32;
    v2 = (struct s_145073b60_32 *)sub_144e6be00();
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_144e6be10(v2) != 0) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x435_8;
    } else {
        v3 = 0;
    }
    v4 = *(uint8_t *)&g_14ab83d33;
    v5 = (struct s_145073b60_33 *)sub_145073c10();
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0xbef_8;
    }
    v7 = *(uint8_t *)&g_14ab83d34;
    v8 = (struct s_145073b60_34 *)sub_145073c20();
    if (v8 == NULL || v8->f0x98_32 != 2) {
        if (((v6 | v4 | (v1 & a2) | v7) & a1) != 0) {
            return 1 & 1;
        }
    } else {
        v9 = 1;
        if (a1 != 0) {
            return v9 & 1;
        }
    }
    return (uint8_t)v3 & 1;
}
