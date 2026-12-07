#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145560a20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa70.h"
#include "americas/src/sub_story/game/script/script_14258dcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_145560a20(struct s_145560a20_0 *a1)
{
    struct s_145560a20_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v7;
    struct s_145560a20_33 *v5;
    void *v6;

    v1 = (struct s_145560a20_32 *)a1->f0xf8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xa4_32, 0xffffffff);
        if (v2 == 1) {
            v3 = v1->f0x90_64;
            if (v3 != 0) {
                ((fn_t)v3)(((uint64_t)v1 + 95) & 0xfffffffffffffff0);
            }
            v4 = v1->f0x40_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            }
            v5 = *(ptr_u *)&g_1498f14e8;
            sub_1455060a0(v5, v1);
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v1);
            }
        }
        a1->f0xf8_64 = 0;
    }
    a1->f0x118_64 = 1;
    a1->f0xcc_32 = 0;
    v6 = (void *)a1->f0xd0_64;
    if ((uint64_t)a1 + 216 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0xc8_32 = 4;
    a1->f0xd0_64 = 0;
    v7 = a1->f0xc0_64;
    if (v7 == 0) {
        return;
    }
    ((fn_t)v7)(((uint64_t)a1 + 47) & 0xfffffffffffffff0); return;
}
