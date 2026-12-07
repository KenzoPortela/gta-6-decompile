#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405756b0.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/peds/peds_1412e6d20.h"

int8_t class_1461f7f70::vf9()
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 96);
    if ((uint8_t)sub_1412e7c00(((struct class_1461f8040 *)(this)), &local_18) == 0) {
        return 1;
    }
    return ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->vf9();
}

int8_t class_1461f8110::vf9()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v10;
    uint8_t v4;
    float v5, v6, v7, v8, v9;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)(this->f0x20_64 + 68);
        v3 = 1;
        v4 = 1;
        for (;;) {
            if (*(int32_u *)(((char *)(v2)) - 64) >= 0) {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) - 28) != 1), 0)) {
                    if (*(uint8_t *)v2 != 0) {
                        v5 = 0.0f;
                    } else {
                        v6 = *(float_u *)(((char *)(v2)) - 16);
                        v7 = *(float_u *)(((char *)(v2)) - 12);
                        v8 = v6 - v7;
                        if (0.05f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
                            v5 = 0.0f;
                        } else {
                            v5 = v6 + *(float_u *)(((char *)(v2)) - 8) - v7;
                        }
                    }
                } else {
                    v5 = *(float_u *)(((char *)(v2)) - 20) - *(float_u *)(((char *)(v2)) - 16);
                }
                if (!(0.05f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) || (v9 = *(float_u *)(((char *)(v2)) - 60), !(0.05f > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)))) {
                    return v4 & 1;
                }
            }
            v4 = v3 < (uint16_t)v1;
            v10 = v3 + 1;
            v2 = ((char *)(v2)) + 72;
            if (v3 == (uint16_t)v1) {
                return v4 & 1;
            }
            v3 = v10;
        }
    }
    return 0 & 1;
}
