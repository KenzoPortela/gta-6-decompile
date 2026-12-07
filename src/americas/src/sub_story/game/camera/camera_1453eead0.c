#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eead0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/script/script_1454a8600.h"

uint128_t class_1466dfd90__vf33(struct class_1466dfd90 *self, uint128_t a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;
    void *v6;
    float v7;

    v1 = (uint64_t)self->vt->vf30__purecall;
    if (v1 != (uint64_t)class_1466dfd90__vf30) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(self)   == 0) {
            return 0;
        }
    } else {
        v2 = self->f0xe0_32;
        if (v2 != 3 && v2 != 1) {
            if (v2 != 2) {
                return 0;
            }
            if (sub_14528f110(self, 0) != 0) goto L_1453eeb20;
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (sub_14528f110(self, v3) == 0) {
            return 0;
        }
    }
L_1453eeb20:
    v4 = self->f0xe0_32;
    if (v4 != 3 && v4 != 1) {
        if (v4 != 2) {
            return 0;
        }
        v5 = sub_14528f110(self, 0) == 0;
    } else {
        v5 = 0;
    }
    v6 = (void *)sub_14528f110(self, v5);
    v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6));
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v7), 0, 32);
}
