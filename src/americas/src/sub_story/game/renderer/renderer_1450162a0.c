#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450162a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014c9d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/network/network_145f03fc0.h"

uint64_t class_14664c390__vf4(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e76200();
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 208);
    if (v2 != (uint64_t)class_1465adf70__vf30) {
        return ((fn_t)v2)(v1);
    }
    return sub_1450162e0(((void * (*)(FD_ANYARGS))sub_144e761d0)(192));
}

int8_t sub_1450162e0(struct s_1450162e0_0 *a1)
{
    struct s_1450162e0_32 *v1;
    uint64_t v2, v5, v8;
    struct s_1450162e0_33 *v3;
    uint8_t v4, v7;
    struct s_1450162e0_34 *v6;

    v1 = *(ptr_u *)&g_14a9b3e18;
    v2 = sub_14014c9a0(v1->f0xe94_32, v1->f0xe98_64, 0x18fe098f);
    v3 = (struct s_1450162e0_33 *)a1->f0x298_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_14014c9d0(v3->f0x18_64);
        v6 = (struct s_1450162e0_34 *)a1->f0x270_64;
        v4 = (uint32_t)v5 < v6->f0x5c_32;
    }
    if ((uint8_t)v2 == 0 || v4 != 0) {
        v7 = 0;
    } else {
        v8 = sub_1401a19d0(a1->f0x3f6_8, a1->f0x3f7_8);
        v7 = (uint8_t)v8 ^ 1;
    }
    return v7;
}
