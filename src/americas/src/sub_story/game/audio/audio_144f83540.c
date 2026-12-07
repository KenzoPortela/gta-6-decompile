#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f83540.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/physics/physics_1400f25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/audio/audio_144f836a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/audio/audio_144f83720.h"

__regs_t sub_144f83540(struct s_144f83540_0 *a1, uint64_t a2, struct s_144f83540_2 *a3)
{
    uint128_t xmm0;
    struct s_144f83540_32 *v1, *v3;
    uint8_t v2;
    uint64_t v4, v5;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = (struct s_144f83540_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if ((uint8_t)sub_144f836b0(v2, 2) != 0) {
        v3 = (struct s_144f83540_32 *)v1->f0x3c_64;
        if (v3 != NULL) {
            v4 = ((fn_t)v3)(*(uint32_u *)a3->f0x10_64, 2);
            return __tailcall(sub_144f836a0(*(uint64_u *)(a1->f0x8_64 + 16), a2, v4));
        }
    } else {
        sub_144f83720(a3, local_40);
        v3 = (struct s_144f83540_32 *)sub_144f836b0(v2, 5);
        if ((uint8_t)(uint64_t)v3 != 0) {
            if (*(uint64_u *)&local_40[8] == 0) {
                sub_144f836a0(v1->f0x10_64, a2, 0);
            } else {
                ((int8_t (*)(FD_ANYARGS))sub_1400f2190)(local_40, ((void * (*)(FD_ANYARGS))sub_144e699b0)(v1, 5), &local_48,   &xmm0);
                v3 = (struct s_144f83540_32 *)a1->f0x8_64;
                sub_144f836a0(v3->f0x10_64, a2, local_48);
            }
        } else if ((uint8_t)sub_144f836b0(v2, 6) != 0) {
            if (*(uint64_u *)&local_40[8] == 0) {
                ((void * (*)(FD_ANYARGS))sub_1400f25d0)(v1->f0x10_64, a2, 0,   &v3);
            } else {
                ((int8_t (*)(FD_ANYARGS))sub_1400f2190)(local_40, ((void * (*)(FD_ANYARGS))sub_144e699b0)(v1, 6), &local_48,   &xmm0);
                ((void * (*)(FD_ANYARGS))sub_1400f25d0)(*(uint64_u *)(a1->f0x8_64 + 16), a2, local_48,   &v3);
            }
        } else {
            v5 = sub_144f836d0(v1, a2);
            ((int8_t (*)(FD_ANYARGS))sub_1400f2280)(local_40, sub_144e699b0(v1), v5, 1,   &xmm0,   &v3);
        }
    }
    return __regs(  (uint64_t)v3,   xmm0);
}
