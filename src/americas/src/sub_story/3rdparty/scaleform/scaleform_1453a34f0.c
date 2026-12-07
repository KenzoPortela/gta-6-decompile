#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a34f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

int32_t class_1466345d0__vf9(struct class_1466345d0 *self, void *a2, struct s_1453a34f0_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v10;
    void *v2;
    uint8_t v4;
    uint64_t local_20;

    sub_144debac0(&local_20, self->f0x48_64);
    v1 = *(uint32_u *)a2;
    v2 = *(ptr_u *)local_20;
    v3 = v1 + 1;
    v4 = *(uint8_t *)(v2 + v1);
    *(uint32_u *)a2 = v3;
    if (__builtin_expect(!!(v4 == 6), 0)) {
        v5 = 0;
    } else {
        v6 = v1 + 5;
        a3->f0x0_32 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 4)) << 24) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 3)) << 16) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 2)) << 8) | *(uint8_t *)(v2 + v3)));
        *(uint32_u *)a2 = v6;
        v7 = v1 + 9;
        a3->f0x4_32 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 8)) << 24) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 7)) << 16) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 6)) << 8) | *(uint8_t *)(v2 + v6)));
        *(uint32_u *)a2 = v7;
        if (__builtin_expect(!!((v4 & 0xfe) != 4), 0)) {
            v5 = 1;
        } else {
            v8 = v1 + 13;
            a3->f0x8_32 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 12)) << 24) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 11)) << 16) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 10)) << 8) | *(uint8_t *)(v2 + v7)));
            *(uint32_u *)a2 = v8;
            v9 = v1 + 17;
            a3->f0xc_32 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 16)) << 24) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 15)) << 16) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 14)) << 8) | *(uint8_t *)(v2 + v8)));
            *(uint32_u *)a2 = v9;
            if (__builtin_expect(!!(v4 == 5), 0)) {
                v10 = v1 + 21;
                a3->f0x10_32 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 20)) << 24) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 19)) << 16) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 18)) << 8) | *(uint8_t *)(v2 + v9)));
                *(uint32_u *)a2 = v10;
                a3->f0x14_32 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 24)) << 24) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 23)) << 16) | (((uint32_t)*(uint8_t *)(v2 + (v1 + 22)) << 8) | *(uint8_t *)(v2 + v10)));
                *(uint32_u *)a2 = v1 + 25;
                v5 = 3;
            } else {
                v5 = 2;
            }
        }
    }
    return v5;
}
