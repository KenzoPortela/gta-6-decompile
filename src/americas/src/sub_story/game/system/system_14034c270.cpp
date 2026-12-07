#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034c270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_14034c270(struct s_14034c280_0 *a1, struct s_14034c280_1 *a2)
{
    return ((uint64_t)(sub_14034c280(a1, a2)));
}

struct class_146678b10 *sub_14034c280(struct s_14034c280_0 *a1, struct s_14034c280_1 *a2)
{
    struct s_14034c280_32 *v1;
    struct class_146678b10 *v2;
    uint32_t v3, v4;
    struct s_144e28fc0_0 *v5;
    uint64_t local_30;

    v1 = (struct s_14034c280_32 *)a2->f0x0_64;
    v2 = (struct class_146678b10 *)sub_14034c340(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bde0 *)((struct class_14668bde0 *)v2))->ctor(v1);
        v2->vt = ((struct class_146678b10_vtbl *)((void *)&g_146678b10));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    if ((a1->f0x10_32 & 3) != 2) {
        v3 = 0;
    } else {
        v4 = a1->f0x20_32;
        v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
        local_30 = 0;
        sub_14034c350(v5, v4, &local_30);
        sub_144ea3ef0(v2, local_30);
        v3 = v4;
    }
    v2->f0x98_32 = v3;
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

uint64_t sub_14034c340(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 160);
}

int8_t sub_14034c350(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14034c350_32 *v1;
    bool v2;

    v1 = (struct s_14034c350_32 *)sub_144e28fc0(a1, a2, 35);
    v2 = v1 != NULL;
    if (v2) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v2;
}

struct class_14668bde0 *class_14668bde0::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 47, 2);
    this->vt = ((struct class_14668bde0_vtbl *)((void *)&g_14668bde0));
    this->f0x68_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x8d_64 = 0;
    return this;
}
