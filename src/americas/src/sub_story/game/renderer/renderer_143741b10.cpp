#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_141b66710.h"
#include "americas/src/sub_story/game/camera/camera_1433f12c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

uint64_t class_1465ef200::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1465ef200 *self = this;
    struct s_143741b10_32 *v1;
    uint64_t v2, v7, v8, v10;
    struct s_143741b10_33 *v3;
    uint32_t v4;
    void *v5, *v6;
    struct s_141b66840_0 *v9;
    uint128_t v11;
    uint32_t local_44;

    v1 = (struct s_143741b10_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143741b10_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (void *)v3->f0x20_64;
    v6 = ((char *)((void *)self)) + 20;
    v7 = (uint64_t)v4 << 3;
    v8 = 0;
    do {
        v9 = ((struct s_141b66840_0 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if ((uint8_t)sub_141b66840(v9, v6) == 0) goto continue_b6;
        v10 = self->f0x18_64;
        if ((uint8_t)sub_1433f12c0(v9, ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))), ((uint64_t)(&local_44))) != 0) {
            v11 = local_44;
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)self->f0x28_32, v11) & v_fcmp_ole32x4(v11, (uint128_t)self->f0x2c_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    continue_b6:
        v8 = v8 + 8;
    } while (v7 != v8);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
