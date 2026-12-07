#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/system/system_140349430.h"
#include "americas/src/sub_story/game/peds/peds_140ba7fb0.h"
#include "americas/src/sub_story/game/system/system_144788ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc250.h"

uint64_t sub_140472e80(struct s_140472e90_0 *a1, struct s_140472e90_1 *a2)
{
    return ((uint64_t)(sub_140472e90(a1, a2)));
}

struct s_140472e90_16 *sub_140472e90(struct s_140472e90_0 *a1, struct s_140472e90_1 *a2)
{
    struct s_140472e90_32 *v1;
    struct s_140472e90_16 *v2;
    struct s_144e28fc0_0 *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;
    uint32_t local_2c;

    v1 = (struct s_140472e90_32 *)a2->f0x0_64;
    v2 = (struct s_140472e90_16 *)sub_140472f80(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146675620 *)((struct class_146675620 *)v2))->ctor(v1);
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v4 = ((uint64_t)(sub_1450cc250(a2, a1->f0x8_32, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 16)))));
    v5 = (a1->f0x8_32 >> 2) & 3;
    local_2c = 0;
    if (v5 == 2) {
        sub_144e29610(v3, a1->f0x10_32, &local_2c);
        v2->f0x8_8 = v2->f0x8_8 | 4;
        v6 = local_2c;
    } else if (v5 == 1) {
        v7 = a1->f0x10_32;
        if (v7 == 0) {
            v6 = 0;
        } else {
            v2->f0x8_8 = v2->f0x8_8 | 4;
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    sub_140473000(((struct class_146676680 *)(v2)), a2->f0x20_64, ((struct s_140473000_2 *)(a2->f0x8_64)), a1->f0xc_32, 0, 0, 0, 0, v4, v6);
    return v2;
}

uint64_t sub_140472f80(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 136);
}

struct class_146675620 *class_146675620::ctor(void *a2)
{
    ((struct class_146676c40 *)((struct class_146676c40 *)this))->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_146675620_vtbl *)((void *)&g_146675620));
    return this;
}

struct class_146676c40 *class_146676c40::ctor_2(uint64_t a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(((void *)(a2)), 28, 3);
    this->vt = ((struct class_146676c40_vtbl *)((void *)&g_146676c40));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x66_64 = 0;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    return this;
}

void sub_140473000(struct s_144789230_0 *a1, uint64_t a2, struct s_140473000_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_40;

    v1 = a3->f0x648_32;
    v2 = a9;
    v3 = a10;
    local_40 = 0;
    sub_140ba7fb0(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + v1 * 48 + 1616)), a4, &local_40);
    sub_144789230(a1, a2, ((struct class_14633ce90 *)(a3)), a4, local_40, v2, v3);
    return;
}
