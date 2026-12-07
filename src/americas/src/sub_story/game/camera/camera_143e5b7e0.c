#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5b7e0.h"
#include "americas/src/sub_story/game/camera/camera_143e539b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int32_t sub_143e5b7e0(uint32_t a1, struct s_143e5b7e0_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_2c;

    if (a1 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1;
    v3 = (v2 << 3) + (v2 << 5);
    while (a2->f0x0_32 != a3) {
        if (v3 == 40) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        a2 = (void *)a2 + 40;
        v3 = v3 - 40;
    }
    if (a2->f0x1c_32 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    v5 = 0;
    do {
        sub_144f16940(a2->f0x20_64 + v4, &local_2c);
        if ((~local_2c & 0xfffffff) != 0) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_144e7ac10(a2->f0x20_64 + v4));
        }
        v5 = v5 + 1;
        v4 = v4 + 4;
    } while (v5 < a2->f0x1c_32);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
