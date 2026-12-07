#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff5c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_1463c6360::vf19(uint128_t a2)
{
    uint64_t v1;
    struct s_141ff5c50_33 *v2;
    uint128_t v3, v4, v5;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    if (this->f0x84e_8 != 0) {
        return 1;
    }
    this->f0x84e_8 = 1;
    if ((uint8_t)sub_1413de200(((struct s_1413de200_0 *)(this->f0x290_64))) != 0) {
        v1 = this->f0x10_64 + 156;
        v2 = (struct s_141ff5c50_33 *)sub_144d9f7c0(*(uint32_u *)v1);
        this->f0x848_32 = v2->f0x1378_32;
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 4960);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1e-6f) {
            this->f0x844_32 = (uint32_t)as_u128(atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
        }
        this->f0x84d_8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v1)))))), 0x1aede49f8);
    }
    return 1;
}
