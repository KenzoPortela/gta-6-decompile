#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f97990.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/physics/physics_1453808b0.h"

void sub_141f97990(struct s_141f97990_0 *a1, uint128_t a2, void *a3, void *a4)
{
    struct s_141f97990_32 *v1;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141f97990_32 *)a1->f0x0_64;
    if (v1 != NULL && v1->f0x155_8 == 4) {
        a1->f0x54_8 = a1->f0x54_8 | 0x20;
        v2 = ((char *)((void *)v1)) + 368;
        sub_1453808b0(((struct s_140007c20_0 *)(v2)), a2);
        local_38 = *(uint128_t *)a3;
        ((struct class_1466227b0 *)((struct class_1466227b0 *)v2))->vf14(&local_38, 0xffff);
        local_48 = *(uint128_t *)a4;
        sub_144ee47b0(((char *)((void *)v1)) + 480, &local_48);
    }
    return;
}
