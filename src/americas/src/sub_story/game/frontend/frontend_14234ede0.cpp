#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141958b20.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"

int8_t class_1461b3ca0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234efa0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b3ca0__vf4(uint64_t a1, void *a2)
{
    sub_14234efa0(a2);
    return a2;
}

uint64_t class_1461b3ca0::vf13()
{
    uint32_t v1, v3, v6, v7, v8, v9, v10;
    void *v2, *v4;
    uint128_t v5;

    v1 = this->f0x190_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x198_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 144;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, 0));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (uint16_t)v6;
            for (;;) {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 16) == 0) {
                    v9 = v8 | (v3 << 4);
                    if (v9 == -1) {
                        return v1;
                    }
                    return ((uint64_t)(sub_141958b20(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 400)), v9)));
                }
                v10 = (v7 - 1) & v7;
                if (v10 == 0) break;
                v7 = v10;
            }
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v3 = (v3 + 1) & (v1 - 1);
    }
    return v1;
}

void class_1461b3ca0::vf19()
{
    this->f0x188_32 = 0;
    return;
}

void *class_1461b3ca0::vf20(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14;
    void *v3, *v8;
    uint128_t v5, v9;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x190_32;
    if (v1 == 0) {
        return a2;
    }
    v2 = this->f0x188_32;
    v3 = (void *)this->f0x198_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != v2) goto continue_14234ef53;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return a2;
                }
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
                return a2;
            continue_14234ef53:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return a2;
}

void sub_14234efa0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862bc8;
    return;
}
