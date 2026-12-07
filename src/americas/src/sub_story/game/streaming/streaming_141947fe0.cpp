#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fe0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/system/system_1416aa920.h"
#include "americas/src/sub_story/game/streaming/streaming_141948280.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void class_14637d720::sub_141947fe0()
{
    struct class_14637d720 *self = this;
    uint16_t v1, v8;
    uint32_t v2, v6, v11, v12, v15;
    void *v3, *v5, *v9, *v14;
    uint64_t v4, v7, v13;
    struct s_141947fe0_32 *v10;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[56];

    sub_141948220(((struct s_1401b13b0_0 *)(self)));
    v1 = self->f0x48_16;
    if (v1 == 0) {
        return;
    }
    v2 = (int8_t)self->f0x221_8 > -1 ? (uint32_t)v1 : 1;
    if (self->f0x3e4_32 >= v2) {
        return;
    }
    local_120 = (uint64_t)&self->f0x3e0_32;
    if (self->f0x3e0_32 >= v2) {
        v3 = (void *)self->f0x40_64;
        v4 = v1;
    } else {
        v5 = (void *)sub_144d9c140(4, v2 << 2);
        v6 = self->f0x3e4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(self->f0x3e8_64)), (uint64_t)v6 << 2);
        }
        v7 = self->f0x3e8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        self->f0x3e8_64 = (uint64_t)v5;
        self->f0x3e0_32 = v2;
        v8 = self->f0x48_16;
        if (v8 == 0) {
            return;
        }
        v3 = (void *)self->f0x40_64;
        v4 = v8;
    }
    v9 = ((char *)(v3)) + (v4 << 3);
    do {
        v10 = ((struct s_140128470_33 *)(*(ptr_u *)v3));
        if (v10 == NULL) goto continue_b11;
        v11 = v10->f0x58_32 + self->f0x184_32;
        sub_1419481b0(((struct s_1416aa920_0 *)(local_108)));
        *(uint32_u *)&local_108[16] = v11;
        VCALL(v10, 16)(v10, &local_118);
        *(uint128_t *)local_108 = local_118;
        *(uint64_u *)&local_108[20] = 0x141700000;
        *(uint32_u *)&local_108[52] = 0;
        sub_1419483a0(((struct s_1416aa920_0 *)(local_108)));
        v12 = self->f0x3e4_32;
        if (v12 == self->f0x3e0_32) {
            sub_14571fe80(((struct s_140196e10_32 *)(local_120)), (v12 > 1 ? v12 >> 1 : 1) + v12);
            v13 = self->f0x3e4_32;
        } else {
            v13 = v12;
        }
        v14 = (void *)self->f0x3e8_64;
        self->f0x3e4_32 = v13 + 1;
        *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = v11;
        v15 = self->f0x3e4_32;
        ((void (*)(FD_ANYARGS))sub_1416aa920)(local_108, __noarg);
        if (v15 >= v2) break;
    continue_b11:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v9);
    return;
}

struct s_1419481b0_0 *sub_1419481b0(struct s_1419481b0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x4120000000000000;
    a1->f0x18_32 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    a1->f0x2c_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 156) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    return a1;
}

void sub_141948220(struct s_141948220_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    uint32_t local_14;

    if (a1->f0x3e4_32 == 0) {
        return;
    }
    for (;;) {
        local_14 = *(uint32_u *)a1->f0x3e8_64;
        sub_141948280(&local_14);
        v1 = a1->f0x3e4_32;
        v2 = v1 - 1;
        if (v1 == 1) break;
        v3 = (void *)a1->f0x3e8_64;
        *(uint32_u *)v3 = *(uint32_u *)(((char *)(v3)) + (v2 << 2));
        v4 = a1->f0x3e4_32;
        a1->f0x3e4_32 = v4 - 1;
        if (v4 == 1) {
            return;
        }
    }
    a1->f0x3e4_32 = 0;
    return;
}
