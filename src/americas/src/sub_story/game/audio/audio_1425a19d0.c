#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a19d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1425a19d0(struct s_140f325d0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t rdi;
    uint32_t v1, v3;
    void *v2, *v8;
    uint64_t v4, v5, v6, v7, v9, v10, v11;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a1 + 2096;
    sub_140004b40(v2);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        sub_144d9dab0(v2);
        return v3;
    }
    v4 = sub_140f325d0(a1, *(uint32_u *)a3);
    *(uint64_u *)a2 = v4;
    if (v4 == 0) {
        v3 = 0;
    } else {
        v5 = a4;
        v6 = v5 - 1;
        local_48 = v5;
        v7 = 0;
        v8 = a3 + v1;
        for (;;) {
            if (v6 == v7) {
                sub_144d9dab0(v2);
                return v3;
            }
            v9 = sub_140f325d0(a1, *(uint32_u *)v8);
            *(uint64_u *)(a2 + (v7 << 3) + 8) = v9;
            v10 = v7 + 1;
            if (v9 != 0) {
                v7 = v10;
                v8 = v8 + v1;
            } else {
                break;
            }
        }
        v3 = (rdi & 0xffffffffffffff00) | (uint8_t)(v10 >= v5);
        v11 = 0xffffffffffffffff;
        do {
            sub_1425a18b0(a1, *(uint64_u *)(a2 + (v11 << 3) + 8));
            v11 = v11 + 1;
        } while (v7 != v11);
    }
    sub_144d9dab0(v2);
    return v3;
}

void sub_1425a1aa0(struct s_1425a18b0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1 + 2096;
    sub_140004b40(v1);
    if (a3 != 0) {
        v2 = 0;
        do {
            v3 = a2 + (v2 << 3);
            sub_1425a18b0(a1, *(uint64_u *)v3);
            *(uint64_u *)v3 = 0;
            v2 = v2 + 1;
        } while (a3 != v2);
    }
    sub_144d9dab0(v1); return;
}

void sub_1425a1b00(struct s_1425a1b00_0 *a1)
{
    void *v1;
    uint32_t v2, v7, v8, v11;
    int32_t v3, v9;
    struct s_1425a1b00_32 *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_1425a1b00_33 *v10;

    v1 = (void *)a1 + 2128;
    sub_140004b40(v1);
    v2 = a1->f0x828_32;
    v3 = 0;
    while (v2 != (uint32_t)v3) {
        v4 = *(ptr_u *)((void *)a1 + ((int64_t)v3 << 3) + 40);
        v5 = sub_1425a19d0(a1, v4->f0x0_64, v4->f0x8_64, v4->f0x10_8, v4->f0x11_8);
        v6 = v4->f0x12_8;
        v7 = v3 + 1;
        v4->f0x12_8 = (uint8_t)v5 == 0 ? (uint32_t)(v6 | 8) : (uint32_t)((v6 & 0xfc) | 2);
        v3 = v7;
    }
    a1->f0x828_32 = 0;
    v8 = a1->f0x82c_32;
    v9 = 0;
    while (v8 != (uint32_t)v9) {
        v10 = *(ptr_u *)((void *)a1 + ((int64_t)v9 << 3) + 1064);
        sub_1425a1aa0(a1, v10->f0x0_64, v10->f0x10_8);
        v10->f0x10_8 = 0;
        v10->f0x12_8 = v10->f0x12_8 & 0xfd;
        v11 = v9 + 1;
        v9 = v11;
    }
    a1->f0x82c_32 = 0;
    sub_144d9dab0(v1); return;
}
