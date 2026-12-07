#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/camera/camera_145272f30.h"

int32_t sub_1406699b0(struct s_1406699b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v8;
    uint32_t v7, v9;
    uint8_t local_49;
    uint8_t local_48[8];
    uint64_t local_40;

    if (a2 == NULL || a3 > 0xffff) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_64;
    v3 = sub_145272f30(v2);
    v4 = sub_145272f40(a3, v2);
    if (a3 == 0) {
        return 0;
    }
    v5 = v4 + v3;
    if (v5 > v1) {
        return 0;
    }
    *(uint32_u *)local_48 = 0;
    local_40 = 0;
    local_49 = 0;
    sub_140669b00(a1, local_48, v5, &local_40, &local_49);
    v6 = (void *)local_40;
    v7 = ((uint64_t)&local_40 & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
    if (v6 == NULL) {
        return v7;
    }
    v8 = v6 + v3;
    *(uint16_u *)v6 = v4;
    if (__builtin_expect(!!((uint16_t)a3 == 16), 1)) {
        *(uint128_u *)v8 = *(uint128_u *)a2;
    } else if ((uint16_t)a3 != 8) {
        if (__builtin_expect(!!((uint16_t)a3 == 32), 0)) {
            *(v256_u *)v8 = *(v256_u *)a2;
        } else {
            memcpy(v8, a2, a3);
        }
    } else {
        *(uint64_u *)v8 = *(uint64_u *)a2;
    }
    v9 = *(uint32_u *)local_48;
    if (local_49 == 1) {
        a1->f0x10_32 = v9;
    }
    *(uint32_u *)local_48 = v9 + 1;
    *(uint32_u *)&local_48[4] = (uint32_t)(uint64_t)v8 + *(uint16_u *)v6 - a1->f0x18_32;
    a1->f0x0_64 = *(uint64_u *)local_48;
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return v7;
}

void sub_140669b00(struct s_140669b00_0 *a1, void *a2, int64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v7;
    int64_t v4, v8;
    uint8_t v9;

    v1 = (void *)a5;
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = v2 >> 32;
    v5 = v3 >> 32;
    *(uint64_u *)a2 = v3;
    if (!((((uint32_t)v3 == (uint32_t)v2) | (v5 != (uint64_t)v4)) == 0)) {
        v6 = a1->f0x18_64;
        v7 = v6 + v5;
        if ((uint32_t)(v3 >> 32) < (uint32_t)(v2 >> 32)) {
            v8 = v4;
        } else {
            v8 = a1->f0x20_64;
        }
        if (__builtin_expect(!!(v7 + a3 > v8 + v6), 0)) {
            v9 = (v4 >= a3) & ((uint32_t)(v3 >> 32) >= (uint32_t)(v2 >> 32));
            *(uint8_t *)v1 = v9;
            if (v9 != 0) {
                v7 = v6;
            } else {
                v7 = 0;
            }
        } else {
            *(uint8_t *)v1 = 0;
        }
        *(uint64_u *)a4 = v7;
    } else {
        *(uint8_t *)v1 = 0;
        *(uint64_u *)a4 = 0;
    }
    return;
}
