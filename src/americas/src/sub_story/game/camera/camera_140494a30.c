#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140494a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_140494a30(struct s_140494a30_0 *a1)
{
    struct s_140494a30_32 *v1;
    uint8_t v2, v6;
    struct s_140494a30_33 *v3;
    uint32_t v4, v11;
    void *v5;
    uint64_t v7, v8, v9, v10;

    v1 = (struct s_140494a30_32 *)a1->f0x2148_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a9b3e18;
        v4 = v3->f0xe94_32;
        v5 = (void *)v3->f0xe98_64;
        if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v4, v5, 0x58a4ad48) != 0), 0)) {
            v6 = 0;
        } else if ((uint8_t)sub_14014c9a0(v4, v5, 0xdd6f8318) != 0) {
            v6 = 0;
        } else {
            v7 = ((int8_t (*)(FD_ANYARGS))sub_140fb3bc0)(v3, 0x58a4ad48, 24);
            v6 = (uint8_t)v7 ^ 1;
        }
        v8 = sub_140494b30(a1->f0x8_64 & 0xfffffffffffffff0);
        v9 = sub_140494b10(a1->f0x728_32, a1->f0x72c_32);
        v10 = sub_140494b80();
        if (__builtin_expect(!!(v6 != 0 || (uint8_t)v8 != 0 || (uint8_t)v9 != 0 || (uint8_t)v10 != 0), 1)) {
            v2 = 0;
        } else {
            v11 = *(uint32_u *)&g_14abbef40;
            v1->f0x30750_32 = v11;
            a1->f0x2154_8 = a1->f0x2154_8 | 0x20;
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_140494b10(uint32_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_14abbef40 - a1 < a2) & (a1 != 0);
}

uint64_t sub_140494b30(struct s_140494b30_0 *a1)
{
    struct s_140494b30_32 *v1;
    struct s_140494b30_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_140494b30_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140494b30_33 *)sub_144f3ea40(v1->f0x650_64, 336);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                return sub_142c38da0(v2->f0x2e0_64);
            }
        }
    }
    return 0;
}

int8_t sub_140494b80(void)
{
    struct s_140494be0_0 *v1;
    uint64_t v2, v3;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14a9b3e18;
    v2 = sub_140494be0(v1, 0x47008ed);
    v3 = sub_140494be0(v1, 0x44558e2);
    sub_14013ffd0(v1, &local_24, 9);
    return (uint8_t)v3 | (uint8_t)v2 | (local_24 == 0x9235d667);
}
