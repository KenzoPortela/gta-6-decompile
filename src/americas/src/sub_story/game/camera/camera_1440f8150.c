#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_1440f8250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_1440f8150(struct s_1440f8150_0 *a1, struct class_1466e4b68 *a2, int32_t a3, uint8_t a4)
{
    struct s_1440f8150_32 *v1, *v4;
    uint8_t v2;
    struct s_1440f8150_33 *v3;
    uint32_t local_2c;

    sub_140004b40(&g_1499aaa48);
    v1 = (struct s_1440f8150_32 *)a1->f0x8_64;
    sub_144fdb1c0((void *)a2 + 232, v1);
    v2 = a2->f0xc8_8;
    if ((v2 & 4) == 0) {
        a2->f0xc8_8 = v2 | 4;
    }
    a2->f0x10c_8 = a4;
    sub_14012ae30((void *)a1 + (uint64_t)(uint32_t)a3 * 288 + 1856, a2);
    a1->f0x1280_8 = 1;
    local_2c = 0xffffffff;
    v3 = (struct s_1440f8150_33 *)sub_14012b420(a1, &local_2c);
    if (v3 == NULL) {
        v4 = (struct s_1440f8150_32 *)a1->f0x8_64;
        v3 = NULL;
    } else {
        if ((uint8_t)sub_14501bbd0(v3->f0x60_32, v3->f0xb0_8) != 0 && (int32_t)local_2c > a3) {
            sub_144d9dab0(&g_1499aaa48); return;
        }
        v4 = (struct s_1440f8150_32 *)a1->f0x8_64;
    }
    if ((uint8_t)sub_1440f8250(v4, v3) != 0) {
        sub_144d9dab0(&g_1499aaa48); return;
    }
    sub_14352b920(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4296), a2, 0, 0, 0);
    sub_144d9dab0(&g_1499aaa48); return;
}
