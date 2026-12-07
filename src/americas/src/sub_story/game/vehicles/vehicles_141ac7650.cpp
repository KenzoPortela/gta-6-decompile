#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"

uint64_t class_1465435d0::sub_141ac7650()
{
    uint64_t v1, v4;
    int16_t v2;
    uint32_t v3;
    float v5, v7;
    struct s_141ac7650_35 *v6;
    struct s_141ac7650_37 *v8;
    uint16_t v9;
    uint8_t local_38[6];
    uint128_t local_28;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 1228);
    if (v2 < 0) {
        return v1;
    }
    sub_144e25ab0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(v1 + 156)))) + 24))), ((struct s_1402c5990_0 *)(local_38)), (uint32_t)v2);
    v3 = *(uint32_u *)local_38;
    v1 = (uint32_t)(uint16_t)v3 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 1.0f;
        this->f0x24_f32 = 1.0f / v5;
    } else {
        v6 = ((struct s_141ac7650_35 *)(*(ptr_u *)v4));
        if (v6 == NULL) {
            v7 = 1.0f;
        } else {
            v1 = v6->f0x8_64;
            v8 = ((struct s_141ac7650_37 *)(*(ptr_u *)(v1 + 32)));
            if (v8 == NULL) {
                v7 = 1.0f;
            } else {
                if (v8->f0x10_8 == 6) {
                    v9 = *(uint16_u *)&local_38[4];
                    if (v9 != 0xfffe) {
                        v1 = ((uint64_t)(sub_1403dc2f0(v6, v9)));
                        if ((uint16_t)v1 == 0xffff) {
                            v7 = 1.0f;
                            this->f0x24_f32 = 1.0f / v7;
                            return v1;
                        }
                        if ((uint16_t)v1 >= v8->f0x9a_16) {
                            v7 = 1.0f;
                            this->f0x24_f32 = 1.0f / v7;
                            return v1;
                        }
                        v1 = (uint16_t)v1;
                        v8 = ((struct s_141ac7650_37 *)(*(ptr_u *)(v8->f0x70_64 + (v1 << 3))));
                        if (v8 == NULL) {
                            v7 = 1.0f;
                            this->f0x24_f32 = 1.0f / v7;
                            return v1;
                        }
                    }
                }
                local_28 = *(uint128_t *)(((char *)((void *)v8)) + 96);
                sub_144f5b760(&local_28, local_38, 25.0f);
                v7 = *(float_u *)local_38;
            }
        }
        this->f0x24_f32 = 1.0f / v7;
    }
    return v1;
}
