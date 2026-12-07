#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5280.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463d7040::vf1(void *a2)
{
    struct class_1463d7040 *self = this;
    uint32_t v1, v17;
    void *v2, *v3, *v4, *v13, *v14;
    uint16_t v5, v6, v7, v8;
    uint64_t v9, v10, v11, v12, v15, v16;
    uint8_t v18;

    v1 = self->f0x8_32 - 1;
    if (v1 > 4) {
        return v1;
    }
    v2 = ((char *)(a2)) + v1 * 40;
    v3 = ((char *)(v2)) + 2648;
    if ((void *)v3 != &self->f0x10_64) {
        v4 = ((char *)(v2)) + 2656;
        v6 = self->f0x18_16;
        v5 = *(uint16_u *)v4;
        if (__builtin_expect(!!(v5 == v6 || *(uint16_u *)(((char *)(v2)) + 2658) == 0), 0)) {
            v7 = v5;
            v8 = v6;
        } else {
            v9 = *(uint64_u *)v3;
            if (v9 == 0) {
                v7 = v5;
                v8 = v6;
            } else {
                sub_144d9c130(v9);
                v7 = *(uint16_u *)v4;
                v8 = self->f0x18_16;
            }
        }
        if (__builtin_expect(!!(v7 == v8), 0)) {
            v10 = *(uint64_u *)v3;
        } else {
            *(uint16_u *)v4 = v8;
            *(uint16_u *)(((char *)(v2)) + 2658) = v8;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                *(uint64_u *)v3 = 0;
                goto L_b16;
            }
            v11 = (uint32_t)v8 << 5;
            v10 = sub_144d9c140(4, v11);
            v12 = 0;
            do {
                v13 = (void *)(v10 + v12);
                if (v13 != NULL) {
                    sub_140f43840(((struct s_140f43840_0 *)(v13)));
                }
                v12 = v12 + 32;
            } while (v11 != v12);
            *(uint64_u *)v3 = v10;
            v8 = *(uint16_u *)v4;
        }
        if (v8 != 0) {
            v14 = (void *)self->f0x10_64;
            v15 = (uint32_t)v8 << 5;
            v16 = 0;
            do {
                *(v256_u *)(v10 + v16) = *(v256_u *)(((char *)(v14)) + v16);
                v16 = v16 + 32;
            } while (v15 != v16);
        }
    }
L_b16:
    *(uint16_u *)(((char *)(v2)) + 2672) = self->f0x28_16;
    *(uint64_u *)(((char *)(v2)) + 2664) = self->f0x20_64;
    v17 = self->f0x2c_32;
    *(uint32_u *)(((char *)(v2)) + 2676) = v17;
    v18 = self->f0x30_8;
    *(uint8_t *)(((char *)(v2)) + 2680) = v18;
    return ((uint64_t)v17 & 0xffffffffffffff00) | v18;
}
