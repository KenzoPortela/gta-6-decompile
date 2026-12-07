#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411da5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140986280.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_1411da740.h"
#include "americas/src/sub_story/game/audio/audio_1431f6ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7420.h"
#include "americas/src/sub_story/game/peds/peds_1431f7480.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_1411da5c0(struct s_1411da5c0_0 *a1, uint8_t a2)
{
    struct s_1411da5c0_32 *v1;

    if (a2 != 0) {
        sub_1411da740(a1, 0);
        sub_1411da630(a1->f0x0_64);
    }
    v1 = (struct s_1411da5c0_32 *)a1->f0x0_64;
    v1->f0x42ed_8 = 0;
    v1->f0x43f8_8 = 0;
    sub_1411da690(a1);
    sub_1411da660(a1);
    sub_1411da640(a1);
    a1->f0x1c_32 = 5;
    sub_14068df40((void *)a1 + 12);
    a1->f0x14_32 = 0;
    a1->f0x20_8 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1411da630(struct s_1411da630_0 *a1)
{
    a1->f0x42ad_8 = 0;
    return;
}

void sub_1411da640(void *a1)
{
    struct s_1411da640_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1->f0xf50_64 == (uint64_t)a1) {
        sub_140997df0(v1); return;
    }
    return;
}

void sub_1411da660(struct s_1411da660_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        sub_140986280(a1->f0x0_64, sub_1431f6ad0, a1);
        a1->f0x18_8 = 0;
    }
    return;
}

void sub_1411da690(void *a1)
{
    struct s_1411da690_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            sub_1411da6e0(a1, sub_144e6e9f0(v2)); return;
        }
    }
    return;
}

uint64_t sub_1411da6e0(void *a1, struct s_1455ba040_0 *a2)
{
    uint8_t local_1a;
    uint8_t local_19;

    local_19 = 255;
    sub_140ac7480(a2, 0xe086ec28, sub_1431f7420, *(uint64_u *)a1, &local_19);
    local_1a = 255;
    return sub_140ac7480(a2, 0x7e05492b, sub_1431f7480, *(uint64_u *)a1, &local_1a);
}
