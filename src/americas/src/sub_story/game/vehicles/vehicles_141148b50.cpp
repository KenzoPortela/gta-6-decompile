#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"

uint64_t class_1463cb6b8::vf1()
{
    return sub_141148b60(((struct class_1466503a0 *)(this->f0x20_64)));
}

uint64_t sub_141148b60(struct class_1466503a0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    float v3;
    struct s_141148be0_0 *v4;
    uint32_t local_c;

    local_c = 0xbf800000;
    v1 = sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8c064eba, &local_c, 0);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x9a4_32;
    } else {
        v3 = as_f32(local_c);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    a1->f0x9a0_32 = v2;
    v4 = (struct s_141148be0_0 *)a1->f0x930_64;
    if (v4 == NULL) {
        return v1;
    }
    return sub_141148be0(v4);
}

uint64_t sub_141148be0(struct s_141148be0_0 *a1)
{
    struct s_141148be0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_141148be0_33 *v6;
    uint8_t local_48[41];

    v1 = (struct s_141148be0_32 *)a1->f0x680_64;
    *(ptr_u *)&local_48[8] = v1;
    *(ptr_u *)&local_48[16] = ((char *)((void *)a1)) + 1664;
    *(uint64_u *)&local_48[24] = 0;
    *(ptr_u *)&local_48[32] = ((char *)((void *)a1)) + 1664;
    *(uint8_t *)&local_48[40] = 255;
    v2 = a1->f0x698_64;
    *(uint64_u *)local_48 = v2;
    a1->f0x698_64 = (uint64_t)local_48;
    if (v1 == NULL) {
        a1->f0x698_64 = v2;
        return (uint64_t)v1;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(v3);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_48[40];
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            *(uint8_t *)&local_48[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_48[8]));
        } else {
            v6 = ((struct s_141148be0_33 *)(*(ptr_u *)&local_48[8]));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = *(uint64_u *)&local_48[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_48[16] = v8;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_141148be0_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_48[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_48[24]);
    v1 = (struct s_141148be0_32 *)a1->f0x698_64;
    v2 = v1->f0x0_64;
    a1->f0x698_64 = v2;
    return (uint64_t)v1;
}
