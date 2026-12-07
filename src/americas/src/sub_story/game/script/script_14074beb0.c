#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074beb0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/task/ai_141678ae0.h"
#include "americas/src/sub_story/game/script/script_14196f620.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/script/script_1457e6250.h"

void sub_14074beb0(struct s_14074beb0_0 *a1, uint64_t a2)
{
    struct s_14074beb0_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        return;
    }
    v1 = (struct s_14074beb0_32 *)sub_1450c9710(a1->f0x8_8);
    v2 = sub_140203d00();
    v3 = v1->f0xa0_32;
    v4 = (uint32_t)v2;
    if (a1->f0x40_32 != v3) {
        a1->f0x40_32 = v3;
        a1->f0x48_64 = VCALL(a1, 7)(a1, a2, v3);
        a1->f0x50_64 = sub_140698dd0((void *)a1 + 48);
        v5 = sub_14196f620((void *)a1 + 16);
        a1->f0x44_32 = v5;
    } else {
        a1->f0x48_64 = a1->f0x48_64 + v4;
        v5 = a1->f0x44_32;
    }
    if ((uint32_t)v5 == v1->f0xa0_32) {
        a1->f0x50_64 = a1->f0x50_64 + v4;
        sub_140203d60((void *)a1 + 48, v4); return;
    }
    v6 = a1->f0x48_64;
    if (a1->f0x50_64 < v6) {
        a1->f0x50_64 = v6;
        a1->f0x44_32 = a1->f0x40_32;
        sub_141678ae0((void *)a1 + 48, v6);
        sub_14330f150((void *)a1 + 16, a1->f0x44_32);
        sub_1457e6250((void *)a1 + 32, v1->f0x9c_32); return;
    }
    return;
}
